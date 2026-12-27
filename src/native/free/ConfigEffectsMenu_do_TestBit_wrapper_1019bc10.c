/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019bc10 */
#define XI_TYPED
#include "ConfigEffectsMenu_do_TestBit_wrapper_1019bc10.h"

/* not converted yet: ConfigEffectsMenu_do_TestBit */
#ifdef XI_JUDGE32
#include "ConfigEffectsMenu_do_TestBit_1019bb40.h"
#ifdef XI_STACK
#define ConfigEffectsMenu_do_TestBit(sp, a0, a1, a2, a3, a5, a6) (ConfigEffectsMenu_do_TestBit)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define ConfigEffectsMenu_do_TestBit(sp, a0, a1, a2, a3, a5, a6) (ConfigEffectsMenu_do_TestBit)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void ConfigEffectsMenu_do_TestBit(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define ConfigEffectsMenu_do_TestBit(sp, ...) (ConfigEffectsMenu_do_TestBit)(__VA_ARGS__)
#endif
void ConfigEffectsMenu_do_TestBit_wrapper(struct o_1019bc10_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    (ConfigEffectsMenu_do_TestBit(-12, (uintptr_t)param_1, (uintptr_t)param_1, param_2, (uint32_t)(*out_edx), &pnx_callee_ecx, &pnx_callee_edx), 0u);
    *out_eax = 1;
    return;
}

#undef ConfigEffectsMenu_do_TestBit

/* the judge's shim includes this file and calls it with 32-bit words */
#define ConfigEffectsMenu_do_TestBit_wrapper(a0, a1, a2, a3, a4, a5) (XI_SP(a2) ConfigEffectsMenu_do_TestBit_wrapper((struct o_1019bc10_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
