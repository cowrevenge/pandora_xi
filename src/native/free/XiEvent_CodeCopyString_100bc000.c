/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bc000 */
#define XI_TYPED
#include "XiEvent_CodeCopyString_100bc000.h"
#include "XiEvent_XiEvent_get_work_wrapper_100af960.h"
#include "XiEvent_getwork_100af4b0.h"

void XiEvent_CodeCopyString(struct o_100afec0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_100bc000_t3 *t3;
    struct o_100bc000_v16 *t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    *out_edx = in_edx;
    t1 = ((XI_AT(-8) XiEvent_getwork((uintptr_t)self, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    t2 = (*out_edx);
    if (((int32_t)t1) >= 0)
    {
        eax = t1;
        edx = t2;
        if (((int32_t)eax) < 8)
        {
            *out_eax = (uint32_t)eax * 5u;
            t3 = (XiEvent_XiEvent_get_work_wrapper((uintptr_t)self, out_eax, &pnx_callee_ecx, out_edx), ((struct o_100bc000_t3 *)(*out_eax)));
            t4 = &g_10488210.a_0[(int32_t)((uint32_t)eax)];
            t4->f_0 = t3->f_0;
            t5 = t3->f_4;
            t4->f_4 = t5;
            t6 = t3->f_8;
            t4->f_8 = t6;
            t7 = t3->f_c;
            t4->f_c = t7;
            *out_eax = t7;
            t8 = ((XI_AT(-12) XiEvent_getwork((uintptr_t)self, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
            t4->f_10 = t8;
            self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 7u));
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeCopyString(a0, a1, a2, a3, a4) (XI_SP(a2) XiEvent_CodeCopyString((struct o_100afec0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
