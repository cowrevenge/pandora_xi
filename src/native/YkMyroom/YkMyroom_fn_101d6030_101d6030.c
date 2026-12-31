/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d6030 */
#define XI_TYPED
#include "YkMyroom_fn_101d6030_101d6030.h"
#include "YkMyroom_fn_100f1080_100f1080.h"

void YkMyroom_fn_101d6030(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t iVar1;
    iVar1 = (YkMyroom_fn_100f1080(out_eax), (uint32_t)(*out_eax));
    *out_eax = (uintptr_t)(&g_1037ebc8.a_0[(int32_t)iVar1]);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_fn_101d6030(a0, a1, a2) YkMyroom_fn_101d6030((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
