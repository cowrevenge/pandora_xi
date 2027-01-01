/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102379d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwFaceMenu_OnKeyDown_102379d0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "SetMusicTrackVolume_B_10037bf0.h"
#include "StDancer_SetHead_10251710.h"

void CIwFaceMenu_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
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
    case 0x102379e1u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102379e1;
    case 0x102379ecu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102379ec;
    case 0x102379f8u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102379f8;
    case 0x10237a00u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237a00;
    case 0x10237a05u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237a05;
    case 0x10237a0bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237a0b;
    case 0x10237a17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237a17;
    case 0x10237a20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237a20;
    case 0x10237a35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237a35;
    case 0x10237a39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237a39;
    case 0x10237a5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237a5d;
    case 0x10237a62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237a62;
    case 0x10237a72u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237a72;
    case 0x10237a7du: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237a7d;
    case 0x10237a93u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237a93;
    case 0x10237a9eu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237a9e;
    case 0x10237aa4u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237aa4;
    case 0x10237aabu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237aab;
    case 0x10237abau: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237aba;
    case 0x10237acdu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237acd;
    case 0x10237ad8u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10237ad8;
    default: break;
    }

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) == 1u) goto L_10237acd;
    E_102379e1: ;
    if ((uint32_t)(int16_t)(uint16_t)arg_0x4 - 1u > 8u)
    {
        eax = (uint32_t)(int16_t)(uint16_t)arg_0x4 - 1u;
        edx = in_edx;
        goto L_10237a35;
    }
    eax = (uint32_t)(int16_t)(uint16_t)arg_0x4 - 1u;
    E_102379ec: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10237af4u + eax * 4u));
    edx = (in_edx & 0xffff0000u) | (uint16_t)arg_0x8;
    switch (t1 - XI_RD)
    {
    case 0x102379f8u: goto L_102379f8;
    case 0x10237a05u: goto L_10237a05;
    case 0x10237a35u: goto L_10237a35;
    case 0x10237a72u: goto L_10237a72;
    case 0x10237a93u: goto L_10237a93;
    case 0x10237abau: goto L_10237aba;
    default: XI_TRAP(0u, "switch");
    }
    { *out_eax = 0; return; }
L_102379f8: ;
    E_102379f8: ;
    if ((int16_t)edx < 9) goto L_10237a05;
    eax = (uint32_t)(int16_t)edx;
    E_10237a00: ;
    if ((int32_t)eax <= 10) goto L_10237a35;
L_10237a05: ;
    E_10237a05: ;
    if ((int16_t)edx < 9)
    {
    E_10237a0b: ;
        t8 = (uint32_t)(int16_t)edx - 1u;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(t8));
        CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, (uint32_t)(uintptr_t)(self)), (*out_edx), (*out_esi), (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    }
    E_10237a17: ;
    if ((XI_GLOBAL(uint32_t, 0x10456aa4u)) != 0u) goto L_10237a39;
    eax = (XI_GLOBAL(uint32_t, 0x10456aa4u));
    E_10237a20: ;
    t9 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fb4u)) + 0x14u));
    *out_eax = eax;
    t10 = StDancer_SetHead(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106693fcu))), t9, reg_ebx, reg_edi, t9, (*out_esi), (pnx_sp0_src - 0xcu));
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
L_10237a35: ;
    E_10237a35: ;
    *out_esi = in_esi;
    *out_edx = edx;
    { *out_eax = eax; return; }
L_10237a39: ;
    E_10237a39: ;
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fb4u)) + 0x14u)) & 0x80000007u) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fb4u)) + 0x14u)) & 0x80000007u;
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668facu)) + 0x14u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fb8u)) + 0x14u)) * 8u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fb4u)) + 0x14u)) & 0x80000007u;
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668facu)) + 0x14u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668fb8u)) + 0x14u)) * 8u;
    E_10237a5d: ;
        eax = (eax - 1u | 0xfffffff8u) + 1u;
    }
    E_10237a62: ;
    t12 = eax + ecx * 8u;
    t13 = (XI_GLOBAL(uint32_t, 0x10668fd8u));
    xi_st32(XI_PTR(unsigned char *, t13 + 0x1cu), (uint32_t)(t12));
    *out_esi = in_esi;
    *out_edx = t13;
    { *out_eax = eax; return; }
L_10237a72: ;
    E_10237a72: ;
    if ((uint16_t)arg_0x8 != 9u)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)arg_0x8;
        goto L_10237a9e;
    }
    E_10237a7d: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    arg_0x8 = 9u;
    arg_0x4 = 4u;
    *out_esi = in_esi;
    *out_edx = edx;
    { *out_eax = pnx_gcall_at(pnx_sp0_src, xi_ld32(XI_PTR(unsigned char *, t4 + 0x18u)), 0x17u, t4, (uint32_t)(uintptr_t)(self), edx, 2u, arg_0x4, arg_0x8); return; }
L_10237a93: ;
    E_10237a93: ;
    if ((uint16_t)arg_0x8 == 9u)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)arg_0x8;
        goto L_10237aab;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)arg_0x8;
L_10237a9e: ;
    E_10237a9e: ;
    if ((uint16_t)eax != 0xau)
    {
    E_10237aa4: ;
        t5 = (uint32_t)(int16_t)eax - 1u;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(t5));
        edx = t5;
    }
L_10237aab: ;
    E_10237aab: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = edx;
    t6 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, (uint32_t)(uintptr_t)(self)), (*out_edx), (*out_esi), (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t7 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t7;
    { *out_eax = t6; return; }
L_10237aba: ;
    E_10237aba: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = edx;
    t2 = SetMusicTrackVolume_B(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), (*out_esi), (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t3 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t3;
    { *out_eax = t2; return; }
L_10237acd: ;
    E_10237acd: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        edx = in_edx;
        goto L_10237a35;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    E_10237ad8: ;
    t14 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    arg_0x8 = 0u;
    t15 = ((uint32_t)(uintptr_t)(self) & 0xffff0000u) | (uint16_t)(t14 + 1u);
    arg_0x4 = t15;
    *out_esi = in_esi;
    { *out_eax = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, eax), in_af, in_cf, in_df, eax, reg_ebp, reg_ebx, reg_edi, in_edx, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, (*out_esi), (pnx_sp0_src - 0x0u), arg_0x4, arg_0x8, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); return; }
}
