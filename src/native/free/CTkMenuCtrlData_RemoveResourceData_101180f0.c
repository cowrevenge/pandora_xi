/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101180f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_RemoveResourceData_101180f0.h"
#include "CTkDrawCtrlFrame_dtor_10119360.h"
#include "CTkMenuMng_fn_10126580_10126580.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "CTkObList_RemoveAll_101265d0.h"
#include "CTkObject_dtor_10126330.h"
#include "operator_delete_10311bf0.h"

void CTkMenuCtrlData_RemoveResourceData(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t reg_edi = in_edi;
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

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t1 = (CTkObList_GetHeadPosition(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x14u), &pnx_callee_eax), pnx_callee_eax); }
    t2 = (*out_edx);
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
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
        t3 = CTkObList_GetNext((uint32_t)(pnx_sp0_src + (uint32_t)(-4)), edx, out_edx);
        t4 = (*out_edx);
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
        CTkMenuMng_fn_10126580(XI_CAST(struct CTkMenuMng *, (uint32_t)(uintptr_t)(self) + 0x14u), (pnx_sp0_src - 0x1cu), ebx, out_edx);
        t5 = (*out_edx);
        if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi)) == 0u)
        {
            eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi));
            edx = t5;
            goto L_1011813c;
        }
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi));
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
        t6 = CTkObject_dtor();
        t7 = (*out_ecx);
        t8 = (*out_edx);
        eax = t6;
        ecx = t7;
        edx = t8;
L_10118143: ;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
        operator_delete(esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx);
        t12 = (*out_edx);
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
    { pnx_callee_eax = (*out_eax); pnx_callee_ebx = (*out_ebx); pnx_callee_edi = reg_edi; (CTkObList_RemoveAll(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x14u), (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax); }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(0u));
    *out_ebx = ebx;
    *out_esi = esi;
    return;
L_1011813c: ;
    *out_eax = eax;
    t9 = (CTkDrawCtrlFrame_dtor(XI_CAST(unsigned char *, esi), edx, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
    goto L_10118143;
    return;
}
