/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b8600 */
#define XI_TYPED
#include "free_WeatherReadCallBack_100b8600_100b8600.h"
#include "operator_delete_10311bf0.h"

uintptr_t free_WeatherReadCallBack_100b8600(void *self, uintptr_t arg1, uint32_t arg2, uint8_t *arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t t1;
    uint32_t t2;
    if (((int32_t)arg2) >= 0)
    {
        goto L_100b861d;
    }
    *out_eax = arg1;
    t1 = (XI_AT(-8) operator_delete(arg1, out_eax, &pnx_callee_ecx));
    t2 = (uint32_t)(*out_edx);
    *arg3 = (uint8_t)0xffu;
    *out_edx = t2;
    return t1;
L_100b861d:;
    *arg3 = (uint8_t)1u;
    g_10487e8c = arg1;
    *out_edx = (uintptr_t)arg3;
    return arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_WeatherReadCallBack_100b8600(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) free_WeatherReadCallBack_100b8600((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uint8_t *)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
