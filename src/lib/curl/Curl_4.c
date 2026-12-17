#include "include_asm.h"
#include "lib/curl/Curl_4.h"

INCLUDE_ASM(Curl_nnsslInitOk); // bool Curl_nnsslInitOk()
INCLUDE_ASM(j_j_nnsslFinalize_got); // void j_j_nnsslFinalize_got()
INCLUDE_ASM(Curl_nnssl_version); // unsigned __int64 Curl_nnssl_version(char *, unsigned __int64)
INCLUDE_ASM(Curl_nnsslConnectionStatus); // __int64 Curl_nnsslConnectionStatus(__int64 a1)
INCLUDE_ASM(Curl_nnsslConnectionCheckPending); // __int64 Curl_nnsslConnectionCheckPending(__int64 result, int a2)
INCLUDE_ASM(Curl_nnsslNoop); // __int64 Curl_nnsslNoop()
INCLUDE_ASM(Curl_nnsslPollEvents); // __int64 Curl_nnsslPollEvents(__int64 a1)
INCLUDE_ASM(Curl_nnsslConnectNonblock); // __int64 Curl_nnsslConnectNonblock(__int64 **a1, int a2, _BYTE *a3)
INCLUDE_ASM(Curl_getSslBackendData); // __int64 Curl_getSslBackendData(__int64 result)
INCLUDE_ASM(Curl_nnsslConnectionShutdown); // __int64 Curl_nnsslConnectionShutdown(__int64 result, int a2)
INCLUDE_ASM(Curl_noopReturnZero); // __int64 Curl_noopReturnZero()
INCLUDE_ASM(Curl_nnResultEquals); // bool Curl_nnResultEquals(__int64 a1, __int64 a2)
INCLUDE_ASM(Curl_nnsslRecv); // int Curl_nnsslRecv(struct Curl_easy *this, int a2, __int64 a3, __int64 a4, int *a5)
INCLUDE_ASM(Curl_nnsslSend); // int Curl_nnsslSend(struct Curl_easy *this, int a2, __int64 a3, __int64 a4, int *a5)
INCLUDE_ASM(Curl_nnsslConnectionFree); // void Curl_nnsslConnectionFree(__int64 a1)
INCLUDE_ASM(Curl_nnsslContextFree); // void Curl_nnsslContextFree(__int64 a1)
