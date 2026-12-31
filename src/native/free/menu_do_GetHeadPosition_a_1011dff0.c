/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011dff0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_do_GetHeadPosition_a_1011dff0.h"
#include "CTkMenuMng_fn_10126580_10126580.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "CTkObList_RemoveAll_101265d0.h"
#include "CTkObList_dtor_10126370.h"
#include "CTkObject_dtor_10126330.h"
#include "menu_do_GetHeadPosition_1011e2f0.h"
#include "operator_delete_10311bf0.h"

void menu_do_GetHeadPosition_a(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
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
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x1cu);
    t1 = (uint32_t)(uintptr_t)((CTkObList_GetHeadPosition((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        loc_4 = t1;
        goto L_1011e03d;
    }
    eax = t1;
    edx = t2;
    loc_4 = t1;
L_1011e009: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    pnx_esp = pnx_sp0_src - 0x14u;
    t3 = CTkObList_GetNext((uint32_t)(pnx_sp0_src + (uint32_t)(-4)), edx, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    *out_edx = t4;
    t5 = (uint32_t)(uintptr_t)(CTkMenuMng_fn_10126580((struct CTkMenuMng *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), eax, eax, (uint32_t *)(uintptr_t)(out_edx)));
    t6 = (*out_edx);
    if (t3 == 0u)
    {
        edx = t6;
    }
    else
    {
        eax = t5;
        edx = t6;
        edi = t3;
        *out_eax = eax;
        *out_ecx = edi;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x14u;
        t7 = (CTkObject_dtor(), 0u);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        xi_st32(pnx_sp0 + (-24), (uint32_t)(edi));
        *out_edx = t9;
        operator_delete(edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t10 = (*out_edx);
        edx = t10;
    }
    if (xi_ld32(pnx_sp0 + (-4)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-4));
        goto L_1011e009;
    }
    eax = xi_ld32(pnx_sp0 + (-4));
L_1011e03d: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t11 = (uint32_t)(uintptr_t)((CTkObList_RemoveAll((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (xi_ld16(self + (60)) == 0u)
    {
        ecx = t12;
        edx = t13;
        goto L_1011e07b;
    }
    eax = t11;
    edx = t13;
    ebx = 0u;
L_1011e04c: ;
    if (xi_ld32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(self + (32)))) == 0u)
    {
        ecx = xi_ld32(self + (32));
    }
    else
    {
        edi = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(self + (32))));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x14u;
        t14 = (menu_do_GetHeadPosition(XI_CAST(unsigned char *, edi), 0u, ebx, edi, edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t15 = (*out_ecx);
        t16 = (*out_edx);
        xi_st32(pnx_sp0 + (-24), (uint32_t)(edi));
        *out_ecx = t15;
        operator_delete(edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t17 = (*out_ecx);
        t18 = xi_ld32(self + (32));
        xi_st32(XI_PTR(unsigned char *, ebx * 4u + t18), (uint32_t)(0u));
        ecx = t17;
        edx = t18;
    }
    if ((int32_t)(ebx + 1u) < (int32_t)xi_ld16(self + (60)))
    {
        eax = xi_ld16(self + (60));
        ebx = ebx + 1u;
        goto L_1011e04c;
    }
L_1011e07b: ;
    if (xi_ld32(self + (32)) == 0u)
    {
        eax = xi_ld32(self + (32));
    }
    else
    {
        eax = xi_ld32(self + (32));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x14u;
        t19 = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t20 = (*out_edx);
        xi_st32(self + (32), (uint32_t)(0u));
        eax = t19;
        edx = t20;
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t21 = (uint32_t)(uintptr_t)((CTkObList_dtor((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t22 = (*out_edx);
    (CTkObject_dtor(), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return;
}
