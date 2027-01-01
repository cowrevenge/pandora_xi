/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10237d90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwSizeMenu_OnKeyDown_10237d90.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "SetMusicTrackVolume_B_10037bf0.h"

void CIwSizeMenu_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t edx;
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
    switch (pnx_entry)
    {
    case 0x10237da1u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237da1;
    case 0x10237dacu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237dac;
    case 0x10237db8u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237db8;
    case 0x10237dc0u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237dc0;
    case 0x10237dc5u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237dc5;
    case 0x10237dcbu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237dcb;
    case 0x10237dd7u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237dd7;
    case 0x10237ddbu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237ddb;
    case 0x10237de6u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237de6;
    case 0x10237dfcu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237dfc;
    case 0x10237e07u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237e07;
    case 0x10237e0du: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237e0d;
    case 0x10237e14u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237e14;
    case 0x10237e23u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237e23;
    case 0x10237e36u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237e36;
    case 0x10237e3du: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237e3d;
    default: break;
    }

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) == 1u) goto L_10237e36;
    E_10237da1: ;
    if ((uint32_t)(int16_t)(uint16_t)arg_0x4 - 1u > 8u)
    {
        eax = (uint32_t)(int16_t)(uint16_t)arg_0x4 - 1u;
        edx = in_edx;
        goto L_10237dd7;
    }
    eax = (uint32_t)(int16_t)(uint16_t)arg_0x4 - 1u;
    E_10237dac: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10237e58u + eax * 4u));
    edx = (in_edx & 0xffff0000u) | (uint16_t)arg_0x8;
    switch (t1 - XI_RD)
    {
    case 0x10237db8u: goto L_10237db8;
    case 0x10237dc5u: goto L_10237dc5;
    case 0x10237dd7u: goto L_10237dd7;
    case 0x10237ddbu: goto L_10237ddb;
    case 0x10237dfcu: goto L_10237dfc;
    case 0x10237e23u: goto L_10237e23;
    default: XI_TRAP(0u, "switch");
    }
    { *out_eax = 0; return; }
L_10237db8: ;
    E_10237db8: ;
    if ((int16_t)edx < 4)
    {
        eax = (uint32_t)(int16_t)edx;
        goto L_10237dc5;
    }
    eax = (uint32_t)(int16_t)edx;
    E_10237dc0: ;
    if ((int32_t)eax <= 5) goto L_10237dd7;
L_10237dc5: ;
    E_10237dc5: ;
    if ((int16_t)edx < 4)
    {
    E_10237dcb: ;
        t8 = (uint32_t)(int16_t)edx - 1u;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(t8));
        *out_eax = t8;
        *out_edx = edx;
        t9 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, (uint32_t)(uintptr_t)(self)), (*out_edx), (*out_esi), (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
L_10237dd7: ;
    E_10237dd7: ;
    *out_esi = in_esi;
    *out_edx = edx;
    { *out_eax = eax; return; }
L_10237ddb: ;
    E_10237ddb: ;
    if ((uint16_t)arg_0x8 != 4u)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)arg_0x8;
        goto L_10237e07;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)arg_0x8;
    E_10237de6: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    arg_0x8 = 4u;
    arg_0x4 = 4u;
    *out_esi = in_esi;
    *out_edx = t4;
    { *out_eax = pnx_gcall_at(pnx_sp0_src, xi_ld32(XI_PTR(unsigned char *, t4 + 0x18u)), 0x17u, eax, (uint32_t)(uintptr_t)(self), t4, 2u, arg_0x4, arg_0x8); return; }
L_10237dfc: ;
    E_10237dfc: ;
    if ((uint16_t)arg_0x8 == 4u)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)arg_0x8;
        goto L_10237e14;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)arg_0x8;
L_10237e07: ;
    E_10237e07: ;
    if ((uint16_t)eax != 5u)
    {
    E_10237e0d: ;
        t5 = (uint32_t)(int16_t)eax - 1u;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(t5));
        eax = t5;
    }
L_10237e14: ;
    E_10237e14: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = edx;
    t6 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, (uint32_t)(uintptr_t)(self)), (*out_edx), (*out_esi), (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t7 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t7;
    { *out_eax = t6; return; }
L_10237e23: ;
    E_10237e23: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = edx;
    t2 = SetMusicTrackVolume_B(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), (*out_esi), (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t3 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t3;
    { *out_eax = t2; return; }
L_10237e36: ;
    E_10237e36: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        edx = in_edx;
        goto L_10237dd7;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    E_10237e3d: ;
    t11 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    arg_0x8 = 0u;
    t12 = ((uint32_t)(uintptr_t)(self) & 0xffff0000u) | (uint16_t)(t11 + 1u);
    arg_0x4 = t12;
    *out_esi = in_esi;
    { *out_eax = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, eax), in_af, in_cf, in_df, eax, reg_ebp, reg_ebx, reg_edi, in_edx, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, (*out_esi), (pnx_sp0_src - 0x0u), arg_0x4, arg_0x8, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); return; }
}
