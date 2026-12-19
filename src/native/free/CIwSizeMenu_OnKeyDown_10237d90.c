/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10237d90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwSizeMenu_OnKeyDown_10237d90.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "SetMusicTrackVolume_B_10037bf0.h"

void CIwSizeMenu_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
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
    ;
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
E_10237d90:
    if (xi_ld32(self + (28)) == 1u) goto L_10237e36;
E_10237da1:
    if ((uint32_t)(int16_t)arg_0x4 - 1u > 8u)
    {
        eax = (uint32_t)(int16_t)arg_0x4 - 1u;
        edx = in_edx;
        goto L_10237dd7;
    }
    eax = (uint32_t)(int16_t)arg_0x4 - 1u;
E_10237dac:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10237e58u + eax * 4u));
    edx = (in_edx & 0xffff0000u) | arg_0x8;
    switch (t1 - XI_RD)
    {
    case 0x10237db8u: goto L_10237db8;
    case 0x10237dc5u: goto L_10237dc5;
    case 0x10237dd7u: goto L_10237dd7;
    case 0x10237ddbu: goto L_10237ddb;
    case 0x10237dfcu: goto L_10237dfc;
    case 0x10237e23u: goto L_10237e23;
    default: XI_TRAP(0x10237db1u, "switch");
    }
    return;
L_10237db8: ;
E_10237db8:
    if ((int16_t)edx < 4)
    {
        eax = (uint32_t)(int16_t)edx;
        goto L_10237dc5;
    }
    eax = (uint32_t)(int16_t)edx;
E_10237dc0:
    if ((int32_t)eax <= 5) goto L_10237dd7;
L_10237dc5: ;
E_10237dc5:
    if ((int16_t)edx < 4)
    {
E_10237dcb:
        t8 = (uint32_t)(int16_t)edx - 1u;
        xi_st32(self + (20), (uint32_t)(t8));
        *out_eax = t8;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t9 = (uint32_t)(uintptr_t)((CTkMouse_fn_10037b30((struct CTkMouse *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self), edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u));
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
L_10237dd7: ;
E_10237dd7:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
L_10237ddb: ;
E_10237ddb:
    if (arg_0x8 != 4u)
    {
        eax = (eax & 0xffff0000u) | arg_0x8;
        goto L_10237e07;
    }
    eax = (eax & 0xffff0000u) | arg_0x8;
E_10237de6:
    t4 = xi_ld32(self + (0));
    arg_0x8 = (uint32_t)(4u);
    arg_0x4 = (uint32_t)(4u);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_esi = in_esi;
    *out_edx = t4;
    ((void)pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t4))); return;
L_10237dfc: ;
E_10237dfc:
    if (arg_0x8 == 4u)
    {
        eax = (eax & 0xffff0000u) | arg_0x8;
        goto L_10237e14;
    }
    eax = (eax & 0xffff0000u) | arg_0x8;
L_10237e07: ;
E_10237e07:
    if ((uint16_t)eax != 5u)
    {
E_10237e0d:
        t5 = (uint32_t)(int16_t)eax - 1u;
        xi_st32(self + (20), (uint32_t)(t5));
        eax = t5;
    }
L_10237e14: ;
E_10237e14:
    xi_st32(self + (24), (uint32_t)(1u));
    xi_st32(self + (28), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t6 = (uint32_t)(uintptr_t)((CTkMoneyCtrl_fn_10037b90((struct CTkMoneyCtrl *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self), edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t7 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t7;
    return;
L_10237e23: ;
E_10237e23:
    xi_st32(self + (24), (uint32_t)(0xffffffffu));
    xi_st32(self + (28), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t2 = (uint32_t)(uintptr_t)((SetMusicTrackVolume_B((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self), edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t3 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t3;
    return;
L_10237e36: ;
E_10237e36:
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = xi_ld32(self + (8));
        edx = in_edx;
        goto L_10237dd7;
    }
    eax = xi_ld32(self + (8));
E_10237e3d:
    t11 = xi_ld16(self + (20));
    arg_0x8 = (uint32_t)(0u);
    t12 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | (uint16_t)(t11 + 1u));
    arg_0x4 = (uint32_t)(t12);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_esi = in_esi;
    CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, eax), in_af, in_cf, in_df, eax, in_ebp, in_ebx, eax, in_edi, in_edx, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, in_edi, in_edx, in_esi, arg_0x4, arg_0x8, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), (uint32_t *)(uintptr_t)(out_esi)); return;
}
