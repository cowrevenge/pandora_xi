/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10136ab0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEventMsg_OnDestroyPrimitive_10136ab0.h"
#include "CTkEventMsg_CTkEventMsg_OnDestroyPrimitive_a_10136500.h"
#include "CTkMenuMng_fn_10126580_10126580.h"
#include "CTkMsgWinData_RemoveEventFlg_10129290.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "CTkObList_RemoveAll_101265d0.h"
#include "operator_delete_10311bf0.h"

uint32_t CTkEventMsg_OnDestroyPrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
uint32_t eax = (*out_eax);
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edx = (*out_edx);
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x1cu);
    *out_eax = (uint32_t)(uintptr_t)((CTkEventMsg_CTkEventMsg_OnDestroyPrimitive_a((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    t1 = (*out_ecx);
    xi_st16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (100))) + (24))) + (24), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (100))) + (24))) + (24)) - xi_ld16(self + (84)))));
    t2 = xi_ld32(self + (80));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t2));
    *out_eax = xi_ld32(self + (100));
    *out_edx = t2;
    t3 = xi_ld32(self + (100));
    t4 = CTkMsgWinData_RemoveEventFlg(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t3) + (24))), t2, eax, in_edi, edx, in_esi, (pnx_sp0_src - 0x14u), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = (uint32_t)(uintptr_t)((CTkObList_GetHeadPosition((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t6));
    if (t6 == 0u)
    {
        eax = t6;
        edx = t7;
        ebx = in_ebx;
        ebp = in_ebp;
        loc_4 = t6;
    }
    else
    {
        eax = t6;
        edx = t7;
        loc_4 = t6;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
L_10136aeb: ;
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0xcu;
        t8 = CTkObList_GetNext((uint32_t)(pnx_sp0_src + (uint32_t)(-4)), edx, (uint32_t *)(uintptr_t)(out_edx));
        t9 = (*out_edx);
        xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
        *out_edx = t9;
    t10 = (uint32_t)(uintptr_t)(CTkMenuMng_fn_10126580((struct CTkMenuMng *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), eax, eax, (uint32_t *)(uintptr_t)(out_edx)));
        t11 = (*out_edx);
        if (t8 == 0u)
        {
            edx = t11;
        }
        else
        {
            eax = t10;
            edx = t11;
            ebp = t8;
            *out_eax = eax;
            *out_ecx = ebp;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x14u;
            t12 = pnx_gcall_at(pnx_esp, 0x10136940u, 0x0u, 0u, 0u, 0u, 0u);
            t13 = (*out_ecx);
            t14 = (*out_edx);
            xi_st32(pnx_sp0 + (-24), (uint32_t)(ebp));
            *out_edx = t14;
            *out_eax = operator_delete(ebp, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
            t15 = (*out_edx);
            edx = t15;
        }
        if (xi_ld32(pnx_sp0 + (-4)) != 0u)
        {
            eax = xi_ld32(pnx_sp0 + (-4));
            goto L_10136aeb;
        }
        eax = xi_ld32(pnx_sp0 + (-4));
        ebx = xi_ld32(pnx_sp0 + (-16));
        ebp = xi_ld32(pnx_sp0 + (-20));
    }
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x14u;
    t16 = (uint32_t)(uintptr_t)((CTkObList_RemoveAll((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    xi_st16(self + (84), (uint16_t)(0u));
    t17 = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
    xi_st8(XI_PTR(unsigned char *, t17) + (135), (uint8_t)(0u));
    *out_ebx = ebx;
    *out_ebp = ebp;
    *out_edx = t17;
    return t16;
}
