/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102095b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlPlntSubE_OnDrawCalc_102095b0.h"
#include "XiAtelMess_expand_entry_text_101c8450.h"
#include "XiEvent_CodeDeliveryBox_touch_globals_helper_10014d60.h"
#include "gcItemStackSet_100ec080.h"

uint32_t YkWndItemCtrlPlntSubE_OnDrawCalc(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edx;
    int64_t q6;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (XiEvent_CodeDeliveryBox_touch_globals_helper(&pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(self + (36), (uint32_t)(xi_ld32(self + (36)) - t1));
    *out_edx = t3;
    t4 = (XiEvent_CodeDeliveryBox_touch_globals_helper(&pnx_callee_eax), pnx_callee_eax);
    t5 = (*out_edx);
    xi_st16(self + (30), (uint16_t)((uint16_t)(xi_ld16(self + (30)) - (uint16_t)t4)));
    if ((int16_t)xi_ld16(self + (30)) >= 0)
    {
        edx = t5;
    }
    else
    {
        edx = t5;
        q6 = (int64_t)cow_muls(0x88888889u, xi_ld32(self + (36)));
        t7 = (uint32_t)((int32_t)(cow_qhi(q6) + xi_ld32(self + (36))) >> 5u);
        if ((int32_t)(t7 + (t7 >> 0x1fu)) >= 0)
        {
            ecx = xi_ld32(self + (36));
            edx = t7 + (t7 >> 0x1fu);
            if ((int32_t)edx >= 60)
            {
                xi_st16(self + (30), (uint16_t)((uint16_t)((((int32_t)edx >= 180) - 1u & 0xfffffc7cu) + 0x708u)));
                ecx = (((int32_t)edx >= 180) - 1u & 0xfffffc7cu) + 0x708u;
            }
            else
            {
                xi_st16(self + (30), (uint16_t)(0x258u));
            }
        }
        else
        {
            ecx = xi_ld32(self + (36));
            xi_st16(self + (30), (uint16_t)(0x8700u));
        }
        t8 = (uint32_t)(int8_t)xi_ld8(self + (28));
        *out_edx = t8;
        pnx_esp = pnx_sp0_src - 0x4u;
        gcItemStackSet(t8, 0x10209520u, (uint32_t)(uintptr_t)(self), edx, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t9 = (*out_edx);
        edx = t9;
    }
    if (xi_ld32(self + (128)) != 0u)
    {
        eax = xi_ld32(self + (128));
    }
    else
    {
        eax = xi_ld32(self + (128));
        if (xi_ld32(self + (132)) != 0u)
        {
            ecx = xi_ld32(self + (132));
            if ((int32_t)xi_ld32(self + (40)) < 0)
            {
                eax = xi_ld32(self + (40));
            }
            else
            {
                eax = xi_ld32(self + (40));
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x4u;
                t10 = XiAtelMess_expand_entry_text(0u, XI_CAST(unsigned char *, ecx), eax, in_ebp, in_ebx, in_edi, in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t11 = (*out_edx);
                xi_st32(self + (128), (uint32_t)(t10));
                eax = t10;
                edx = t11;
            }
        }
    }
    *out_edx = edx;
    return (uint32_t)(eax);
}
