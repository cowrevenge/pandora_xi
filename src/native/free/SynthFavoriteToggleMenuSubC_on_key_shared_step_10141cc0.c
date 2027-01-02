/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10141cc0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SynthFavoriteToggleMenuSubC_on_key_shared_step_10141cc0.h"
#include "CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_100fd4a0.h"
#include "YkWndListItem_DrawColor_inner_step_a_shared_step_a_100fda60.h"
#include "menu_mp_fn_10141c20_10141c20.h"

/* not converted yet: SynthFavoriteToggleMenuSubC_on_key_shared_step_step_on_key_step_assign_next_row_index_shared_step */
#ifdef XI_JUDGE32
#include "SynthFavoriteToggleMenuSubC_on_key_shared_step_step_on_key_step_assign_next_row_index_shared_step_10141c50.h"
#ifdef XI_STACK
#define SynthFavoriteToggleMenuSubC_on_key_shared_step_step_on_key_step_assign_next_row_index_shared_step(sp, a0, a1, a2, a4, a5, a6, ...) (SynthFavoriteToggleMenuSubC_on_key_shared_step_step_on_key_step_assign_next_row_index_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define SynthFavoriteToggleMenuSubC_on_key_shared_step_step_on_key_step_assign_next_row_index_shared_step(sp, a0, a1, a2, a4, a5, a6, ...) (SynthFavoriteToggleMenuSubC_on_key_shared_step_step_on_key_step_assign_next_row_index_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void SynthFavoriteToggleMenuSubC_on_key_shared_step_step_on_key_step_assign_next_row_index_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define SynthFavoriteToggleMenuSubC_on_key_shared_step_step_on_key_step_assign_next_row_index_shared_step(sp, ...) (SynthFavoriteToggleMenuSubC_on_key_shared_step_step_on_key_step_assign_next_row_index_shared_step)(__VA_ARGS__)
#endif
uint32_t SynthFavoriteToggleMenuSubC_on_key_shared_step(uint32_t pnx_entry, uintptr_t arg1, uint32_t arg2, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (-24)))
#else
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct x_XiDateTime l_18;
#endif
    uintptr_t eax = in_eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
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
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10141cd0;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10141cda;
        case 3:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10141ce8;
        case 4:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10141cf2;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10141d10;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10141d12;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10141d28;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10141d3a;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10141d40;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10141d42;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10141d54;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10141d66;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10141d68;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10141d7a;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10141d88;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10141d8e;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10141d9c;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10141dc8;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10141dd8;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10141de2;
        default:
            break;
    }
E_10141cc0:;
    l_1c.f_0 = in_ebx;
    l_20.f_0 = in_ebp;
    l_24.f_0 = in_esi;
    l_28.f_0 = in_edi;
    if (((uint8_t)arg1) < 0xcu)
    {
        goto L_10141cda;
    }
E_10141cd0:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)in_eax & 0xffffff00u;
L_10141cda:;
E_10141cda:;
    if (((int32_t)(arg2 - 0x7400u)) >= 0)
    {
        goto L_10141cf2;
    }
