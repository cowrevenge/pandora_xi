/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10237bb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwHairMenu_OnKeyDown_10237bb0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "Dancer_SetStateIfIdle_102517a0.h"
#include "SetMusicTrackVolume_B_10037bf0.h"

void CIwHairMenu_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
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
    case 0x10237bc1u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237bc1;
    case 0x10237bccu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237bcc;
    case 0x10237bd8u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237bd8;
    case 0x10237be0u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237be0;
    case 0x10237be5u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237be5;
    case 0x10237bebu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237beb;
    case 0x10237bf7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237bf7;
    case 0x10237c00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237c00;
    case 0x10237c15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237c15;
    case 0x10237c19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237c19;
    case 0x10237c3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237c3d;
    case 0x10237c42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237c42;
    case 0x10237c52u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237c52;
    case 0x10237c5du: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237c5d;
    case 0x10237c73u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237c73;
    case 0x10237c7eu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237c7e;
    case 0x10237c84u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237c84;
    case 0x10237c8bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237c8b;
    case 0x10237c9au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237c9a;
    case 0x10237cadu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237cad;
    case 0x10237cb8u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237cb8;
    default: break;
    }

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) == 1u) goto L_10237cad;
    E_10237bc1: ;
    if ((uint32_t)(int16_t)(uint16_t)arg_0x4 - 1u > 8u)
    {
        eax = (uint32_t)(int16_t)(uint16_t)arg_0x4 - 1u;
        edx = in_edx;
        goto L_10237c15;
    }
    eax = (uint32_t)(int16_t)(uint16_t)arg_0x4 - 1u;
    E_10237bcc: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10237cd4u + eax * 4u));
    edx = (in_edx & 0xffff0000u) | (uint16_t)arg_0x8;
    switch (t1 - XI_RD)
    {
    case 0x10237bd8u: goto L_10237bd8;
    case 0x10237be5u: goto L_10237be5;
    case 0x10237c15u: goto L_10237c15;
    case 0x10237c52u: goto L_10237c52;
    case 0x10237c73u: goto L_10237c73;
    case 0x10237c9au: goto L_10237c9a;
    default: XI_TRAP(0u, "switch");
    }
    { *out_eax = 0; return; }
L_10237bd8: ;
    E_10237bd8: ;
    if ((int16_t)edx < 3) goto L_10237be5;
    eax = (uint32_t)(int16_t)edx;
    E_10237be0: ;
    if ((int32_t)eax <= 4) goto L_10237c15;
L_10237be5: ;
    E_10237be5: ;
    if ((int16_t)edx < 3)
    {
    E_10237beb: ;
        t8 = (uint32_t)(int16_t)edx - 1u;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(t8));
        CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, (uint32_t)(uintptr_t)(self)), (*out_edx), (*out_esi), (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    }
    E_10237bf7: ;
    if ((XI_GLOBAL(uint32_t, 0x10456aa4u)) != 0u) goto L_10237c19;
    eax = (XI_GLOBAL(uint32_t, 0x10456aa4u));
    E_10237c00: ;
    t9 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fb8u)) + 0x14u));
    *out_eax = eax;
    t10 = Dancer_SetStateIfIdle(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106693fcu))), t9, t9, (pnx_sp0_src - 0xcu));
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
L_10237c15: ;
    E_10237c15: ;
    *out_esi = in_esi;
    *out_edx = edx;
    { *out_eax = eax; return; }
L_10237c19: ;
    E_10237c19: ;
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fb4u)) + 0x14u)) & 0x80000007u) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fb4u)) + 0x14u)) & 0x80000007u;
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668facu)) + 0x14u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fb8u)) + 0x14u)) * 8u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fb4u)) + 0x14u)) & 0x80000007u;
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668facu)) + 0x14u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fb8u)) + 0x14u)) * 8u;
    E_10237c3d: ;
        eax = (eax - 1u | 0xfffffff8u) + 1u;
    }
    E_10237c42: ;
    t12 = eax + ecx * 8u;
    t13 = (XI_GLOBAL(uint32_t, 0x10668fd8u));
    xi_st32(XI_PTR(unsigned char *, t13 + 0x1cu), (uint32_t)(t12));
    *out_esi = in_esi;
    *out_edx = t13;
    { *out_eax = eax; return; }
L_10237c52: ;
    E_10237c52: ;
    if ((uint16_t)arg_0x8 != 3u)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)arg_0x8;
        goto L_10237c7e;
    }
    E_10237c5d: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    arg_0x8 = 3u;
    arg_0x4 = 4u;
    *out_esi = in_esi;
    *out_edx = edx;
    { *out_eax = pnx_gcall_at(pnx_sp0_src, xi_ld32(XI_PTR(unsigned char *, t4 + 0x18u)), 0x17u, t4, (uint32_t)(uintptr_t)(self), edx, 2u, arg_0x4, arg_0x8); return; }
L_10237c73: ;
    E_10237c73: ;
    if ((uint16_t)arg_0x8 == 3u)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)arg_0x8;
        goto L_10237c8b;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)arg_0x8;
L_10237c7e: ;
    E_10237c7e: ;
    if ((uint16_t)eax != 4u)
    {
    E_10237c84: ;
        t5 = (uint32_t)(int16_t)eax - 1u;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(t5));
        edx = t5;
    }
L_10237c8b: ;
    E_10237c8b: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = edx;
    t6 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, (uint32_t)(uintptr_t)(self)), (*out_edx), (*out_esi), (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t7 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t7;
    { *out_eax = t6; return; }
L_10237c9a: ;
    E_10237c9a: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = edx;
    t2 = SetMusicTrackVolume_B(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), (*out_esi), (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t3 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t3;
    { *out_eax = t2; return; }
L_10237cad: ;
    E_10237cad: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        edx = in_edx;
        goto L_10237c15;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    E_10237cb8: ;
    t14 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    arg_0x8 = 0u;
    t15 = ((uint32_t)(uintptr_t)(self) & 0xffff0000u) | (uint16_t)(t14 + 1u);
    arg_0x4 = t15;
    *out_esi = in_esi;
    { *out_eax = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, eax), in_af, in_cf, in_df, eax, reg_ebp, reg_ebx, reg_edi, in_edx, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, (*out_esi), (pnx_sp0_src - 0x0u), arg_0x4, arg_0x8, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); return; }
}
