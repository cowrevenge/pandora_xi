/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10205cc0 */
#define XI_TYPED
#include "YkWndPartyLeader1_fn_10205cc0_10205cc0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "FsConfig_setConfigValue_10193830.h"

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
/* not converted yet: party_solicit_play_sound */
#ifdef XI_JUDGE32
#include "party_solicit_play_sound_10038070.h"
#ifdef XI_STACK
#define party_solicit_play_sound(sp, a0, a1, a2, a4, a5, a6, a7, a8, ...) ((uintptr_t)(uint32_t)(party_solicit_play_sound)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define party_solicit_play_sound(sp, a0, a1, a2, a4, a5, a6, a7, a8, ...) ((uintptr_t)(uint32_t)(party_solicit_play_sound)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t party_solicit_play_sound(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, ...);
#define party_solicit_play_sound(sp, ...) (party_solicit_play_sound)(__VA_ARGS__)
#endif
uintptr_t YkWndPartyLeader1_fn_10205cc0(uint32_t pnx_entry, struct o_10205cc0_1 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_edx, uint32_t in_esi, struct o_10205cc0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (uintptr_t)((struct o_10205cc0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10205ccd;
        case 2:
            ecx = (uintptr_t)((struct o_10205cc0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10205cd0;
        case 3:
            eax = (uint32_t)(*out_eax);
            self = ((struct o_10205cc0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10205ce3;
        case 4:
            self = ((struct o_10205cc0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10205cec;
        case 5:
            eax = (uint32_t)(*out_eax);
            self = ((struct o_10205cc0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10205cf2;
        case 6:
            self = ((struct o_10205cc0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10205cf6;
        case 7:
            eax = (uint32_t)(*out_eax);
            self = ((struct o_10205cc0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10205cf7;
        case 8:
            eax = (uint32_t)(*out_eax);
            self = ((struct o_10205cc0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10205d01;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10205cc0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10205d06;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10205cc0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10205d20;
        default:
            break;
    }
E_10205cc0:;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_10205ce3;
    }
E_10205ccd:;
    if (((uint32_t)((int16_t)arg1)) != 6u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 6u;
        edx = in_edx;
        goto L_10205d20;
    }
E_10205cd0:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 6u;
    *out_edx = in_edx;
    t1 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10385400), 0u, out_edx));
    t2 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t2;
    return t1;
L_10205ce3:;
E_10205ce3:;
    if (((int16_t)arg2) > 0)
    {
        goto L_10205cf6;
    }
E_10205cec:;
    if (((int16_t)arg2) < 9)
    {
        goto L_10205cf6;
    }
E_10205cf2:;
    eax = 0u;
L_10205cf7:;
E_10205cf7:;
    self->a_0[0].f_14 = (uint32_t)((uint32_t)((int16_t)eax));
    if (((uint32_t)((int16_t)eax)) != 0u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = (uint32_t)((int16_t)eax);
    E_10205d01:;
        *out_edx = in_edx;
        (CTkMoneyCtrl_fn_10037b90(-8, (uintptr_t)self, edx, 0u, pnx_callee_st, &pnx_callee_top, 0u, out_ecx, out_edx), 0u);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        ecx = t3;
        edx = t4;
    }
E_10205d06:;
    t5 = self->a_0[0].f_14;
    *out_eax = t5;
    *out_edx = edx;
    t6 = ((uint32_t)party_solicit_play_sound(-12, t5, edx, 0u, pnx_callee_st, &pnx_callee_top, 0u, out_ecx, out_edx, t5));
    t7 = (*out_edx);
    t8 = self->a_0[0].f_14;
    *out_edx = t7;
    t9 = ((XI_AT(-20) FsConfig_setConfigValue(0xc7u, t8, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
L_10205d20:;
E_10205d20:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_10205cf6:;
E_10205cf6:;
    eax = arg2 - 1u;
    goto L_10205cf7;
}

#undef CTkMoneyCtrl_fn_10037b90
#undef party_solicit_play_sound
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLeader1_fn_10205cc0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) YkWndPartyLeader1_fn_10205cc0(((a0) == 0x10205ccdu ? 1u : (a0) == 0x10205cd0u ? 2u : (a0) == 0x10205ce3u ? 3u : (a0) == 0x10205cecu ? 4u : (a0) == 0x10205cf2u ? 5u : (a0) == 0x10205cf6u ? 6u : (a0) == 0x10205cf7u ? 7u : (a0) == 0x10205d01u ? 8u : (a0) == 0x10205d06u ? 9u : (a0) == 0x10205d20u ? 10u : 0u), (struct o_10205cc0_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (struct o_10205cc0_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
