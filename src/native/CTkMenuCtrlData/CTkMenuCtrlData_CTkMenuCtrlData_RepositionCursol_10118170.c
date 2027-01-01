/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10118170.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol_10118170.h"
#include "CTkDrawCtrlCursol_LocateCalc_10119e30.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton_101181d0.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"

uint32_t CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol(uint32_t pnx_entry, struct CTkMenuCtrlData *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    switch (pnx_entry)
    {
    case 0x10118185u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct CTkMenuCtrlData *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10118185;
    case 0x10118197u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct CTkMenuCtrlData *, machine_esi); edi = machine_edi; goto E_10118197;
    case 0x101181a9u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct CTkMenuCtrlData *, machine_esi); edi = machine_edi; goto E_101181a9;
    case 0x101181b4u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct CTkMenuCtrlData *, machine_esi); edi = machine_edi; goto E_101181b4;
    case 0x101181bcu: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101181bc;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    t1 = arg_0x4;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t1));
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton(XI_CAST(struct CTkMenuCtrlData *, (uint32_t)(uintptr_t)(self)), t1, (*out_eax), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x14u), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t3 = (*out_edx);
    if (t2 == 0u)
    {
        eax = t2;
        edx = t3;
        loc_4 = in_ebx;
        loc_8 = in_esi;
        loc_c = in_edi;
    }
    else
    {
        eax = t2;
        edx = t3;
        edi = t2;
    E_10118185: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t4 = (CTkObList_GetHeadPosition(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x14u), &pnx_callee_eax), pnx_callee_eax); }
        t5 = (*out_edx);
        arg_0x4 = t4;
        if (t4 == 0u)
        {
            eax = t4;
            edx = t5;
            loc_4 = in_ebx;
            loc_8 = in_esi;
            loc_c = in_edi;
            goto L_101181bc;
        }
        eax = t4;
        edx = t5;
L_10118197: ;
    E_10118197: ;
        xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
        *out_eax = eax;
        t6 = CTkObList_GetNext((uint32_t)(pnx_sp0_src + (uint32_t)(4)), edx, out_edx);
        t7 = (*out_edx);
        if (xi_ld16(XI_PTR(unsigned char *, t6)) != 2u)
        {
            edx = t7;
        }
        else
        {
            eax = t6;
            edx = t7;
    E_101181a9: ;
            xi_st32(pnx_sp0 + (-16), (uint32_t)(edi));
            *out_edx = edx;
            CTkDrawCtrlCursol_LocateCalc(XI_CAST(unsigned char *, eax), edi, (*out_edx), out_edx);
            t8 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(edi));
            edx = t8;
        }
    E_101181b4: ;
        if (arg_0x4 != 0u)
        {
            eax = arg_0x4;
            goto L_10118197;
        }
        eax = arg_0x4;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
    }
L_101181bc: ;
    E_101181bc: ;
    *out_ebx = loc_4;
    *out_esi = loc_8;
    *out_edi = loc_c;
    *out_edx = edx;
    return eax;
}
