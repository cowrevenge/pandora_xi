/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10242060 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "LobbyMenu_OnKeyDown_10242060.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "SetMusicTrackVolume_B_10037bf0.h"
#include "YmSePlayBeep_10037c50.h"
#include "YmSePlayWindowSelect_10037e90.h"
#include "menu_lobbywin_fn_102421e0_102421e0.h"

uintptr_t LobbyMenu_OnKeyDown(struct o_10242060_0 *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    double d10;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_1012f620_v20 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_1012f620_v20 *t7;
    uintptr_t t8;
    uintptr_t t9;
    if (self->f_1c == 1u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_10242181;
    }
    self->f_28 = 0u;
    self->f_2c = 0u;
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 8u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        edx = in_edx;
        goto L_10242181;
    }
    switch (((uint32_t)((int16_t)arg1)) - 1u)
    {
        case 0:
            ;
        case 1:
            ;
        case 2:
            ;
        case 3:
            ;
        case 8:
            goto L_10242097;
        case 7:
            goto L_102420e8;
        case 4:
            goto L_10242139;
        case 5:
            goto L_10242169;
        case 6:
            eax = ((uint32_t)((int16_t)arg1)) - 1u;
            edx = in_edx;
            goto L_10242181;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10242097:;
    t16 = ((uint32_t)((int16_t)arg2)) - 1u;
    *((uintptr_t *)&g_10668c78.a_0[0].p_414) = t16;
    if (t16 == self->f_18)
    {
        eax = t16;
    }
    else
    {
        eax = t16;
        ecx = self->f_18;
        (XI_AT(-16) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), reg_esi, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_414);
    }
    self->f_18 = eax;
    if ((*(uint32_t *)((unsigned char *)self + XI_BY(0xac, 0x10c) + ((int32_t)((uint32_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_414)))) * XI_BY(176, 272))) == 0u)
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_414);
        edx = (uint32_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_414)) * 0xb0u;
        goto L_10242181;
    }
    eax = *((uintptr_t *)&g_10668c78.a_0[0].p_414);
    edx = (uint32_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_414)) * 0xb0u;
    edi = *(uint32_t *)((unsigned char *)self + XI_BY(0xac, 0x10c) + ((int32_t)((uint32_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_414)))) * XI_BY(176, 272));
    *out_eax = eax;
    *out_edx = edx;
    t17 = ((XI_AT(-20) menu_lobbywin_fn_102421e0(0u, (struct o_102421e0_1 *)self, reg_ebp, reg_ebx, reg_edi, reg_esi, in_sf, (struct o_102421e0_7 *)reg_ebp, reg_ebx, (struct o_102421e0_7 *)reg_edi, (struct o_102421e0_1 *)reg_esi, 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t18 = (*out_edx);
    *(&g_10487f58.a_4[21]) = edi;
    *out_edx = t18;
    return t17;
L_102420e8:;
    if ((*((struct o_10164b80_v98 **)&g_10668c78.a_0[0].p_40c)) == 0)
    {
        eax = (uintptr_t)(*((struct o_10164b80_v98 **)&g_10668c78.a_0[0].p_40c));
        edx = in_edx;
        goto L_10242181;
    }
    eax = (uintptr_t)(*((struct o_10164b80_v98 **)&g_10668c78.a_0[0].p_40c));
    if (((struct o_10164b80_v98 *)eax)->f_8 == 0)
    {
        edx = in_edx;
        goto L_10242181;
    }
    ecx = (uintptr_t)((struct o_10164b80_v98 *)eax)->f_8;
    if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x68, 0xc4) + ((int32_t)((uint32_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_414)))) * XI_BY(176, 272))) != 0)
    {
        eax = (uint32_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_414)) * 0xb0u;
        edx = *(uintptr_t *)((unsigned char *)self + XI_BY(0x68, 0xc4) + ((int32_t)((uint32_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_414)))) * XI_BY(176, 272));
        goto L_10242121;
    }
    eax = (uint32_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_414)) * 0xb0u;
    edx = *(uintptr_t *)((unsigned char *)self + XI_BY(0x68, 0xc4) + ((int32_t)((uint32_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_414)))) * XI_BY(176, 272));
L_10242116:;
    *out_eax = eax;
    *out_edx = edx;
    t8 = (XI_AT(-16) YmSePlayBeep((void **)ecx, (*out_edx), reg_esi, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
    t9 = (*out_edx);
    d10 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t9;
    xi_fpush(pnx_st, pnx_top, d10);
    return t8;
L_10242121:;
    *out_eax = (uint32_t)eax;
    t11 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), ecx, 0u, edx, out_edx);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    *out_edx = t13;
    t14 = (XI_AT(-16) YmSePlayWindowSelect((void **)t12, (*out_edx), reg_esi, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
    t15 = (*out_edx);
    *out_edx = t15;
    return t14;
L_10242139:;
    t5 = ((uint32_t)((int16_t)arg2)) - 1u;
    *((uintptr_t *)&g_10668c78.a_0[0].p_414) = t5;
    if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x68, 0xc4) + ((int32_t)((uint32_t)t5)) * XI_BY(176, 272))) == 0)
    {
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x68, 0xc4) + ((int32_t)((uint32_t)t5)) * XI_BY(176, 272));
        ecx = (uint32_t)t5 * 5u;
        edx = (uint32_t)t5 * 0xb0u;
        goto L_10242116;
    }
    eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x68, 0xc4) + ((int32_t)((uint32_t)t5)) * XI_BY(176, 272));
    ecx = (uint32_t)t5 * 5u;
    edx = (uint32_t)t5 * 0xb0u;
    *out_edx = edx;
    (XI_AT(-16) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), reg_esi, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
    t6 = (*out_edx);
    t7 = self->f_8;
    self->f_1c = 1u;
    t7->f_5d = (uint8_t)1u;
    *out_edx = t6;
    return (uintptr_t)t7;
L_10242169:;
    t2 = self->f_8;
    self->f_1c = 1u;
    t2->f_5d = (uint8_t)1u;
    *((uintptr_t *)&g_10668c78.a_0[0].p_414) = 0xffffffffu;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = in_edx;
    t3 = (XI_AT(-16) SetMusicTrackVolume_B((void **)t2, (*out_edx), reg_esi, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_10242181:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LobbyMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) LobbyMenu_OnKeyDown((struct o_10242060_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
