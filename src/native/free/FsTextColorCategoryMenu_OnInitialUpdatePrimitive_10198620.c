/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10198620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextColorCategoryMenu_OnInitialUpdatePrimitive_10198620.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp_101186a0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "FsTextColorCategoryMenu_fn_101986f0_101986f0.h"
#include "NetCellFont_PlaceCursorObject_10118530.h"

uint32_t FsTextColorCategoryMenu_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
    uint32_t loc_10;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(self + (20));
    *out_eax = t1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (FsTextColorCategoryMenu_fn_101986f0(t1, out_eax), (*out_eax));
    t3 = (*out_edx);
    t4 = xi_ld32(self + (8));
    xi_st32(self + (24), (uint32_t)(t2));
    xi_st32(self + (28), (uint32_t)(0u));
    *out_ebx = 0u;
    *out_edx = t3;
    t5 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, t4), 1u, 0u, in_df, t2, in_ebp, ebx, edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, edi, in_esi, (pnx_sp0_src - 0x18u), 1u, 0u, pnx_callee_st, &pnx_callee_top, 0u, out_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t6 = (*out_edx);
    *out_edi = t4;
    CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, XI_CAST(struct CTkMenuCtrlData *, t4), in_af, in_cf, in_df, in_ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, edi, in_esi, (pnx_sp0_src - 0x10u), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t7 = xi_ld32(self + (28));
    t8 = (XI_GLOBAL(uint32_t, 0x10662734u));
    xi_st32(XI_PTR(unsigned char *, t8) + (36), (uint32_t)(t7));
    if (xi_ld32(self + (8)) != 0u)
    {
        ecx = xi_ld32(self + (8));
        edx = t8;
        pnx_esp = pnx_sp0_src - 0xcu;
        CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)(self + 0x20u), 0u, (pnx_esp - 0x8u), (uint32_t)(uintptr_t)(self + 0x20u), pnx_callee_st, &pnx_callee_top, 0u, out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    }
    t9 = xi_ld32(self + (8));
    xi_st8(XI_PTR(unsigned char *, t9) + (133), (uint8_t)(0u));
    xi_st32(self + (44), (uint32_t)(0u));
    xi_st32(self + (40), (uint32_t)(0u));
    ecx = t9;
    ebx = 1u;
    edi = 0u;
L_1019867f: ;
    t10 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(self + (24))));
    *out_eax = t10;
    *out_edx = xi_ld32(self + (24));
    t11 = xi_ld32(self + (24));
    pnx_esp = pnx_sp0_src - 0xcu;
    t12 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), t10, 0u, pnx_esp, 0xbu, t10, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t13 = (*out_edx);
    if (t12 != 0u)
    {
        eax = t12;
        ecx = xi_ld32(self + (8));
        edx = t13;
        loc_10 = ebx;
        pnx_esp = pnx_sp0_src - 0xcu;
        CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, ecx), 0xbu, loc_10, edi, edx, 0u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t15 = (*out_ecx);
        eax = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(self + (24))));
        ecx = t15;
        edx = xi_ld32(self + (24));
    }
    else
    {
        eax = t12;
        ecx = xi_ld32(self + (8));
        edx = t13;
        loc_10 = ebx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, ecx), 0xfu, loc_10, edi, edx, 0u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t14 = (*out_edx);
        eax = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(self + (24))));
        ecx = xi_ld32(self + (24));
        edx = t14;
    }
    if (eax != 0xffffffffu)
    {
        xi_st32(self + (44), (uint32_t)(xi_ld32(self + (44)) + 1u));
    }
    if ((int32_t)ebx < 14)
    {
        ebx = ebx + 1u;
        edi = edi + 0x10u;
        goto L_1019867f;
    }
    eax = ebx;
    t16 = (ecx & 0xffff0000u) | xi_ld16(self + (44));
    pnx_esp = pnx_sp0_src - 0xcu;
    NetCellFont_PlaceCursorObject(XI_CAST(unsigned char *, xi_ld32(self + (8))), t16, 0xbu, edx, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t17 = xi_ld32(self + (40));
    t18 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (136));
    t19 = xi_ld32(self + (8));
    xi_st32(XI_PTR(unsigned char *, t18) + (20), (uint32_t)(t17));
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t19;
    return t18;
}
