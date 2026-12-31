/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102390d0 */
#define XI_TYPED
#include "CIwTownMenu_OnKeyDown_102390d0.h"
#include "CIwTownMenu_fn_10238f50_10238f50.h"

/* not converted yet: CTkMouse_fn_10037b30 */
#ifdef XI_JUDGE32
#include "CTkMouse_fn_10037b30_10037b30.h"
#ifdef XI_STACK
#define CTkMouse_fn_10037b30(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(CTkMouse_fn_10037b30)((struct CTkMouse *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define CTkMouse_fn_10037b30(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(CTkMouse_fn_10037b30)((struct CTkMouse *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t CTkMouse_fn_10037b30(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define CTkMouse_fn_10037b30(sp, ...) (CTkMouse_fn_10037b30)(__VA_ARGS__)
#endif
/* not converted yet: CTkMoneyCtrl_fn_10037b90 */
#ifdef XI_JUDGE32
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#ifdef XI_STACK
#define CTkMoneyCtrl_fn_10037b90(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(CTkMoneyCtrl_fn_10037b90)((struct CTkMoneyCtrl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define CTkMoneyCtrl_fn_10037b90(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(CTkMoneyCtrl_fn_10037b90)((struct CTkMoneyCtrl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t CTkMoneyCtrl_fn_10037b90(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define CTkMoneyCtrl_fn_10037b90(sp, ...) (CTkMoneyCtrl_fn_10037b90)(__VA_ARGS__)
#endif
/* not converted yet: SetMusicTrackVolume_B */
#ifdef XI_JUDGE32
#include "SetMusicTrackVolume_B_10037bf0.h"
#ifdef XI_STACK
#define SetMusicTrackVolume_B(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(SetMusicTrackVolume_B)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define SetMusicTrackVolume_B(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(SetMusicTrackVolume_B)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t SetMusicTrackVolume_B(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define SetMusicTrackVolume_B(sp, ...) (SetMusicTrackVolume_B)(__VA_ARGS__)
#endif
uintptr_t CIwTownMenu_OnKeyDown(uint32_t pnx_entry, struct o_102390d0_1 *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_ebx, struct o_102390d0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uint32_t t1;
    uintptr_t t10;
    struct o_10237730_v126 *t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_102390e2;
        case 2:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_ebx = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_ebx = l_c;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_102390f3;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_ebx = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_ebx = l_c;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10239102;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_ebx = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_ebx = l_c;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10239112;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_ebx = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_ebx = l_c;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10239122;
        case 6:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_ebx = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_ebx = l_c;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10239139;
        case 7:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_ebx = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_ebx = l_c;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10239157;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_ebx = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_ebx = l_c;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10239166;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1023916d;
        default:
            break;
    }
E_102390d0:;
    if (self->a_0[0].f_20 == 1u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1023916d;
    }
E_102390e2:;
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 8u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        goto L_10239166;
    }
E_102390f3:;
    switch ((uint32_t)(((uint32_t)((int16_t)arg1)) - 1u))
    {
        case 0:
            ;
        case 1:
            ;
        case 8:
            goto L_10239102;
        case 4:
            goto L_10239139;
        case 5:
            ecx = 2u;
            goto L_10239157;
        case 2:
            ;
        case 3:
            ;
        case 6:
            ;
        case 7:
            eax = ((uint32_t)((int16_t)arg1)) - 1u;
            goto L_10239166;
        default:
            XI_TRAP(0x2390fbu, "switch");
    }
    return 0;
L_10239102:;
E_10239102:;
    t5 = ((uint32_t)((int16_t)arg2)) - 1u;
    t6 = self->a_0[0].f_1c;
    self->a_0[0].f_14 = t5;
    if (t6 != (uint32_t)((int16_t)arg2))
    {
        eax = t5;
    E_10239112:;
        *out_ebx = (in_ebx & 0xffff0000u) | ((uint16_t)arg2);
        *out_eax = eax;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        t7 = (XI_AT(-20) CIwTownMenu_fn_10238f50(eax, 0u, 0u, edx, 0u, 0u, out_edx));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        self->a_0[0].f_1c = (uint32_t)((uint32_t)((int16_t)arg2));
        (CTkMouse_fn_10037b30(-16, t8, edx, 0u, pnx_callee_st, &pnx_callee_top, 0u, out_ecx, out_edx), 0u);
    }
E_10239122:;
    t10 = self->a_0[0].f_14;
    t11 = g_10668fd8;
    t11->a_0[0].f_1c = t10;
    self->a_0[0].f_1c = (uint32_t)((uint32_t)((int16_t)arg2));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = (uint32_t)((int16_t)arg2);
    return (uintptr_t)t11;
L_10239139:;
E_10239139:;
    self->a_0[0].f_18 = 1u;
    t3 = ((uint32_t)((int16_t)arg2)) - 1u;
    self->a_0[0].f_14 = t3;
    self->a_0[0].f_20 = 1u;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    t4 = CTkMoneyCtrl_fn_10037b90(-16, t3, edx, 0u, pnx_callee_st, &pnx_callee_top, 0u, out_ecx, out_edx);
    self->a_0[0].f_1c = (uint32_t)((uint32_t)((int16_t)arg2));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = (uint32_t)((int16_t)arg2);
    return t4;
L_10239157:;
E_10239157:;
    self->a_0[0].f_18 = 0xffffffffu;
    self->a_0[0].f_20 = 1u;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    t2 = SetMusicTrackVolume_B(-16, ecx, edx, 0u, pnx_callee_st, &pnx_callee_top, 0u, out_ecx, out_edx);
    eax = t2;
L_10239166:;
E_10239166:;
    self->a_0[0].f_1c = (uint32_t)((uint32_t)((int16_t)arg2));
    edx = (uint32_t)((int16_t)arg2);
L_1023916d:;
E_1023916d:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef CTkMouse_fn_10037b30
#undef CTkMoneyCtrl_fn_10037b90
#undef SetMusicTrackVolume_B
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwTownMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a11) CIwTownMenu_OnKeyDown(((a0) == 0x102390e2u ? 1u : (a0) == 0x102390f3u ? 2u : (a0) == 0x10239102u ? 3u : (a0) == 0x10239112u ? 4u : (a0) == 0x10239122u ? 5u : (a0) == 0x10239139u ? 6u : (a0) == 0x10239157u ? 7u : (a0) == 0x10239166u ? 8u : (a0) == 0x1023916du ? 9u : 0u), (struct o_102390d0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (struct o_102390d0_1 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
