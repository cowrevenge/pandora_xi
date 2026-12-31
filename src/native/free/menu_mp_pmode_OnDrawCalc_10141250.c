/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10141250 */
#define XI_TYPED
#include "menu_mp_pmode_OnDrawCalc_10141250.h"
#include "CTkMenuMng_CTkMenuMng_CloseDrawMenu_1015e6e0.h"

/* not converted yet: XiActorHandle_GetActor */
#ifdef XI_JUDGE32
#include "XiActorHandle_GetActor_10081550.h"
#ifdef XI_STACK
#define XiActorHandle_GetActor(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(XiActorHandle_GetActor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define XiActorHandle_GetActor(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(XiActorHandle_GetActor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t XiActorHandle_GetActor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiActorHandle_GetActor(sp, ...) (XiActorHandle_GetActor)(__VA_ARGS__)
#endif
/* not converted yet: menu_mp_pmode_OnDrawCalc_step_GetActor */
#ifdef XI_JUDGE32
#include "menu_mp_pmode_OnDrawCalc_step_GetActor_10141070.h"
#ifdef XI_STACK
#define menu_mp_pmode_OnDrawCalc_step_GetActor(sp, a1, a2, a3) (menu_mp_pmode_OnDrawCalc_step_GetActor)((uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
#define menu_mp_pmode_OnDrawCalc_step_GetActor(sp, a1, a2, a3) (menu_mp_pmode_OnDrawCalc_step_GetActor)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void menu_mp_pmode_OnDrawCalc_step_GetActor(uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_mp_pmode_OnDrawCalc_step_GetActor(sp, ...) (menu_mp_pmode_OnDrawCalc_step_GetActor)(__VA_ARGS__)
#endif
/* not converted yet: menu_do_HaveData */
#ifdef XI_JUDGE32
#include "menu_do_HaveData_101410d0.h"
#ifdef XI_STACK
#define menu_do_HaveData(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(menu_do_HaveData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#else
#define menu_do_HaveData(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(menu_do_HaveData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#endif
#else
extern uintptr_t menu_do_HaveData(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_do_HaveData(sp, ...) (menu_do_HaveData)(__VA_ARGS__)
#endif
/* not converted yet: menu_mp_pmode_OnDrawCalc_step_HaveTarget */
#ifdef XI_JUDGE32
#include "menu_mp_pmode_OnDrawCalc_step_HaveTarget_101411a0.h"
#ifdef XI_STACK
#define menu_mp_pmode_OnDrawCalc_step_HaveTarget(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) (menu_mp_pmode_OnDrawCalc_step_HaveTarget)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
#define menu_mp_pmode_OnDrawCalc_step_HaveTarget(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) (menu_mp_pmode_OnDrawCalc_step_HaveTarget)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#endif
#else
extern void menu_mp_pmode_OnDrawCalc_step_HaveTarget(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_mp_pmode_OnDrawCalc_step_HaveTarget(sp, ...) (menu_mp_pmode_OnDrawCalc_step_HaveTarget)(__VA_ARGS__)
#endif
/* not converted yet: CTkMenuMng_CTkMenuMng_OpenDrawMenu */
#ifdef XI_JUDGE32
#include "CTkMenuMng_CTkMenuMng_OpenDrawMenu_1015e530.h"
#ifdef XI_STACK
#define CTkMenuMng_CTkMenuMng_OpenDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CTkMenuMng_OpenDrawMenu)((a0), (struct CTkMenuMng *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define CTkMenuMng_CTkMenuMng_OpenDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CTkMenuMng_OpenDrawMenu)((a0), (struct CTkMenuMng *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t CTkMenuMng_CTkMenuMng_OpenDrawMenu(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CTkMenuMng_CTkMenuMng_OpenDrawMenu(sp, ...) (CTkMenuMng_CTkMenuMng_OpenDrawMenu)(__VA_ARGS__)
#endif
/* not converted yet: CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac */
#ifdef XI_JUDGE32
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#ifdef XI_STACK
#define CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(sp, ...) (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac)(__VA_ARGS__)
#endif
uintptr_t menu_mp_pmode_OnDrawCalc(uint32_t pnx_entry, struct o_10141250_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10141250_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t3;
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
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1014125f;
        case 2:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10141277;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10141280;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1014128e;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101412ad;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101412c1;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101412c8;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101412d7;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101412e7;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101412fc;
        default:
            break;
    }
E_10141250:;
    if (((struct o_10079810_v26 *)g_1057876c)->f_68 != 1u)
    {
        eax = g_1057876c;
    E_10141277:;
        if (g_10578254 != 1u)
        {
            edx = in_edx;
        }
        else
        {
        E_10141280:;
            t3 = self->f_8;
            *out_edx = t3;
            CTkMenuMng_CTkMenuMng_OpenDrawMenu(-12, 0x0u, (uintptr_t)(&g_10621838), t3, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, t3, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, t3);
            t4 = (*out_edx);
            edx = t4;
        }
    }
    else
    {
        eax = g_1057876c;
    E_1014125f:;
        t1 = self->f_8;
        *out_edx = in_edx;
        (XI_AT(-28) CTkMenuMng_CTkMenuMng_CloseDrawMenu((struct o_1015e6e0_0 *)(&g_10621838), 0u, 0u, (struct o_1015e6e0_3 *)t1, 1u, 1u, eax, edx, out_eax, &pnx_callee_ecx, out_edx));
        t2 = (*out_edx);
        edx = t2;
    }
E_1014128e:;
    t5 = ((struct o_10079810_v26 *)g_1057876c)->f_68;
    g_10578254 = t5;
    *out_eax = t5;
    *out_edx = edx;
    t6 = XiActorHandle_GetActor(-8, (uintptr_t)(&g_1047d600), edx, 0u, out_eax, out_edx);
    t7 = (*out_edx);
    if (t6 != 0)
    {
        eax = t6;
        edx = t7;
        goto L_101412c1;
    }
    eax = t6;
E_101412ad:;
    t8 = self->f_8;
    *out_edx = t8;
    t9 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(-16, (uintptr_t)(&g_10621838), t8, 1u, eax, (*out_edx), out_eax, out_edx);
    t10 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t10;
    return t9;
L_101412c1:;
E_101412c1:;
    if (((struct o_1002c990_v204 *)eax)->f_70 != 0u)
    {
    E_101412c8:;
        *out_eax = eax;
        *out_edx = edx;
        t11 = (menu_mp_pmode_OnDrawCalc_step_GetActor(-8, out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
        t12 = (*out_edx);
        self->f_18 = t11;
        if (t11 != 0xffffffffu)
        {
            eax = t11;
            edx = t12;
        }
        else
        {
            edx = t12;
        E_101412d7:;
            t13 = self->f_8;
            *out_edx = edx;
            t14 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(-16, (uintptr_t)(&g_10621838), t13, 1u, t13, (*out_edx), out_eax, out_edx);
            t15 = (*out_edx);
            eax = t14;
            edx = t15;
        }
    E_101412e7:;
        t16 = self->f_18;
        *out_eax = eax;
        *out_edx = edx;
        t17 = menu_do_HaveData(-12, (uintptr_t)self, t16, 0u, in_edi, edx, 0u, 0u, 0u, 0u, 0u, t16, out_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, out_edx);
        t18 = (*out_edx);
        self->f_14 = (uint8_t)((uint8_t)t17);
        *out_edx = t18;
        t19 = (menu_mp_pmode_OnDrawCalc_step_HaveTarget(-8, 0x0u, (uintptr_t)self, in_edi, in_esi, in_edi, in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
        t20 = (uint32_t)(*out_edx);
        eax = t19;
        edx = t20;
    }
E_101412fc:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef XiActorHandle_GetActor
#undef menu_mp_pmode_OnDrawCalc_step_GetActor
#undef menu_do_HaveData
#undef menu_mp_pmode_OnDrawCalc_step_HaveTarget
#undef CTkMenuMng_CTkMenuMng_OpenDrawMenu
#undef CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_mp_pmode_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a8) menu_mp_pmode_OnDrawCalc(((a0) == 0x1014125fu ? 1u : (a0) == 0x10141277u ? 2u : (a0) == 0x10141280u ? 3u : (a0) == 0x1014128eu ? 4u : (a0) == 0x101412adu ? 5u : (a0) == 0x101412c1u ? 6u : (a0) == 0x101412c8u ? 7u : (a0) == 0x101412d7u ? 8u : (a0) == 0x101412e7u ? 9u : (a0) == 0x101412fcu ? 10u : 0u), (struct o_10141250_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10141250_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
