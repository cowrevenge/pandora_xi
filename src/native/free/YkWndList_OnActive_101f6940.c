/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f6940 */
#define XI_TYPED
#include "YkWndList_OnActive_101f6940.h"

/* not converted yet: CTkHelp_SetHelpString */
#ifdef XI_JUDGE32
#include "CTkHelp_SetHelpString_1013a320.h"
#ifdef XI_STACK
#define CTkHelp_SetHelpString(sp, a0, a2, a3, a4, a5, ...) (CTkHelp_SetHelpString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define CTkHelp_SetHelpString(sp, a0, a2, a3, a4, a5, ...) (CTkHelp_SetHelpString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void CTkHelp_SetHelpString(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#define CTkHelp_SetHelpString(sp, ...) (CTkHelp_SetHelpString)(__VA_ARGS__)
#endif
/* not converted yet: YkWndList_YkWndList_PrintHelp */
#ifdef XI_JUDGE32
#include "YkWndList_YkWndList_PrintHelp_101f6720.h"
#ifdef XI_STACK
#define YkWndList_YkWndList_PrintHelp(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(YkWndList_YkWndList_PrintHelp)((a0), (struct YkWndList *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define YkWndList_YkWndList_PrintHelp(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(YkWndList_YkWndList_PrintHelp)((a0), (struct YkWndList *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t YkWndList_YkWndList_PrintHelp(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndList_YkWndList_PrintHelp(sp, ...) (YkWndList_YkWndList_PrintHelp)(__VA_ARGS__)
#endif
uintptr_t YkWndList_OnActive(uint32_t pnx_entry, struct o_101f6940_1 *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edx, uintptr_t in_esi, struct o_101f6940_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_100859d0_v5 *t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_101f6953;
        case 2:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_101f6961;
        default:
            break;
    }
E_101f6940:;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = XI_CALL_AT(-8, (uintptr_t)t1->f_48, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)arg1);
    t3 = (uint32_t)(*out_edx);
    if (((uint8_t)arg1) != 1u)
    {
        eax = t2;
        edx = t3;
        goto L_101f6961;
    }
    eax = t2;
    edx = t3;
E_101f6953:;
    *out_eax = eax;
    *out_edx = edx;
    t4 = YkWndList_YkWndList_PrintHelp(-16, 0x0u, (uintptr_t)self, 0u, edx, in_esi, in_esi, out_eax, out_edx, &pnx_callee_esi);
    t5 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t5;
    return t4;
L_101f6961:;
E_101f6961:;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t6 = (CTkHelp_SetHelpString(-72, g_105781f8, 0u, 2u, &pnx_callee_ecx, out_edx, 0u, 2u), 0u);
    t7 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t7;
    return t6;
}

#undef CTkHelp_SetHelpString
#undef YkWndList_YkWndList_PrintHelp
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndList_OnActive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) YkWndList_OnActive(((a0) == 0x101f6953u ? 1u : (a0) == 0x101f6961u ? 2u : 0u), (struct o_101f6940_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (struct o_101f6940_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
