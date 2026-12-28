#!/usr/bin/env bash
# Packs clang and llvm-objdump of LLVM 11.1.0 with llvm11_fp.patch as OUTDIR/clang+llvm-11.1.0-fp-x86_64-linux-gnu.tar.xz.
#     docker run --rm -v "$PWD:/repo" -w /repo ubuntu:20.04 tools/build_llvm.sh /repo/build/llvm-release
set -euo pipefail

out=$(realpath -m "${1:?usage: build_llvm.sh OUTDIR}")
patch=$(realpath "$(dirname "$0")/llvm11_fp.patch")
name=clang+llvm-11.1.0-fp
work=$(mktemp -d)

export DEBIAN_FRONTEND=noninteractive
apt-get update -q
apt-get install -qy --no-install-recommends ca-certificates git cmake ninja-build python3 g++ xz-utils binutils

git clone -q --depth 1 --branch llvmorg-11.1.0 https://github.com/llvm/llvm-project "$work/src"
git -C "$work/src" apply "$patch"
cmake -G Ninja -S "$work/src/llvm" -B "$work/build" -DCMAKE_BUILD_TYPE=Release -DLLVM_ENABLE_PROJECTS=clang \
    -DLLVM_TARGETS_TO_BUILD=AArch64 -DLLVM_INCLUDE_TESTS=OFF -DLLVM_ENABLE_TERMINFO=OFF -DLLVM_ENABLE_ZLIB=OFF \
    -DLLVM_ENABLE_LIBXML2=OFF -DLLVM_PARALLEL_LINK_JOBS=1
ninja -C "$work/build" clang llvm-objdump

mkdir -p "$work/pkg/$name/bin" "$out"
cp "$work/build/bin/clang-11" "$work/pkg/$name/bin/clang"
cp "$work/build/bin/llvm-objdump" "$work/pkg/$name/bin/"
strip "$work/pkg/$name/bin/"*
cp "$patch" "$work/src/llvm/LICENSE.TXT" "$work/pkg/$name/"
printf 'clang and llvm-objdump of LLVM 11.1.0 (tag llvmorg-11.1.0) with llvm11_fp.patch (LLVM change D70800),\nbuilt by tools/build_llvm.sh on ubuntu 20.04. License: LICENSE.TXT (Apache-2.0 with LLVM exceptions).\n' \
    > "$work/pkg/$name/README"
tar -C "$work/pkg" --owner=0 --group=0 --numeric-owner --sort=name -cJf "$out/$name-x86_64-linux-gnu.tar.xz" "$name"
(cd "$out" && sha256sum "$name-x86_64-linux-gnu.tar.xz" > "$name-x86_64-linux-gnu.tar.xz.sha256")
objdump -T "$work/pkg/$name/bin/clang" | grep -o 'GLIBC_[0-9.]*' | sort -uV | tail -1
cat "$out/$name-x86_64-linux-gnu.tar.xz.sha256"
