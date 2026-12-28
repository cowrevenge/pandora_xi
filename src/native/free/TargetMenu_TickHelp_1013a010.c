/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013a010 */
#define XI_TYPED
#include "TargetMenu_TickHelp_1013a010.h"
#include "TargetMenu_AdvanceHelpTimer_1013a070.h"

/* not converted yet: CTkHelp_timer_step */
#ifdef XI_JUDGE32
#include "CTkHelp_timer_step_1013a0d0.h"
#ifdef XI_STACK
#define CTkHelp_timer_step(sp, a0, a1, a2, a3, a4, a6, a7) (CTkHelp_timer_step)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define CTkHelp_timer_step(sp, a0, a1, a2, a3, a4, a6, a7) (CTkHelp_timer_step)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void CTkHelp_timer_step(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkHelp_timer_step(sp, ...) (CTkHelp_timer_step)(__VA_ARGS__)
#endif
/* not converted yet: TargetMenu_ResetHelpAndTitle */
#ifdef XI_JUDGE32
#include "TargetMenu_ResetHelpAndTitle_1013a100.h"
#ifdef XI_STACK
#define TargetMenu_ResetHelpAndTitle(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16) (TargetMenu_ResetHelpAndTitle)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#else
#define TargetMenu_ResetHelpAndTitle(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16) (TargetMenu_ResetHelpAndTitle)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#endif
#else
extern void TargetMenu_ResetHelpAndTitle(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define TargetMenu_ResetHelpAndTitle(sp, ...) (TargetMenu_ResetHelpAndTitle)(__VA_ARGS__)
#endif
void TargetMenu_TickHelp(struct o_10139f90_3 *self, uintptr_t in_eax, uint32_t in_ebx, uintptr_t in_edx, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t r = 0u;
    r = (XI_AT(-4) TargetMenu_AdvanceHelpTimer((struct o_1013a070_0 *)self, in_edx, &pnx_callee_ecx, &pnx_callee_edx));
    if (((uint8_t)r) != 0u)
    {
        *out_eax = r;
        (CTkHelp_timer_step(-4, 0x0u, (uintptr_t)self, in_eax, in_ebx, in_edx, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    }
    else
    {
        *out_eax = r;
        (TargetMenu_ResetHelpAndTitle(-4, (uintptr_t)self, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_edx), (*out_eax));
    }
}

#undef CTkHelp_timer_step
#undef TargetMenu_ResetHelpAndTitle

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_TickHelp(a0, a1, a2, a3, a4, a5) (XI_SP(a4) TargetMenu_TickHelp((struct o_10139f90_3 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
