/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101180f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_RemoveResourceData_101180f0.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "CTkObList_RemoveAll_101265d0.h"
#include "CTkObject_dtor_10126330.h"
#include "operator_delete_10311bf0.h"

void CTkMenuCtrlData_RemoveResourceData(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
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
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-12)));
    t1 = (uint32_t)(uintptr_t)((CTkObList_GetHeadPosition((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), &pnx_callee_eax), 0u));
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        ebx = in_ebx;
        esi = in_esi;
        loc_4 = t1;
    }
    else
    {
        eax = t1;
        edx = t2;
        loc_4 = t1;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
L_10118109: ;
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
        t3 = CTkObList_GetNext((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), edx, &pnx_callee_edx);
        t4 = machine_edx;
        if (t3 == 0u)
        {
            eax = t3;
            edx = t4;
            goto L_10118154;
        }
        edx = t4;
        ebx = eax;
        eax = t3;
        esi = t3;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        pnx_gcall(0x10126580u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebx));
        t5 = machine_edx;
        if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (0)) == 0u)
        {
            eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (0));
            edx = t5;
            goto L_1011813c;
        }
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (0));
        edx = t5;
        if (eax == 1u)
        {
            eax = eax - 1u;
            goto L_10118133;
        }
        eax = eax - 1u;
        if (eax != 1u) goto L_1011814c;
        eax = eax - 1u;
L_10118133: ;
        *out_eax = eax;
        *out_ecx = esi;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        t6 = (CTkObject_dtor(), 0u);
        t7 = in_ecx;
        t8 = machine_edx;
        eax = t6;
        ecx = t7;
        edx = t8;
L_10118143: ;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        operator_delete(esi, in_eax);
        t12 = machine_edx;
        edx = t12;
L_1011814c: ;
        if (xi_ld32(pnx_sp0 + (-4)) != 0u)
        {
            eax = xi_ld32(pnx_sp0 + (-4));
            goto L_10118109;
        }
        eax = xi_ld32(pnx_sp0 + (-4));
L_10118154: ;
        ebx = xi_ld32(pnx_sp0 + (-16));
        esi = xi_ld32(pnx_sp0 + (-20));
    }
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
    (CTkObList_RemoveAll((uint32_t *)(uintptr_t)(uintptr_t)(self + 0x14u), eax, (uint32_t)(uintptr_t)(self + 0x14u), edx), 0u);
    xi_st32(self + (4), (uint32_t)(0u));
    *out_ebx = ebx;
    *out_esi = esi;
    return;
L_1011813c: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
    t9 = pnx_gcall(0x10119360u, 0x0u, 0u, 0u, 0u, 0u);
    t10 = in_ecx;
    t11 = machine_edx;
    eax = t9;
    ecx = t10;
    edx = t11;
    goto L_10118143;
}
