/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012fb30 */
#define XI_TYPED
#include "CTkDelivery_PhaseSendCancel_1012fb30.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "menu_keytops3_fn_1012eb40_1012eb40.h"
#include "menu_keytops3_fn_1012eba0_1012eba0.h"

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
void CTkDelivery_PhaseSendCancel(struct o_1012fb30_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    t1 = self->a_0[0].f_8;
    CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t1, 0u, in_edx, out_edx);
    t2 = (*out_edx);
    *out_edx = t2;
    {
        pnx_callee_eax = (*out_eax);
        t3 = ((XI_AT(-8) menu_keytops3_fn_1012eb40((struct o_1012eb40_0 *)self, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t4 = (*out_edx);
    if (t3 == 0)
    {
        edx = t4;
    }
    else
    {
        eax = t3;
        edx = t4;
        if (g_1057847c != 0)
        {
            ecx = g_1057847c;
            *out_edx = edx;
            ((uint32_t)TargetMenu_SetText(-16, ecx, eax, 2u, (*out_eax), (*out_edx), reg_esi, out_edx));
            t5 = (*out_edx);
            edx = t5;
        }
    }
    if (g_105781f8 != 0)
    {
        eax = g_105781f8;
        *out_eax = eax;
        *out_edx = edx;
        t6 = (XI_AT(-12) menu_keytops3_fn_1012eba0((struct o_1012eba0_0 *)self, &reg_ecx, out_edx));
        t7 = (*out_edx);
        {
            reg_ecx = g_105781f8;
            ((uint32_t)CTkHelp_SetHelpString(-16, (*out_eax), t6, 2u, &reg_ecx, out_edx));
        }
    }
    self->f_1b4 = (uint16_t)0x10u;
    return;
}

#undef CTkHelp_SetHelpString
#undef TargetMenu_SetText

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDelivery_PhaseSendCancel(a0, a1, a2, a3, a4) (XI_SP(a2) CTkDelivery_PhaseSendCancel((struct o_1012fb30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
