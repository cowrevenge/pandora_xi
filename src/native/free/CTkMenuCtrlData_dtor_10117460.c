/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10117460.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_dtor_10117460.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "CTkObList_RemoveAll_101265d0.h"
#include "CTkObList_dtor_10126370.h"
#include "CTkObject_dtor_10126330.h"
#include "operator_delete_10311bf0.h"

void CTkMenuCtrlData_dtor(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-16)));
    t1 = (uint32_t)(uintptr_t)((CTkObList_GetHeadPosition((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), &pnx_callee_eax), 0u));
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        ebx = in_ebx;
        loc_4 = t1;
    }
    else
    {
        eax = t1;
        edx = t2;
        loc_4 = t1;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
L_1011747b: ;
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
        t3 = CTkObList_GetNext((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), edx, &pnx_callee_edx);
        t4 = machine_edx;
        if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, t3) + (0)) == 0u)
        {
            edx = t4;
            ebx = eax;
            eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, t3) + (0));
            esi = t3;
            goto L_101174aa;
        }
        edx = t4;
        ebx = eax;
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, t3) + (0));
        esi = t3;
        if (eax == 1u)
        {
            eax = eax - 1u;
            goto L_10117499;
        }
        eax = eax - 1u;
        if (eax != 1u) goto L_101174c2;
        eax = eax - 1u;
L_10117499: ;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        t5 = pnx_gcall(0x10126580u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebx));
        t6 = machine_edx;
        *out_ecx = esi;
        *out_edx = t6;
        t7 = (CTkObject_dtor(), 0u);
        t8 = in_ecx;
        t9 = machine_edx;
        eax = t7;
        ecx = t8;
        edx = t9;
L_101174b9: ;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        operator_delete(esi, in_eax);
        t15 = machine_edx;
        edx = t15;
L_101174c2: ;
        if (xi_ld32(pnx_sp0 + (-4)) != 0u)
        {
            eax = xi_ld32(pnx_sp0 + (-4));
            goto L_1011747b;
        }
        eax = xi_ld32(pnx_sp0 + (-4));
        ebx = xi_ld32(pnx_sp0 + (-20));
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-16)));
    (CTkObList_RemoveAll((uint32_t *)(uintptr_t)(uintptr_t)(self + 0x14u), eax, (uint32_t)(uintptr_t)(self + 0x14u), edx), 0u);
    t16 = in_ecx;
    t17 = machine_edx;
    t18 = xi_ld32(self + (136));
    xi_st32(self + (4), (uint32_t)(0u));
    xi_st32(self + (124), (uint32_t)(0u));
    if (t18 == 0u)
    {
        eax = t18;
        edx = t17;
    }
    else
    {
        eax = t18;
        ecx = t16;
        edx = t17;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t19 = operator_delete(eax, in_eax);
        t20 = machine_edx;
        xi_st32(self + (136), (uint32_t)(0u));
        eax = t19;
        edx = t20;
    }
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t21 = (uint32_t)(uintptr_t)((CTkObList_dtor((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), edx), 0u));
    t22 = machine_edx;
    (CTkObject_dtor(), 0u);
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_ebp = xi_ld32(pnx_sp0 + (-8));
    return;
L_101174aa: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
    t10 = pnx_gcall(0x10126580u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebx));
    t11 = machine_edx;
    t12 = pnx_gcall(0x10119360u, 0x0u, 0u, 0u, 0u, 0u);
    t13 = in_ecx;
    t14 = machine_edx;
    eax = t12;
    ecx = t13;
    edx = t14;
    goto L_101174b9;
}
