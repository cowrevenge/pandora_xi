/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011dff0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_do_GetHeadPosition_a_1011dff0.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "CTkObList_RemoveAll_101265d0.h"
#include "CTkObList_dtor_10126370.h"
#include "CTkObject_dtor_10126330.h"
#include "menu_do_GetHeadPosition_1011e2f0.h"
#include "operator_delete_10311bf0.h"

void menu_do_GetHeadPosition_a(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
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
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-20)));
    t1 = (uint32_t)(uintptr_t)((CTkObList_GetHeadPosition((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), &pnx_callee_eax), 0u));
    t2 = machine_edx;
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
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t3 = CTkObList_GetNext((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), edx, &pnx_callee_edx);
    t4 = machine_edx;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    *out_edx = t4;
    t5 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10126580u)(eax);
    t6 = machine_edx;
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
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        t7 = (CTkObject_dtor(), 0u);
        t8 = in_ecx;
        t9 = machine_edx;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(edi));
        *out_edx = t9;
        operator_delete(edi, eax);
        t10 = machine_edx;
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
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t11 = (uint32_t)(uintptr_t)((CTkObList_RemoveAll((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), edx), 0u));
    t12 = in_ecx;
    t13 = machine_edx;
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
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        t14 = (menu_do_GetHeadPosition(XI_CAST(unsigned char *, edi), eax, 0u, ebx, edi, edi, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx), 0u);
        t15 = in_ecx;
        t16 = machine_edx;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(edi));
        *out_ecx = t15;
        operator_delete(edi, eax);
        t17 = in_ecx;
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
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        t19 = operator_delete(eax, eax);
        t20 = machine_edx;
        xi_st32(self + (32), (uint32_t)(0u));
        eax = t19;
        edx = t20;
    }
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t21 = (uint32_t)(uintptr_t)((CTkObList_dtor((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), edx), 0u));
    t22 = machine_edx;
    (CTkObject_dtor(), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return;
}
