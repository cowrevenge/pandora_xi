/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100aec20 */
#define XI_TYPED
#include "free_EventDataReadCallBack_100aec20_100aec20.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "operator_delete_10311bf0.h"

void free_EventDataReadCallBack_100aec20(void *self, struct o_10004eb0_0 *arg1, uint32_t arg2, uint8_t *arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (((int32_t)arg2) >= 0)
    {
        goto L_100aec47;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    ErrorReport_NoOpVarargsA();
    t1 = (*out_ecx);
    t2 = (uint32_t)(*out_edx);
    *out_eax = (uintptr_t)arg1;
    t3 = (uint32_t)(XI_AT(-12) operator_delete((uintptr_t)arg1, &pnx_callee_eax, out_ecx));
    t4 = (uint32_t)(*out_edx);
    *arg3 = (uint8_t)0xffu;
    *out_edx = t4;
    {
        *out_eax = t3;
        return;
    }
L_100aec47:;
    *arg3 = (uint8_t)1u;
    *(&g_10489108.f_7fc) = (struct o_100a12a0_v388 *)arg1;
    *out_edx = (uintptr_t)arg3;
    {
        *out_eax = (uintptr_t)arg1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_EventDataReadCallBack_100aec20(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) free_EventDataReadCallBack_100aec20((void *)(uintptr_t)(a0), (struct o_10004eb0_0 *)(uintptr_t)(a1), (a2), (uint8_t *)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
