/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b6700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeDTURA_100b6700.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiEvent_lookatone_100b8810.h"

void XiEvent_CodeDTURA(unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_esi = in_esi;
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

    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
    *out_edx = in_edx;
    t1 = (XiEvent_XiEvent_get_operand_value(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), 1u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t1));
    t3 = XiEvent_GetActorIndex(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t1, (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), t2, reg_esi, (pnx_sp0_src - 0x38u), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi);
    if ((uint8_t)t3 == 1u)
    {
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
        xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(5u));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
        t4 = (XiEvent_XiEvent_get_operand_value(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), 5u, &pnx_callee_eax), pnx_callee_eax);
        t5 = (*out_edx);
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t4));
        t6 = XiEvent_GetActorIndex(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t4, (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), t5, reg_esi, (pnx_sp0_src - 0x38u), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi);
        if ((uint8_t)t6 == 1u)
        {
            if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-28)) * 4u)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-28)) * 4u));
                if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-24)) * 4u)) != 0u)
                {
                    edi = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-24)) * 4u));
                    if (!(xi_ld32(XI_PTR(unsigned char *, eax + 0x120u)) >> 7u & 1u))
                    {
                        ecx = (xi_ld32(XI_PTR(unsigned char *, eax + 0x120u)) >> 7u & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, eax + 0x120u)) >> 7u & 1u);
                        x1 = (double)xi_ldf32(XI_PTR(unsigned char *, eax + 0xcu));
                        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, eax + 4u));
                    }
                    else
                    {
                        ecx = (xi_ld32(XI_PTR(unsigned char *, eax + 0x120u)) >> 7u & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, eax + 0x120u)) >> 7u & 1u);
                        x1 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax + 0xd4u)) + 0x260u)) + 0x148u));
                        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax + 0xd4u)) + 0x260u)) + 0x140u));
                    }
                    if (!(xi_ld32(XI_PTR(unsigned char *, edi + 0x120u)) >> 7u & 1u))
                    {
                        edx = xi_ld32(XI_PTR(unsigned char *, edi + 0x120u)) >> 7u;
                        x3 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0xcu));
                        x2 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 4u));
                    }
                    else
                    {
                        edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi + 0xd4u)) + 0x260u));
                        x3 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi + 0xd4u)) + 0x260u)) + 0x148u));
                        x2 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi + 0xd4u)) + 0x260u)) + 0x140u));
                    }
                    if ((uint8_t)ecx == 0u)
                    {
                        x0 = xi_fr(pnx_fcw, atan2(-xi_fr(pnx_fcw, x3 - x1), xi_fr(pnx_fcw, x2 - x0)));
                        xi_stf32(XI_PTR(unsigned char *, eax + 0x18u), (float)((float)x0));
                        xi_st32(XI_PTR(unsigned char *, eax + 0x14u), (uint32_t)(0u));
                        xi_st32(XI_PTR(unsigned char *, eax + 0x1cu), (uint32_t)(0u));
                    }
                    else
                    {
                        x0 = xi_fr(pnx_fcw, atan2(-xi_fr(pnx_fcw, x3 - x1), xi_fr(pnx_fcw, x2 - x0)));
                        t7 = xi_ld32(XI_PTR(unsigned char *, eax + 0xd4u));
                        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t7 + 0x260u)) + 0x150u), (uint32_t)(0u));
                        xi_stf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t7 + 0x260u)) + 0x154u), (float)((float)x0));
                        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t7 + 0x260u)) + 0x158u), (uint32_t)(0u));
                        t8 = xi_ld32(pnx_sp0 + (-4));
                        t9 = xi_ld32(XI_PTR(unsigned char *, t7 + 0x260u));
                        xi_st32(XI_PTR(unsigned char *, t9 + 0x15cu), (uint32_t)(t8));
                        edx = t9;
                    }
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(6u));
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(5u));
                    *out_edx = edx;
                    t10 = (XiEvent_XiEvent_get_operand_value(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), 5u, &pnx_callee_eax), pnx_callee_eax);
                    t11 = (*out_edx);
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(t10));
                    xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
                    *out_edx = t11;
                    t12 = (XiEvent_XiEvent_get_operand_value(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), 1u, &pnx_callee_eax), pnx_callee_eax);
                    t13 = (*out_edx);
                    xi_st32(pnx_sp0 + (-52), (uint32_t)(t12));
                    XiEvent_lookatone(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t12, xi_ld32(pnx_sp0 + (-48)), 6u, reg_esi, (pnx_sp0_src - 0x38u));
                }
            }
        }
    }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 9u)));
    return;
}
