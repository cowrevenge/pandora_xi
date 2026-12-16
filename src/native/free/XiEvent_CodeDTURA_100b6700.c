/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b6700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeDTURA_100b6700.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiEvent_lookatone_100b8810.h"

void XiEvent_CodeDTURA(unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[124];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 84;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    double x1;
    double x2;
    double x3;
;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-56), xi_ld32(pnx_sp0 + (-48)));
    t1 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, &pnx_callee_eax), 0u));
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-40)));
    t3 = (uint32_t)(uintptr_t)(XiEvent_GetActorIndex(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)), eax, (uint32_t)(uintptr_t)(self), t2, in_esi, t2, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi));
    if ((uint8_t)t3 == 1u)
    {
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
        xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(5u));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-48)));
    t4 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 5u, &pnx_callee_eax), 0u));
        t5 = machine_edx;
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t4));
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-40)));
    t6 = (uint32_t)(uintptr_t)(XiEvent_GetActorIndex(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t4, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), eax, (uint32_t)(uintptr_t)(self), t5, in_esi, t5, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi));
        if ((uint8_t)t6 == 1u)
        {
            if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-28)) * 4u)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-28)) * 4u));
                if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-24)) * 4u)) != 0u)
                {
                    edi = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-24)) * 4u));
                    if (!(xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 7u & 1u))
                    {
                        ecx = (xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 7u & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 7u & 1u);
                        x1 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (12));
                        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4));
                    }
                    else
                    {
                        ecx = (xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 7u & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 7u & 1u);
                        x1 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (212))) + (608))) + (328));
                        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (212))) + (608))) + (320));
                    }
                    if (!(xi_ld32(XI_PTR(unsigned char *, edi) + (288)) >> 7u & 1u))
                    {
                        edx = xi_ld32(XI_PTR(unsigned char *, edi) + (288)) >> 7u;
                        x3 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (12));
                        x2 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (4));
                    }
                    else
                    {
                        edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (212))) + (608));
                        x3 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (212))) + (608))) + (328));
                        x2 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (212))) + (608))) + (320));
                    }
                    if ((uint8_t)ecx == 0u)
                    {
                        x0 = xi_fr(pnx_fcw, atan2(-xi_fr(pnx_fcw, x3 - x1), xi_fr(pnx_fcw, x2 - x0)));
                        xi_stf32(XI_PTR(unsigned char *, eax) + (24), (uint32_t)((float)x0));
                        xi_st32(XI_PTR(unsigned char *, eax) + (20), (uint32_t)(0u));
                        xi_st32(XI_PTR(unsigned char *, eax) + (28), (uint32_t)(0u));
                    }
                    else
                    {
                        x0 = xi_fr(pnx_fcw, atan2(-xi_fr(pnx_fcw, x3 - x1), xi_fr(pnx_fcw, x2 - x0)));
                        t7 = xi_ld32(XI_PTR(unsigned char *, eax) + (212));
                        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t7) + (608))) + (336), (uint32_t)(0u));
                        xi_stf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t7) + (608))) + (340), (uint32_t)((float)x0));
                        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t7) + (608))) + (344), (uint32_t)(0u));
                        t8 = xi_ld32(pnx_sp0 + (-4));
                        t9 = xi_ld32(XI_PTR(unsigned char *, t7) + (608));
                        xi_st32(XI_PTR(unsigned char *, t9) + (348), (uint32_t)(t8));
                        edx = t9;
                    }
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(6u));
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(5u));
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-44)));
    t10 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 5u, &pnx_callee_eax), 0u));
                    t11 = machine_edx;
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(t10));
                    xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
                    *out_edx = t11;
                    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-48)));
    t12 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, &pnx_callee_eax), 0u));
                    t13 = machine_edx;
                    xi_st32(pnx_sp0 + (-52), (uint32_t)(t12));
                    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-40)));
                    (XiEvent_lookatone((unsigned char *)(uintptr_t)(uintptr_t)(self), t12, xi_ld32(pnx_sp0 + (-48)), 6u, 0u), 0u);
                }
            }
        }
    }
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 9u)));
    return;
}
