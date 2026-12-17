#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
curl_slist *Curl_slist_append_nodup(curl_slist *a0, char *a1);
curl_slist *curl_slist_append(curl_slist *a0, char *a1);
curl_slist *Curl_slist_duplicate(curl_slist *a0);
void curl_slist_free_all(curl_slist *a0);
#ifdef __cplusplus
}
#endif
