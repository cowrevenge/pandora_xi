/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10227ed0 */
#define XI_TYPED
#include "KaMenuBuff_ResetHelp_10227ed0.h"
#include "CTkMenuMng_IsCurrentWindow_1015ed80.h"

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
void KaMenuBuff_ResetHelp(struct o_10227ed0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    t1 = self->f_8;
    *out_edx = in_edx;
    t2 = (uint32_t)CTkMenuMng_IsCurrentWindow((struct o_1015ed80_0 *)(&g_10621838), t1);
    t3 = (*out_edx);
    if (((uint8_t)t2) != 0u)
    {
        eax = t2;
        edx = t3;
        *out_eax = eax;
        *out_edx = edx;
        t4 = (CTkHelp_SetHelpString(-64, g_105781f8, 0u, 2u, &pnx_callee_ecx, out_edx, 0u, 2u), 0u);
        t5 = (*out_edx);
        TargetMenu_SetText(-16, g_1057847c, 0u, 2u, eax, edx, 0u, out_edx);
        self->f_376 = (uint8_t)0u;
    }
    return;
}

#undef CTkHelp_SetHelpString
#undef TargetMenu_SetText

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuBuff_ResetHelp(a0, a1, a2, a3, a4) (XI_SP(a2) KaMenuBuff_ResetHelp((struct o_10227ed0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
