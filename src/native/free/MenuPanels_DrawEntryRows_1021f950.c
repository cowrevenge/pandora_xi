/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021f950 */
#define XI_TYPED
#include "MenuPanels_DrawEntryRows_1021f950.h"
#include "GetCameraDirection_1021fb80.h"
#include "MenuPanels_DrawLabelledRow_1021fa90.h"
#include "MenuPanels_DrawTwoDigitValue_1021fb10.h"
#include "YkWindows_GetEntryFieldA_101f7200.h"
#include "YkWindows_GetEntryFieldBPercent_101f7260.h"
#include "YkWindows_GetValueIfLoaded_101f71a0.h"
#include "YkWndListItem_ctor_101f71c0.h"

/* not converted yet: MenuPanels_GetWindowRect */
#ifdef XI_JUDGE32
#include "MenuPanels_GetWindowRect_1021f360.h"
#ifdef XI_STACK
#define MenuPanels_GetWindowRect(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) (MenuPanels_GetWindowRect)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define MenuPanels_GetWindowRect(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) (MenuPanels_GetWindowRect)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void MenuPanels_GetWindowRect(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define MenuPanels_GetWindowRect(sp, ...) (MenuPanels_GetWindowRect)(__VA_ARGS__)
#endif
void MenuPanels_DrawEntryRows(uint32_t pnx_entry, struct o_1021f950_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_edi, struct o_1021f950_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_n19042 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_n19042 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_1020f960_v511 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_n18588 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10010020_4 l_44;
    struct o_10010020_4 l_40;
    struct o_10010020_4 l_3c;
    struct o_10010020_4 l_38;
    struct o_10010020_4 l_34;
    struct o_10010020_4 l_30;
    uintptr_t l_2c;
    struct o_10010020_4 l_28;
    uintptr_t l_24;
    uintptr_t l_20;
    struct o_10010020_4 l_1c;
    uintptr_t l_18;
    struct o_n19042 l_14;
    struct o_n19042 l_10;
    struct o_1020f960_v511 l_c;
    struct o_n18588 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_24;
            in_esi = l_20;
            in_ebp = l_1c.f_0;
            in_ebx = l_18;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18;
            *out_edi = l_24;
            *out_esi = l_20;
            goto E_1021f979;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1021f98d;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1021f998;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1021f9d4;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1021f9e0;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1021fa1f;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1021fa29;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1021fa34;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1021fa6f;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1021fa74;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1021fa81;
        default:
            break;
    }
    l_18 = in_ebx;
    l_1c.f_0 = in_ebp;
    l_20 = in_esi;
    l_24 = in_edi;
    l_28.f_0 = (uintptr_t)(&l_8);
    l_8.f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_8.f_0_4 + 2)) = (uint16_t)0u;
    ((struct o_101284f0_v13 *)&l_8.f_4)->f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_8.f_4 + 2)) = (uint16_t)0u;
    *out_eax = (uintptr_t)(&l_8);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (MenuPanels_GetWindowRect(-44, (uintptr_t)(&l_8), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1021f979:;
    l_28.f_0 = 1u;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = l_8.f_0_2;
    t5 = *((uint16_t *)((unsigned char *)&l_8.f_4 + 2));
    t6 = YkWindows_GetEntryFieldA(1u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
    ebp = (uint32_t)((int16_t)t4);
    edi = ((uint32_t)((int16_t)t5)) + 4u;
E_1021f98d:;
    l_2c = 1u;
    l_c.f_0_1 = (uint8_t)((uint8_t)eax);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (YkWindows_GetEntryFieldBPercent((*out_edx), 1u, &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    eax = t9;
E_1021f998:;
    l_10.f_0_1 = (uint8_t)((uint8_t)eax);
    l_28.f_0 = (uintptr_t)(&self->p_4);
    t10 = l_10.f_0_4;
    l_2c = t10;
    l_30.f_0 = (uintptr_t)(((unsigned char *)&self->f_0 + 1));
    t11 = l_c.f_0_4;
    l_34.f_0 = t11;
    l_38.f_0 = *((uintptr_t *)&g_104e1958.a_0[0].p_28c);
    l_3c.f_0 = (uintptr_t)(&l_14);
    l_40.f_0 = edi;
    l_44.f_0 = ebp;
    t12 = *((uintptr_t *)&g_104e1958.a_0[0].p_28c);
    l_14.f_0_1 = (uint8_t)0xa9u;
    *((uint8_t *)((unsigned char *)&l_14.f_0_4 + 1)) = (uint8_t)0u;
    *((uint16_t *)((unsigned char *)&l_14.f_0_4 + 2)) = (uint16_t)0u;
    *out_ebx = 0u;
    *out_eax = (uintptr_t)(&l_14);
    *out_ecx = (uintptr_t)self;
    *out_edx = t12;
    {
        pnx_callee_eax = (*out_eax);
        t13 = ((XI_AT(-72) MenuPanels_DrawLabelledRow(ebp, edi, (uintptr_t)(&l_14), t12, t11, (uintptr_t)(((unsigned char *)&self->f_0 + 1)), t10, (struct x_menu_conf1 *)(&self->p_4), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
E_1021f9d4:;
    l_28.f_0 = 2u;
    l_2c = 1u;
    t16 = YkWndListItem_ctor(1u, 2u);
    eax = t16;
    edi = (uint32_t)edi + 0x1cu;
E_1021f9e0:;
    l_c.f_0_1 = (uint8_t)((uint8_t)eax);
    l_28.f_0 = (uintptr_t)(&self->p_6);
    t17 = l_c.f_0_4;
    l_2c = t17;
    l_30.f_0 = (uintptr_t)(&l_14);
    l_34.f_0 = (uintptr_t)(&l_10);
    l_38.f_0 = edi;
    l_3c.f_0 = ebp;
    l_10.f_0_1 = (uint8_t)0xa9u;
    *((uint8_t *)((unsigned char *)&l_10.f_0_4 + 1)) = (uint8_t)0u;
    *((uint16_t *)((unsigned char *)&l_10.f_0_4 + 2)) = (uint16_t)0u;
    l_14.f_0_1 = (uint8_t)0xabu;
    *((uint8_t *)((unsigned char *)&l_14.f_0_4 + 1)) = (uint8_t)0u;
    *((uint16_t *)((unsigned char *)&l_14.f_0_4 + 2)) = (uint16_t)0u;
    *out_eax = (uintptr_t)(&l_14);
    *out_ecx = (uintptr_t)self;
    *out_edx = t17;
    {
        pnx_callee_eax = (*out_eax);
        t18 = ((XI_AT(-64) GetCameraDirection(ebp, edi, (uintptr_t)(&l_10), (uintptr_t)(&l_14), t17, (struct x_menu_conf1 *)(&self->p_6), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t19 = (*out_ecx);
    t20 = (*out_edx);
    eax = t18;
    ecx = t19;
    edx = t20;
E_1021fa1f:;
    l_28.f_0 = 2u;
    *out_ecx = ecx;
    *out_edx = edx;
    t21 = YkWindows_GetEntryFieldA(2u);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    eax = t21;
    ecx = t22;
    edx = t23;
    edi = (uint32_t)edi + 0x14u;
E_1021fa29:;
    l_2c = 2u;
    l_14.f_0_1 = (uint8_t)((uint8_t)eax);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t24 = (YkWindows_GetEntryFieldBPercent((*out_edx), 2u, &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    eax = t24;
E_1021fa34:;
    l_c.f_0_1 = (uint8_t)((uint8_t)eax);
    l_28.f_0 = (uintptr_t)(&self->p_5);
    t25 = l_c.f_0_4;
    l_10.f_0_1 = (uint8_t)0xabu;
    *((uint8_t *)((unsigned char *)&l_10.f_0_4 + 1)) = (uint8_t)0u;
    *((uint16_t *)((unsigned char *)&l_10.f_0_4 + 2)) = (uint16_t)0u;
    l_2c = t25;
    l_30.f_0 = (uintptr_t)(((unsigned char *)&self->f_0 + 2));
    t26 = l_14.f_0_4;
    l_34.f_0 = t26;
    l_38.f_0 = *((uintptr_t *)&g_104e1958.a_0[0].p_288);
    l_3c.f_0 = (uintptr_t)(&l_10);
    l_40.f_0 = edi;
    l_44.f_0 = ebp;
    *out_ebx = 0u;
    *out_eax = *((uintptr_t *)&g_104e1958.a_0[0].p_288);
    *out_ecx = (uintptr_t)self;
    *out_edx = t26;
    t27 = *((uintptr_t *)&g_104e1958.a_0[0].p_288);
    {
        pnx_callee_eax = (*out_eax);
        t28 = ((XI_AT(-72) MenuPanels_DrawLabelledRow(ebp, edi, (uintptr_t)(&l_10), t27, t26, (uintptr_t)(((unsigned char *)&self->f_0 + 2)), t25, (struct x_menu_conf1 *)(&self->p_5), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t29 = (*out_ecx);
    t30 = (*out_edx);
    eax = t28;
    ecx = t29;
    edx = t30;
E_1021fa6f:;
    *out_edx = edx;
    t31 = YkWindows_GetValueIfLoaded();
    t32 = (*out_edx);
    eax = t31;
    edx = t32;
E_1021fa74:;
    l_28.f_0 = eax;
    l_2c = (uint32_t)((uint32_t)edi + 0x1eu);
    l_30.f_0 = ebp;
    *out_ebx = 0u;
    (XI_AT(-52) MenuPanels_DrawTwoDigitValue(ebp, (uint32_t)edi + 0x1eu, eax, (*out_ebp), (*out_edi), (*out_esi), out_ecx, out_edx));
E_1021fa81:;
    *out_ebx = l_18;
    *out_esi = l_20;
    *out_edi = l_24;
    *out_ebp = l_1c.f_0;
    return;
}

#undef MenuPanels_GetWindowRect
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_DrawEntryRows(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a10) MenuPanels_DrawEntryRows(((a0) == 0x1021f979u ? 1u : (a0) == 0x1021f98du ? 2u : (a0) == 0x1021f998u ? 3u : (a0) == 0x1021f9d4u ? 4u : (a0) == 0x1021f9e0u ? 5u : (a0) == 0x1021fa1fu ? 6u : (a0) == 0x1021fa29u ? 7u : (a0) == 0x1021fa34u ? 8u : (a0) == 0x1021fa6fu ? 9u : (a0) == 0x1021fa74u ? 10u : (a0) == 0x1021fa81u ? 11u : 0u), (struct o_1021f950_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_1021f950_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
