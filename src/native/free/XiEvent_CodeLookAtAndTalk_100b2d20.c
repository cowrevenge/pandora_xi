/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b2d20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeLookAtAndTalk_100b2d20.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiEvent_lookatone_100b8810.h"

void XiEvent_CodeLookAtAndTalk(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
double d4;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    double x0;
    double x1;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-20)));
    t1 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, &pnx_callee_eax), 0u));
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
    t3 = (uint32_t)(uintptr_t)(XiEvent_GetActorIndex(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), eax, (uint32_t)(uintptr_t)(self), t2, in_esi, t2, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi));
    if ((uint8_t)t3 == 1u)
    {
        if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-8)) * 4u)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-8)) * 4u));
            edx = (uint16_t)xi_ld32(pnx_sp0 + (-8));
            if (!(xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 7u & 1u))
            {
                x1 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (12));
                x0 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4));
            }
            else
            {
                edx = xi_ld32(XI_PTR(unsigned char *, eax) + (212));
                x1 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (212))) + (608))) + (328));
                x0 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (212))) + (608))) + (320));
            }
            xi_st32(pnx_sp0 + (-16), (uint32_t)(6u));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
            d4 = xi_fr(pnx_fcw, atan2(-xi_fr(pnx_fcw, x1 - (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(self + (608))) + (328))), xi_fr(pnx_fcw, x0 - (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(self + (608))) + (320)))));
            xi_stf32(XI_PTR(unsigned char *, xi_ld32(self + (608))) + (340), (uint32_t)((float)d4));
            *out_edx = edx;
            t5 = xi_ld32(self + (608));
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t6 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, &pnx_callee_eax), 0u));
            t7 = machine_edx;
            xi_st32(pnx_sp0 + (-20), (uint32_t)(t6));
            t8 = xi_ld32(self + (8));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(t8));
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
            (XiEvent_lookatone((unsigned char *)(uintptr_t)(uintptr_t)(self), t8, t6, 6u, 0u), 0u);
        }
    }
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 5u)));
    return;
}
