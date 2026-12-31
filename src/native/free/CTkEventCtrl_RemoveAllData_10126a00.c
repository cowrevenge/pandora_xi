/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10126a00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEventCtrl_RemoveAllData_10126a00.h"
#include "CTkMenuMng_fn_10126580_10126580.h"
#include "CTkMsgWinData_RemoveEventFlg_10129290.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "CTkObList_RemoveAll_101265d0.h"
#include "CTkObject_dtor_10126330.h"
#include "operator_delete_10311bf0.h"

void CTkEventCtrl_RemoveAllData(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
uint32_t eax;
    uint32_t ebp;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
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
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    if (xi_ld32(self + (28)) == 0u)
    {
        eax = xi_ld32(self + (28));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (28));
        t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t1));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (48))) + (100));
        t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (48))) + (100));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x1cu);
        t3 = CTkMsgWinData_RemoveEventFlg(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t2) + (24))), t1, t1, edi, (*out_edx), 0u, (pnx_sp0_src - 0x14u), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t5 = (uint32_t)(uintptr_t)((CTkObList_GetHeadPosition((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t5));
    if (t5 == 0u)
    {
        eax = t5;
        edx = t6;
        ebp = in_ebp;
        edi = in_edi;
        loc_4 = t5;
    }
    else
    {
        eax = t5;
        edx = t6;
        loc_4 = t5;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
        loc_10 = in_ebp;
        loc_14 = in_edi;
L_10126a31: ;
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
        pnx_esp = pnx_sp0_src - 0xcu;
        t7 = CTkObList_GetNext((uint32_t)(pnx_sp0_src + (uint32_t)(-4)), edx, (uint32_t *)(uintptr_t)(out_edx));
        t8 = (*out_edx);
        xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
        *out_edx = t8;
    t9 = (uint32_t)(uintptr_t)(CTkMenuMng_fn_10126580((struct CTkMenuMng *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, eax, (uint32_t *)(uintptr_t)(out_edx)));
        t10 = (*out_edx);
        if (t7 == 0u)
        {
            edx = t10;
        }
        else
        {
            eax = t9;
            edx = t10;
            edi = t7;
            *out_eax = eax;
            *out_ecx = edi;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x14u;
            t11 = (CTkObject_dtor(), 0u);
            t12 = (*out_ecx);
            t13 = (*out_edx);
            xi_st32(pnx_sp0 + (-24), (uint32_t)(edi));
            operator_delete(edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
            t14 = (*out_edx);
            edx = t14;
        }
        if (xi_ld32(pnx_sp0 + (-4)) != 0u)
        {
            eax = xi_ld32(pnx_sp0 + (-4));
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            goto L_10126a31;
        }
        eax = xi_ld32(pnx_sp0 + (-4));
        ebp = xi_ld32(pnx_sp0 + (-16));
        edi = xi_ld32(pnx_sp0 + (-20));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
    }
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x14u;
    t15 = (uint32_t)(uintptr_t)((CTkObList_RemoveAll((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t16 = xi_ld32(self + (48));
    xi_st32(self + (28), (uint32_t)(0u));
    xi_st32(self + (32), (uint32_t)(0u));
    xi_st32(self + (40), (uint32_t)(0u));
    xi_st32(self + (44), (uint32_t)(0u));
    xi_st8(self + (52), (uint8_t)(1u));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t16) + (0))) + (76))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t16));
    XI_GLOBAL(uint8_t, 0x10488208u) = (uint8_t)(0u);
;
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = edi;
    *out_ebp = ebp;
    return;
}
