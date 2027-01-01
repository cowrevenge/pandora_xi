/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013e880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkLoot_OnKeyDown_1013e880.h"
#include "CTkLoot_CloseLoot_1013f090.h"
#include "CTkLoot_OnKeyDown_inner_step_1013f340.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "KaHelpMes_ClearHelpMes_102211b0.h"
#include "YmSePlayBeep_10037c50.h"
#include "YmSePlayWindowSelect_10037e90.h"

uint32_t CTkLoot_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    if ((uint32_t)(int16_t)arg1 - 1u > 8u)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
        edx = in_edx;
        goto L_1013eaf0;
    }
    switch ((uint32_t)(int16_t)arg1 - 1u)
    {
    case 4: goto L_1013e8b4;
    case 5: goto L_1013e944;
    case 3: goto L_1013e954;
    case 2: goto L_1013e982;
    case 1: goto L_1013e9c4;
    case 0: goto L_1013e9f1;
    case 8: goto L_1013ea57;
    case 7: goto L_1013eabe;
    case 6: eax = (uint32_t)(int16_t)arg1 - 1u; edx = in_edx; goto L_1013eaf0;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_1013e8b4: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15eu), (uint16_t)((uint16_t)(arg2 - 1u)));
    t41 = (uint16_t)(arg2 - 1u);
    if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + t41 * 0x20u + 0x1cu)) == 0u)
    {
        eax = arg2 - 1u;
        edx = arg2;
        goto L_1013eaf0;
    }
    ecx = t41;
    edi = t41 << 5u;
    if ((uint16_t)(arg2 - 1u) >= xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15cu)))
    {
        eax = arg2 - 1u;
        edx = arg2;
        goto L_1013eaf0;
    }
    if (xi_ld16(XI_PTR(unsigned char *, ecx * 0x20u + (uint32_t)(uintptr_t)(self) + 0x20u)) != 0xffffu) goto L_1013e900;
    ecx = ecx * 0x20u + 0x20u;
    *out_eax = arg2 - 1u;
    *out_edx = arg2;
    t42 = YmSePlayBeep(XI_CAST(unsigned char *, ecx), (*out_edx), reg_esi, (pnx_sp0_src - 0x18u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t43 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t43;
    return t42;
L_1013e900: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(int16_t)arg2));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_ebx = 0u;
    *out_edi = edi;
    CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t)(int16_t)arg2, 1u, (*out_ebx), (*out_edi), (*out_edx), (pnx_sp0_src - 0x28u), out_edx);
    t44 = (uint32_t)(uintptr_t)(self) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15eu)) * 0x20u + 0x1cu;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t44));
    t45 = xi_ld32(pnx_sp0 + (-6));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t45));
    t46 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t46));
    *out_eax = t44;
    *out_edx = t46;
    t47 = CTkLoot_OnKeyDown_inner_step(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057821cu))), 0u, in_df, reg_ebp, (*out_ebx), (*out_edx), in_zf, (pnx_sp0_src - 0x24u), t46, t45, t44, out_edx);
    t48 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t48;
    return t47;
L_1013e944: ;
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t39 = (CTkLoot_CloseLoot(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t40 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t40;
    return t39;
L_1013e954: ;
    if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15eu)) == 0u)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
        edx = in_edx;
    }
    else
    {
        *out_eax = (uint32_t)(int16_t)arg1 - 1u;
        *out_edx = in_edx;
        t33 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, (uint32_t)(uintptr_t)(self)), (*out_edx), reg_esi, (pnx_sp0_src - 0x18u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
        t34 = (*out_edx);
        eax = t33;
        edx = t34;
    }
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    *out_ebx = 0u;
    *out_edx = edx;
    t35 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, t35), 0u, 0u, in_df, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), reg_esi, (pnx_sp0_src - 0x20u), 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t36 = (*out_ecx);
    t37 = (*out_edx);
    t38 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x160u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t38 + 0x4cu))));
    *out_ebx = in_ebx;
    *out_edx = t37;
    return t38;
L_1013e982: ;
    if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15eu)) == xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15cu)) - 1u)
    {
        eax = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15eu));
        ecx = (uint32_t)(uintptr_t)(self);
        edx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15cu)) - 1u;
    }
    else
    {
        eax = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15eu));
        edx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15cu)) - 1u;
        *out_eax = eax;
        *out_edx = edx;
        t26 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, (uint32_t)(uintptr_t)(self)), (*out_edx), reg_esi, (pnx_sp0_src - 0x18u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
        t27 = (*out_ecx);
        t28 = (*out_edx);
        eax = t26;
        ecx = t27;
        edx = t28;
    }
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    t29 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15cu));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t29));
    *out_ebx = 0u;
    t30 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 0u, 0u, in_df, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), reg_esi, (pnx_sp0_src - 0x20u), t29, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t31 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu));
    t32 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x160u), (uint8_t)((uint8_t)t31));
    *out_ebx = in_ebx;
    *out_edx = t32;
    return (t30 & 0xffffff00u) | t31;
