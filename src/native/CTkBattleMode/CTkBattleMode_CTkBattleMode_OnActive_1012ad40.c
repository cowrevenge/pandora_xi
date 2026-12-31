/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012ad40 */
#define XI_TYPED
#include "CTkBattleMode_CTkBattleMode_OnActive_1012ad40.h"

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
/* not converted yet: TargetMenu_SetText */
#ifdef XI_JUDGE32
#include "TargetMenu_SetText_10150ce0.h"
#ifdef XI_STACK
#define TargetMenu_SetText(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(TargetMenu_SetText)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7)))
#else
#define TargetMenu_SetText(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(TargetMenu_SetText)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t TargetMenu_SetText(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define TargetMenu_SetText(sp, ...) (TargetMenu_SetText)(__VA_ARGS__)
#endif
uintptr_t CTkBattleMode_CTkBattleMode_OnActive(struct o_1012ad40_0 *self, uint32_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax = (uint32_t)(*out_eax);
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (((uint8_t)arg1) == 0u)
    {
        goto L_1012ad6e;
    }
    if (((uint8_t)arg1) != 1u)
    {
        eax = ((uint8_t)arg1) - 1u;
        edx = in_edx;
        goto L_1012ad9a;
    }
    t1 = g_1057876c;
    ((struct o_10079810_v26 *)t1)->f_74 = (uint8_t)(((struct o_10079810_v26 *)t1)->f_74 | 1u);
    self->f_50 = (uint16_t)0u;
    self->f_52 = (uint8_t)1u;
    *out_edx = ((uint32_t)in_edx & 0xffffff00u) | 1u;
    return t1;
L_1012ad6e:;
    t2 = g_1057876c;
    ((struct o_10079810_v26 *)t2)->f_74 = (uint8_t)(((struct o_10079810_v26 *)t2)->f_74 & 0xfeu);
    *out_eax = t2;
    *out_edx = in_edx;
    t3 = (CTkHelp_SetHelpString(-64, g_105781f8, 0u, 0u, &pnx_callee_ecx, out_edx, 0u, 0u), 0u);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = TargetMenu_SetText(-12, g_1057847c, 0u, 0u, eax, edx, 0u, out_edx);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
L_1012ad9a:;
    *out_edx = edx;
    return eax;
}

#undef CTkHelp_SetHelpString
#undef TargetMenu_SetText

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkBattleMode_CTkBattleMode_OnActive(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) CTkBattleMode_CTkBattleMode_OnActive((struct o_1012ad40_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
