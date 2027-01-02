/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b10f0 */
#define XI_TYPED
#include "XiEvent_CodeSetEntityName_100b10f0.h"
#include "Acter_CopySixDwordsTo7C_10093430.h"
#include "XiEvent_XiEvent_get_work_wrapper_100af960.h"

void XiEvent_CodeSetEntityName(struct o_100b10f0_0 *self, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    if (self->f_20->a_1[self->f_256] == 0u)
    {
        if (g_10480af0.a_0[self->f_2_2] != 0)
        {
            eax = g_10480af0.a_0[self->f_2_2];
            edx = self->f_2_2;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                reg_ecx = (uintptr_t)self;
                t1 = (XiEvent_XiEvent_get_work_wrapper(2u, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
            }
            t2 = (uint32_t)(*out_edx);
            Acter_CopySixDwordsTo7C((struct o_10093430_0 *)g_10480af0.a_0[self->f_2_2], 0u);
        }
        self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 4u));
    }
    self->f_25a = (uint8_t)1u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeSetEntityName(a0, a1, a2, a3) XiEvent_CodeSetEntityName((struct o_100b10f0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