E_10141ce8:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return arg2 & 0xffffff00u;
L_10141cf2:;
E_10141cf2:;
    l_2c.f_0 = arg1;
    esi = (uintptr_t)(&g_10578262);
    edi = (uintptr_t)(&l_18);
    ecx = 6u;
    while ((uint32_t)ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = ((struct o_10004ed0_0 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_eax = arg2;
    *out_ecx = (uint32_t)ecx;
    *out_edx = in_edx;
    t1 = menu_mp_fn_10141c20(arg1, eax, out_eax);
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    if (((uint16_t)t1) != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_10141d42;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_10141d10:;
    esi = 0u;
L_10141d12:;
E_10141d12:;
    l_2c.f_0 = esi;
    *out_eax = eax;
    *out_edx = edx;
    t4 = menu_mp_fn_10141c20(esi, eax, out_eax);
    t5 = (*out_edx);
    if (((uint16_t)t4) == (arg2 - 0x7400u))
    {
        eax = (uint16_t)t4;
        goto L_10141dd8;
    }
    eax = (uint16_t)t4;
    edx = t5;
E_10141d28:;
    if ((*(uint16_t *)(r_10578262 + ((int32_t)((uint32_t)esi)) * XI_BY(2, 6))) == (arg2 - 0x7400u))
    {
        goto L_10141dd8;
    }
    ecx = *(uint16_t *)(r_10578262 + ((int32_t)((uint32_t)esi)) * XI_BY(2, 6));
E_10141d3a:;
    if (((int32_t)((uint32_t)esi + 1u)) < 12)
    {
        esi = (uint32_t)esi + 1u;
        goto L_10141d12;
    }
E_10141d40:;
L_10141d8e:;
E_10141d8e:;
    *(uint16_t *)(r_10578262 + ((uint8_t)arg1) * XI_BY(2, 6)) = (uint16_t)((uint16_t)(arg2 - 0x7400u));
L_10141d9c:;
E_10141d9c:;
    l_2c.f_0 = (uintptr_t)(&g_10578262);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t11 = (SynthFavoriteToggleMenuSubC_on_key_shared_step_step_on_key_step_assign_next_row_index_shared_step(-48, (uintptr_t)(&g_10578262), edi, esi, out_eax, out_ecx, out_edx, (uintptr_t)(&g_10578262)), (*out_eax));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    *out_ecx = t12;
    *out_edx = t13;
    t14 = CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step();
    t15 = (*out_ecx);
    t16 = (*out_edx);
    l_30.f_0 = t14;
    t17 = (t14 & 0xffff0000u) | (*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 1)));
    l_34.f_0 = t17;
    *out_eax = t17;
    t18 = YkWndListItem_DrawColor_inner_step_a_shared_step_a(t17, t14);
    if (((int32_t)t11) <= ((int32_t)((uint16_t)t18)))
    {
        eax = (uint16_t)t18;
        goto L_10141de2;
    }
    eax = (uint16_t)t18;
E_10141dc8:;
    esi = (uintptr_t)(&l_18);
    edi = (uintptr_t)(&g_10578262);
    ecx = 6u;
    while ((uint32_t)ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = ((struct o_10004ed0_0 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
L_10141dd8:;
E_10141dd8:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_10141d42:;
E_10141d42:;
    l_2c.f_0 = arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t6 = menu_mp_fn_10141c20(arg1, eax, out_eax);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (((uint16_t)t6) != (arg2 - 0x7400u))
    {
        eax = (uint16_t)t6;
        ecx = t7;
        edx = t8;
        goto L_10141d66;
    }
    eax = (uint16_t)t6;
    ecx = t7;
    edx = t8;
E_10141d54:;
    *(uint16_t *)(r_10578262 + ((uint8_t)arg1) * XI_BY(2, 6)) = (uint16_t)0xffffu;
    goto L_10141d9c;
L_10141d66:;
E_10141d66:;
    esi = 0u;
L_10141d68:;
E_10141d68:;
    l_2c.f_0 = esi;
    *out_eax = eax;
    *out_ecx = ecx;
    t9 = menu_mp_fn_10141c20(esi, eax, out_eax);
    t10 = (*out_ecx);
    if (((uint16_t)t9) == (arg2 - 0x7400u))
    {
        eax = (uint16_t)t9;
        goto L_10141dd8;
    }
    eax = (uint16_t)t9;
    ecx = t10;
E_10141d7a:;
    if ((*(uint16_t *)(r_10578262 + ((int32_t)((uint32_t)esi)) * XI_BY(2, 6))) == (arg2 - 0x7400u))
    {
        goto L_10141dd8;
    }
    edx = *(uint16_t *)(r_10578262 + ((int32_t)((uint32_t)esi)) * XI_BY(2, 6));
E_10141d88:;
    if (((int32_t)((uint32_t)esi + 1u)) < 12)
    {
        esi = (uint32_t)esi + 1u;
        goto L_10141d68;
    }
    goto L_10141d8e;
L_10141de2:;
E_10141de2:;
    g_1057825c.f_0_1 = (uint8_t)(g_1057825c.f_0_1 | 4u);
    t19 = l_20.f_0;
    t20 = l_24.f_0;
    t21 = l_28.f_0;
    g_105782aa = (uint8_t)1u;
    *out_ebx = l_1c.f_0;
    *out_esi = t20;
    *out_edi = t21;
    *out_ebp = t19;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef SynthFavoriteToggleMenuSubC_on_key_shared_step_step_on_key_step_assign_next_row_index_shared_step
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34

/* the judge's shim includes this file and calls it with 32-bit words */
#define SynthFavoriteToggleMenuSubC_on_key_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) SynthFavoriteToggleMenuSubC_on_key_shared_step(((a0) == 0x10141cd0u ? 1u : (a0) == 0x10141cdau ? 2u : (a0) == 0x10141ce8u ? 3u : (a0) == 0x10141cf2u ? 4u : (a0) == 0x10141d10u ? 5u : (a0) == 0x10141d12u ? 6u : (a0) == 0x10141d28u ? 7u : (a0) == 0x10141d3au ? 8u : (a0) == 0x10141d40u ? 9u : (a0) == 0x10141d42u ? 10u : (a0) == 0x10141d54u ? 11u : (a0) == 0x10141d66u ? 12u : (a0) == 0x10141d68u ? 13u : (a0) == 0x10141d7au ? 14u : (a0) == 0x10141d88u ? 15u : (a0) == 0x10141d8eu ? 16u : (a0) == 0x10141d9cu ? 17u : (a0) == 0x10141dc8u ? 18u : (a0) == 0x10141dd8u ? 19u : (a0) == 0x10141de2u ? 20u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