L_1013e9c4: ;
    if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15eu)) == (uint32_t)(int16_t)arg2 - 1u)
    {
        ecx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15eu));
        edx = (uint32_t)(int16_t)arg2 - 1u;
    }
    else
    {
        ecx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15eu));
        *out_edx = (uint32_t)(int16_t)arg2 - 1u;
        CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), (*out_edx), reg_esi, (pnx_sp0_src - 0x18u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
        t23 = (*out_ecx);
        t24 = (*out_edx);
        ecx = t23;
        edx = t24;
    }
    t25 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x160u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t25 + 0x4cu))));
    *out_ebx = in_ebx;
    *out_edx = edx;
    return t25;
L_1013e9f1: ;
    if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15cu)) == 0u)
    {
        edx = in_edx;
        goto L_1013ea30;
    }
    eax = ((uint32_t)(int16_t)arg1 - 1u & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15cu));
    if ((int32_t)((uint32_t)(int16_t)arg2 - 1u) < (int32_t)(uint16_t)eax)
    {
        edx = (uint32_t)(int16_t)arg2 - 1u;
        goto L_1013ea30;
    }
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
    *out_ebx = 0u;
    *out_edx = (uint32_t)(int16_t)arg2 - 1u;
    t17 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 0u, 0u, in_df, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), reg_esi, (pnx_sp0_src - 0x20u), eax, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t18 = (*out_edx);
    t19 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x160u), (uint8_t)((uint8_t)t19));
    *out_ebx = in_ebx;
    *out_edx = (t18 & 0xffffff00u) | t19;
    return t17;
L_1013ea30: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x160u)) == (uint16_t)arg2)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x160u));
    }
    else
    {
        eax = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x160u));
        *out_eax = eax;
        *out_edx = edx;
        t20 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, arg2), (*out_edx), reg_esi, (pnx_sp0_src - 0x18u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
        t21 = (*out_edx);
        eax = t20;
        edx = t21;
    }
    t22 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x160u), (uint8_t)((uint8_t)t22));
    *out_ebx = in_ebx;
    *out_edx = (edx & 0xffffff00u) | t22;
    return eax;
L_1013ea57: ;
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu)) + 0x52u)) <= 0)
    {
        eax = ((uint32_t)(int16_t)arg1 - 1u & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu)) + 0x52u));
        ecx = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
        edx = in_edx;
        goto L_1013eaa1;
    }
    eax = ((uint32_t)(int16_t)arg1 - 1u & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu)) + 0x52u));
    ecx = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
    if ((int16_t)eax > (int32_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15cu)))
    {
        eax = (uint32_t)(int16_t)eax;
        edx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15cu));
        goto L_1013eaa1;
    }
    eax = (uint32_t)(int16_t)eax;
    edx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15cu));
    if (xi_ld8(XI_PTR(unsigned char *, ecx + 0x4eu)) == 0u) goto L_1013eaf0;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x160u)) == eax) goto L_1013eaf0;
    ecx = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x160u));
    *out_eax = eax;
    t11 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), (*out_edx), reg_esi, (pnx_sp0_src - 0x18u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t12 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu));
    t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x160u), (uint8_t)((uint8_t)t12));
    *out_edx = t13;
    return (t11 & 0xffffff00u) | t12;
L_1013eaa1: ;
    xi_st8(XI_PTR(unsigned char *, ecx + 0x4cu), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    t14 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15cu));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t14));
    *out_ebx = 0u;
    *out_edx = edx;
    t15 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 0u, 0u, in_df, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), reg_esi, (pnx_sp0_src - 0x20u), t14, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t16 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t16;
    return t15;
L_1013eabe: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x164u)) == 0u)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
        edx = in_edx;
    }
    else
    {
        xi_st32(pnx_sp0 + (-24), (uint32_t)(2u));
        *out_edx = (XI_GLOBAL(uint32_t, 0x105781f8u));
        t2 = (XI_GLOBAL(uint32_t, 0x105781f8u));
        { pnx_callee_eax = (*out_eax); (KaHelpMes_ClearHelpMes(t2 + 0x20u, 2u, 0u, in_df, reg_ebp, (*out_ebx), (*out_edi), reg_esi, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax); }
        t3 = (*out_edx);
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        t4 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x164u)) + 8u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t4));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x164u));
        t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x164u));
        t6 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t4, 0u, t3, out_edx);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        *out_edx = t8;
        t9 = YmSePlayWindowSelect(XI_CAST(unsigned char *, t7), (*out_edx), reg_esi, (pnx_sp0_src - 0x18u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
L_1013eaf0: ;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}
