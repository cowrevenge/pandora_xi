/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102405f0 */
#define XI_TYPED
#include "menu_lobbywinSubA_OnKeyDown_102405f0.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkMouse_RequestJumpWindow_10124b70.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "LobbyMenuProc_shared_step_1023ffd0.h"
#include "YmSePlayBeep_10037c50.h"

/* not converted yet: CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol_10118170.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, ...) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol)((a0), (struct CTkMenuCtrlData *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, ...) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol)((a0), (struct CTkMenuCtrlData *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol(sp, ...) (CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol)(__VA_ARGS__)
#endif
uintptr_t menu_lobbywinSubA_OnKeyDown(uint32_t pnx_entry, struct o_102405f0_1 *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_102405f0_1 *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_102405f0_1 *)(*out_ecx));
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_10240601;
        case 2:
            self = ((struct o_102405f0_1 *)(*out_ecx));
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_10240610;
        case 3:
            eax = (*out_eax);
            self = ((struct o_102405f0_1 *)(*out_ecx));
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_1024061f;
        case 4:
            eax = (*out_eax);
            self = ((struct o_102405f0_1 *)(*out_ecx));
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_10240636;
        case 5:
            eax = (*out_eax);
            self = ((struct o_102405f0_1 *)(*out_ecx));
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_10240641;
        case 6:
            eax = (*out_eax);
            self = ((struct o_102405f0_1 *)(*out_ecx));
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_10240645;
        case 7:
            eax = (*out_eax);
            self = ((struct o_102405f0_1 *)(*out_ecx));
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_1024064e;
        case 8:
            eax = (*out_eax);
            self = ((struct o_102405f0_1 *)(*out_ecx));
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_10240656;
        case 9:
            eax = (*out_eax);
            self = ((struct o_102405f0_1 *)(*out_ecx));
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_1024065b;
        case 10:
            eax = (*out_eax);
            self = ((struct o_102405f0_1 *)(*out_ecx));
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_10240664;
        case 11:
            self = ((struct o_102405f0_1 *)(*out_ecx));
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_10240676;
        case 12:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_102406ac;
        default:
            break;
    }
    if (self->f_1c == 1u)
    {
        eax = self->f_1c;
        edx = 1u;
        goto L_102406ac;
    }
E_10240601:;
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 8u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        edx = 1u;
        goto L_102406ac;
    }
E_10240610:;
    switch ((uint32_t)(((uint32_t)((int16_t)arg1)) - 1u))
    {
        case 0:
            ;
        case 1:
            ;
        case 8:
            goto L_1024061f;
        case 4:
            goto L_10240636;
        case 5:
            goto L_10240676;
        case 2:
            ;
        case 3:
            ;
        case 6:
            ;
        case 7:
            eax = ((uint32_t)((int16_t)arg1)) - 1u;
            edx = 1u;
            goto L_102406ac;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1024061f:;
E_1024061f:;
    t22 = ((uint32_t)((int16_t)arg2)) - 1u;
    self->f_18_4 = t22;
    *out_eax = t22;
    *out_edx = 1u;
    t23 = (uint32_t)LobbyMenuProc_shared_step((struct o_1023ffd0_0 *)self, (*out_eax));
    t24 = (uintptr_t)((struct o_102405f0_1 *)(*out_ecx));
    t25 = (*out_edx);
    *out_edx = t25;
    t26 = (XI_AT(-8) CTkMouse_fn_10037b30((void *)t24, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t27 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t27;
    return t26;
L_10240636:;
E_10240636:;
    if (self->a_20[(int32_t)((uint32_t)self->f_18_4)] != 0u)
    {
        eax = self->f_18_4;
        goto L_1024064e;
    }
    eax = self->f_18_4;
E_10240641:;
    if (eax == 1u)
    {
        goto L_1024064e;
    }
E_10240645:;
    *out_eax = (uint32_t)eax;
    *out_edx = 1u;
    t15 = (XI_AT(-8) YmSePlayBeep((void **)self, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t16 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t16;
    return t15;
L_1024064e:;
E_1024064e:;
    if (!(g_10456a4c.f_0_1 & 1u))
    {
        goto L_10240664;
    }
E_10240656:;
    if (eax != 2u)
    {
        goto L_10240664;
    }
E_1024065b:;
    *out_eax = (uint32_t)eax;
    *out_edx = 1u;
    t17 = (XI_AT(-8) YmSePlayBeep((void **)self, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t18 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t18;
    return t17;
L_10240664:;
E_10240664:;
    self->f_1c = 1u;
    t19 = self->f_8;
    ((struct o_102405f0_v64 *)t19)->f_5d = (uint8_t)1u;
    *out_eax = (uint32_t)eax;
    *out_edx = 1u;
    t20 = (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)t19, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t21 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t21;
    return t20;
L_10240676:;
E_10240676:;
    self->f_18_4 = 3u;
    *out_edx = 1u;
    LobbyMenuProc_shared_step((struct o_1023ffd0_0 *)self, (*out_eax));
    t2 = ((struct o_102405f0_1 *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    t4 = t2->f_8;
    t5 = t2->f_18_2;
    ((struct o_102405f0_v64 *)t4)->f_4c = (uint16_t)((uint16_t)(t5 + 1u));
    t6 = (t3 & 0xffff0000u) | ((struct o_102405f0_v64 *)t2->f_8)->f_4c;
    *out_eax = t4;
    *out_edx = t6;
    {
        pnx_callee_eax = (*out_eax);
        t7 = CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol(-12, 0x0u, t2->f_8, (*out_ebx), reg_edi, (*out_edx), reg_esi, reg_edi, reg_esi, t6, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, t6);
    }
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
    t10 = (XI_AT(-8) CTkMouse_RequestJumpWindow((struct o_10124b70_0 *)t9, (*out_edx), reg_esi, out_edx));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = (XI_AT(-8) CTkMouse_fn_10037b30((void *)t11, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
L_102406ac:;
E_102406ac:;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return eax;
}

#undef CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_lobbywinSubA_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) menu_lobbywinSubA_OnKeyDown(((a0) == 0x10240601u ? 1u : (a0) == 0x10240610u ? 2u : (a0) == 0x1024061fu ? 3u : (a0) == 0x10240636u ? 4u : (a0) == 0x10240641u ? 5u : (a0) == 0x10240645u ? 6u : (a0) == 0x1024064eu ? 7u : (a0) == 0x10240656u ? 8u : (a0) == 0x1024065bu ? 9u : (a0) == 0x10240664u ? 10u : (a0) == 0x10240676u ? 11u : (a0) == 0x102406acu ? 12u : 0u), (struct o_102405f0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
