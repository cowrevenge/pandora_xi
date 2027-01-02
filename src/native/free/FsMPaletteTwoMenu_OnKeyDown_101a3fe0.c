/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a3fe0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsMPaletteTwoMenu_OnKeyDown_101a3fe0.h"
#include "FsMPaletteOneMenu_menu_mcr_pall_101a3350.h"
#include "FsMPaletteTwoMenu_SetAnime_101a43a0.h"
#include "FsMPaletteTwoMenu_SetHelp_101a43b0.h"
#include "FsMPalette_close_palette_menu_101a3390.h"
#include "FsMacroContainer_runMacro_101a3300.h"
#include "FsMacroContainer_setPage_relative_101a2a50.h"
#include "FsMacroEditTwo_SetAnime_101a2a70.h"
#include "TargetMenu_SetText_10150ce0.h"

uint32_t FsMPaletteTwoMenu_OnKeyDown(uint32_t pnx_entry, uintptr_t self, uintptr_t in_edx, uint32_t in_esi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a3ff2;
        case 2:
            eax = (uint32_t)(*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a3ff9;
        case 3:
            eax = (uint32_t)(*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a4016;
        case 4:
            eax = (uint32_t)(*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a4043;
        case 5:
            eax = (uint32_t)(*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a404a;
        case 6:
            eax = (uint32_t)(*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a4068;
        case 7:
            eax = (uint32_t)(*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a406f;
        case 8:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a4089;
        default:
            break;
    }
    if ((((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) - 1u) > 5u)
    {
        eax = ((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) - 1u;
        edx = in_edx;
        goto L_101a4089;
    }
    eax = ((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) - 1u;
E_101a3ff2:;
    switch (eax)
    {
        case 4:
            goto L_101a3ff9;
        case 5:
            goto L_101a4016;
        case 1:
            goto L_101a4043;
        case 0:
            goto L_101a4068;
        case 2:
            ;
        case 3:
            edx = in_edx;
            goto L_101a4089;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101a3ff9:;
E_101a3ff9:;
    t18 = (eax & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)arg_0x8)) - 1u));
    *out_edx = in_edx;
    t19 = FsMacroContainer_runMacro((struct o_101a3300_0 *)(*(struct o_101a36f0_2 **)((unsigned char *)self + XI_BY(0x24, 0x48))), 2u, t18, reg_ebx, &pnx_callee_ebx, t18);
    t20 = (*out_edx);
    *out_edx = t20;
    {
        pnx_callee_eax = t19;
        pnx_callee_esi = (uint32_t)(*out_esi);
        t21 = ((XI_AT(-8) FsMPaletteOneMenu_menu_mcr_pall((struct o_101a3350_0 *)(*(struct o_101a36f0_2 **)((unsigned char *)self + XI_BY(0x24, 0x48))), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t22 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t22;
    return t21;
L_101a4016:;
E_101a4016:;
    t14 = ((uint32_t)self & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)arg_0x8)) - 1u));
    *out_edx = in_edx;
    t15 = ((XI_AT(-16) FsMPalette_close_palette_menu((struct o_101a3390_0 *)(*(struct o_101a36f0_2 **)((unsigned char *)self + XI_BY(0x24, 0x48))), 2u, t14, eax, &pnx_callee_eax, out_ecx)), pnx_callee_eax);
    t16 = (*out_edx);
    t17 = g_1057847c;
    arg_0x8 = 2u;
    arg_0x4 = 0u;
    *out_esi = in_esi;
    *out_edx = t16;
    return (uint32_t)(XI_AT(0) TargetMenu_SetText((struct o_10150cd0_0 *)t17, arg_0x4, arg_0x8, t15, t16, (*out_esi), out_edx));
L_101a4043:;
E_101a4043:;
    if (((struct o_101a3fe0_1 *)self)->a_0[0].f_28_1 == 0u)
    {
        eax = (eax & 0xffffff00u) | ((struct o_101a3fe0_1 *)self)->a_0[0].f_28_1;
        edx = in_edx;
        goto L_101a4089;
    }
    eax = (eax & 0xffffff00u) | ((struct o_101a3fe0_1 *)self)->a_0[0].f_28_1;
E_101a404a:;
    *out_eax = eax;
    *out_edx = in_edx;
    t8 = (XI_AT(-12) FsMacroEditTwo_SetAnime((struct o_101a2a70_0 *)(*(struct o_n22346 **)((unsigned char *)self + XI_BY(0x20, 0x40))), 2u, out_edx));
    t9 = (uint32_t)(*out_edx);
    *out_edx = t9;
    t10 = ((XI_AT(-12) FsMPaletteTwoMenu_SetHelp((struct o_101a43b0_0 *)self, 1u, t8, reg_ebx, reg_edi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    t11 = (*out_edx);
    *out_edx = t11;
    t12 = (uint32_t)FsMPaletteTwoMenu_SetAnime((struct o_101a3cf0_0 *)self, (*out_eax));
    t13 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t13;
    return t12;
L_101a4068:;
E_101a4068:;
    if (((struct o_101a3fe0_1 *)self)->a_0[0].f_28_1 == 0u)
    {
        eax = (eax & 0xffffff00u) | ((struct o_101a3fe0_1 *)self)->a_0[0].f_28_1;
        edx = in_edx;
    }
    else
    {
        eax = (eax & 0xffffff00u) | ((struct o_101a3fe0_1 *)self)->a_0[0].f_28_1;
    E_101a406f:;
        *out_eax = eax;
        *out_edx = in_edx;
        t2 = (XI_AT(-12) FsMacroContainer_setPage_relative((struct o_101a2a50_0 *)(*(struct o_n22346 **)((unsigned char *)self + XI_BY(0x20, 0x40))), 2u, out_edx));
        t3 = (uint32_t)(*out_edx);
        *out_edx = t3;
        t4 = ((XI_AT(-12) FsMPaletteTwoMenu_SetHelp((struct o_101a43b0_0 *)self, 1u, t2, reg_ebx, reg_edi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
        t5 = (*out_edx);
        *out_edx = t5;
        t6 = (uint32_t)FsMPaletteTwoMenu_SetAnime((struct o_101a3cf0_0 *)self, (*out_eax));
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
L_101a4089:;
E_101a4089:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMPaletteTwoMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a5) FsMPaletteTwoMenu_OnKeyDown(((a0) == 0x101a3ff2u ? 1u : (a0) == 0x101a3ff9u ? 2u : (a0) == 0x101a4016u ? 3u : (a0) == 0x101a4043u ? 4u : (a0) == 0x101a404au ? 5u : (a0) == 0x101a4068u ? 6u : (a0) == 0x101a406fu ? 7u : (a0) == 0x101a4089u ? 8u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
