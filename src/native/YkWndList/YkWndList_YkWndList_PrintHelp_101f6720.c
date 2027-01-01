/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f6720 */
#define XI_TYPED
#include "YkWndList_YkWndList_PrintHelp_101f6720.h"
#include "CTkMenuMng_IsActiveBlink_1015edd0.h"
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
uintptr_t YkWndList_YkWndList_PrintHelp(uint32_t pnx_entry, struct o_101f6720_1 *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t in_esi, struct o_101f6720_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f672e;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f673d;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f674b;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f674f;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f6757;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f6779;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f6780;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f6787;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f6799;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f67a1;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f67b0;
        default:
            break;
    }
    if (self->f_8 == 0)
    {
        eax = self->f_8;
        edx = in_edx;
        goto L_101f67b0;
    }
    eax = self->f_8;
E_101f672e:;
    *out_edx = in_edx;
    t1 = CTkMenuMng_IsActiveBlink((struct o_1015edd0_0 *)(&g_10621838), (struct o_1015edd0_1 *)eax, eax, out_edx);
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_101f67b0;
    }
    eax = t1;
    edx = t2;
E_101f673d:;
    *out_eax = eax;
    t3 = YkWndList_GetCurPos((struct o_101f7100_0 *)self, (*out_eax), (uintptr_t)self, (*out_edx), &reg_ecx);
    if (self->f_38 == 0)
    {
        eax = t3;
        edx = self->f_38;
        goto L_101f6779;
    }
    eax = t3;
    edx = self->f_38;
E_101f674b:;
    if (((int32_t)eax) < 0)
    {
        goto L_101f6779;
    }
E_101f674f:;
    if (((int32_t)eax) >= ((int16_t)self->f_20))
    {
        goto L_101f6779;
    }
E_101f6757:;
    t4 = ((struct o_101f6720_v51 *)edx)->a_4c[(int32_t)((uint32_t)eax)].f_0;
    *out_eax = (uint32_t)eax * 0x15u;
    *out_edx = (uintptr_t)((struct o_101f6720_v51 *)edx);
    {
        reg_ecx = g_105781f8;
        t5 = ((uint32_t)CTkHelp_SetHelpString(-16, (*out_eax), t4, 2u, &reg_ecx, out_edx));
    }
    t6 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t6;
    return t5;
L_101f6779:;
E_101f6779:;
    if (self->f_20 != 0u)
    {
        goto L_101f6799;
    }
E_101f6780:;
    if (self->f_40 == 0)
    {
        goto L_101f6799;
    }
    esi = self->f_40;
E_101f6787:;
    *out_eax = eax;
    *out_edx = edx;
    {
        reg_ecx = g_105781f8;
        t7 = ((uint32_t)CTkHelp_SetHelpString(-16, (*out_eax), esi, 2u, &reg_ecx, out_edx));
    }
    t8 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t8;
    return t7;
L_101f6799:;
E_101f6799:;
    if (((uint8_t)arg1) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg1);
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg1);
    E_101f67a1:;
        *out_eax = eax;
        *out_edx = edx;
        {
            reg_ecx = g_105781f8;
            t9 = CTkHelp_SetHelpString(-16, (*out_eax), 0u, 2u, &reg_ecx, out_edx);
        }
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
L_101f67b0:;
E_101f67b0:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef CTkHelp_SetHelpString
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndList_YkWndList_PrintHelp(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) YkWndList_YkWndList_PrintHelp(((a0) == 0x101f672eu ? 1u : (a0) == 0x101f673du ? 2u : (a0) == 0x101f674bu ? 3u : (a0) == 0x101f674fu ? 4u : (a0) == 0x101f6757u ? 5u : (a0) == 0x101f6779u ? 6u : (a0) == 0x101f6780u ? 7u : (a0) == 0x101f6787u ? 8u : (a0) == 0x101f6799u ? 9u : (a0) == 0x101f67a1u ? 10u : (a0) == 0x101f67b0u ? 11u : 0u), (struct o_101f6720_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_101f6720_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
