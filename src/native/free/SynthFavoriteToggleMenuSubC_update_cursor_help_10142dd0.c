/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10142dd0 */
#define XI_TYPED
#include "SynthFavoriteToggleMenuSubC_update_cursor_help_10142dd0.h"
#include "CTkItemInfo_CTkItemInfo_open_or_reset_1013e260.h"
#include "CTkItemInfo_CTkItemInfo_show_for_item_1013e2f0.h"
#include "YkWndList_GetCurPos_101f7100.h"

/* not converted yet: CTkHelp_SetHelpString */
#ifdef XI_JUDGE32
#include "CTkHelp_SetHelpString_1013a320.h"
#ifdef XI_STACK
#define CTkHelp_SetHelpString(sp, a0, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(CTkHelp_SetHelpString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define CTkHelp_SetHelpString(sp, a0, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(CTkHelp_SetHelpString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t CTkHelp_SetHelpString(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkHelp_SetHelpString(sp, ...) (CTkHelp_SetHelpString)(__VA_ARGS__)
#endif
/* not converted yet: StringPageDestroyAll */
#ifdef XI_JUDGE32
#include "StringPageDestroyAll_10152f20.h"
#ifdef XI_STACK
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t StringPageDestroyAll(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StringPageDestroyAll(sp, ...) (StringPageDestroyAll)(__VA_ARGS__)
#endif
uintptr_t SynthFavoriteToggleMenuSubC_update_cursor_help(uint32_t pnx_entry, struct o_10142dd0_1 *self, struct o_10142dd0_2 *arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, struct o_10142dd0_1 *machine_ebx, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10142de6;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10142ded;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10142df2;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10142df9;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10142dfe;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10142e1e;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10142e25;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10142e2d;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10142e40;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10142e50;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10142e57;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10142e6c;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10142e75;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_10 = l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10142e78;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = YkWndList_GetCurPos((struct o_101f7100_0 *)arg1, (*out_eax), (uintptr_t)arg1, (*out_edx), out_ecx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        esi = t1;
    E_10142ded:;
        if (esi != 1u)
        {
        E_10142df9:;
            loc_10 = 0x2beu;
        }
        else
        {
        E_10142df2:;
            loc_10 = 0x328u;
        }
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        esi = t1;
    E_10142de6:;
        loc_10 = 0x2c3u;
    }
E_10142dfe:;
    *out_eax = eax;
    *out_edx = edx;
    t4 = StringPageDestroyAll(-24, (uintptr_t)((void *)(*out_ecx)), loc_10, (*out_edx), 0xeu, loc_10, &pnx_callee_eax, out_ecx, out_edx);
    t5 = (*out_edx);
    *out_edx = t5;
    {
        *out_ecx = g_105781f8;
        t6 = ((uint32_t)CTkHelp_SetHelpString(-24, (*out_eax), t4, 1u, out_ecx, out_edx));
    }
    t7 = (*out_edx);
    if (((uint8_t)arg2) == 0u)
    {
        eax = (t6 & 0xffffff00u) | ((uint8_t)arg2);
        edx = t7;
        goto L_10142e78;
    }
    eax = (t6 & 0xffffff00u) | ((uint8_t)arg2);
    edx = t7;
E_10142e1e:;
    if (arg1->f_38 == 0u)
    {
        goto L_10142e75;
    }
    ecx = arg1->f_38;
E_10142e25:;
    if (((int32_t)esi) >= ((int16_t)arg1->f_20))
    {
        eax = (uint32_t)((int16_t)arg1->f_20);
        goto L_10142e75;
    }
E_10142e2d:;
    if (((uint32_t)ecx + ((uint32_t)esi * 0x54u)) == 0u)
    {
        eax = (uint32_t)ecx + ((uint32_t)esi * 0x54u);
        edx = (uint32_t)esi * 0x15u;
        goto L_10142e75;
    }
    eax = (uint32_t)ecx + ((uint32_t)esi * 0x54u);
    edx = (uint32_t)esi * 0x15u;
E_10142e40:;
    if (((int32_t)((struct o_10142dd0_v121 *)eax)->f_48) < 29696)
    {
        eax = ((struct o_10142dd0_v121 *)eax)->f_48;
        ecx = g_10578204;
        goto L_10142e6c;
    }
    eax = ((struct o_10142dd0_v121 *)eax)->f_48;
    ecx = g_10578204;
E_10142e50:;
    if (((struct o_100030c0_v5 *)ecx)->f_8 == 0u)
    {
        edx = ((struct o_100030c0_v5 *)ecx)->f_8;
        goto L_10142e75;
    }
    edx = ((struct o_100030c0_v5 *)ecx)->f_8;
E_10142e57:;
    *out_edi = (uintptr_t)arg1;
    *out_edx = edx;
    t8 = CTkItemInfo_CTkItemInfo_open_or_reset((struct o_1013e260_0 *)((struct o_10142830_v70 *)ecx), 0u, eax, 0u, 0u, eax, (*out_edx), &pnx_callee_eax);
    t9 = (*out_edx);
    self->f_1c = esi;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t9;
    return t8;
L_10142e6c:;
E_10142e6c:;
    *out_edx = edx;
    t10 = CTkItemInfo_CTkItemInfo_show_for_item((uintptr_t)((struct o_10142830_v70 *)ecx), 0, 0u, eax, (*out_edx), out_ecx, out_edx);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
L_10142e75:;
E_10142e75:;
    self->f_1c = esi;
L_10142e78:;
E_10142e78:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef CTkHelp_SetHelpString
#undef StringPageDestroyAll
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SynthFavoriteToggleMenuSubC_update_cursor_help(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a10) SynthFavoriteToggleMenuSubC_update_cursor_help(((a0) == 0x10142de6u ? 1u : (a0) == 0x10142dedu ? 2u : (a0) == 0x10142df2u ? 3u : (a0) == 0x10142df9u ? 4u : (a0) == 0x10142dfeu ? 5u : (a0) == 0x10142e1eu ? 6u : (a0) == 0x10142e25u ? 7u : (a0) == 0x10142e2du ? 8u : (a0) == 0x10142e40u ? 9u : (a0) == 0x10142e50u ? 10u : (a0) == 0x10142e57u ? 11u : (a0) == 0x10142e6cu ? 12u : (a0) == 0x10142e75u ? 13u : (a0) == 0x10142e78u ? 14u : 0u), (struct o_10142dd0_1 *)(uintptr_t)(a1), (struct o_10142dd0_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (struct o_10142dd0_1 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
