/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e2a90 */
#define XI_TYPED
#include "YkWndSearchList_do_gcCacheCollectFriendID_wrapper_100e2a90.h"

/* not converted yet: YkWndSearchList_do_gcCacheCollectFriendID */
#ifdef XI_JUDGE32
#include "YkWndSearchList_do_gcCacheCollectFriendID_100e29c0.h"
#define YkWndSearchList_do_gcCacheCollectFriendID(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15) ((uintptr_t)(uint32_t)(YkWndSearchList_do_gcCacheCollectFriendID)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
extern uintptr_t YkWndSearchList_do_gcCacheCollectFriendID(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void YkWndSearchList_do_gcCacheCollectFriendID_wrapper(struct o_100e2990_0 *param_1, struct o_1009fbf0_v5 *param_2, struct o_10003710_v50 *param_3, struct o_100e2a90_3 *param_4, uintptr_t param_5, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_5;
    *out_ecx = (uintptr_t)param_4;
    *out_edx = (uintptr_t)param_3;
    *out_eax = ((uint32_t)YkWndSearchList_do_gcCacheCollectFriendID((uintptr_t)((struct o_100e2a90_3 *)(*out_ecx)), (uintptr_t)param_1, (uintptr_t)param_2, (uintptr_t)param_3, (uintptr_t)param_4, param_5, 0x14, 0u, 0u, 0u, (*out_edx), 0u, out_eax, &pnx_callee_ecx, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchList_do_gcCacheCollectFriendID_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8) YkWndSearchList_do_gcCacheCollectFriendID_wrapper((struct o_100e2990_0 *)(uintptr_t)(a0), (struct o_1009fbf0_v5 *)(uintptr_t)(a1), (struct o_10003710_v50 *)(uintptr_t)(a2), (struct o_100e2a90_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
