/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007fcb0 */
#define XI_TYPED
#include "cmd_primer_1007fcb0.h"

/* not converted yet: HelpGuideMenu_open */
#ifdef XI_JUDGE32
#include "HelpGuideMenu_open_10233b80.h"
#ifdef XI_STACK
#define HelpGuideMenu_open(sp, a0, a1, a2, a3, a5, a6) (HelpGuideMenu_open)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define HelpGuideMenu_open(sp, a0, a1, a2, a3, a5, a6) (HelpGuideMenu_open)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void HelpGuideMenu_open(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define HelpGuideMenu_open(sp, ...) (HelpGuideMenu_open)(__VA_ARGS__)
#endif
void cmd_primer(uint32_t param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    (HelpGuideMenu_open(-4, 0u, 0u, 0u, 0u, out_eax, out_edx), (*out_eax));
    *out_eax = param_3;
    return;
}

#undef HelpGuideMenu_open

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_primer(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) cmd_primer((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
