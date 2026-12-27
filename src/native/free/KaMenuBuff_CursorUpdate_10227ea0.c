/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10227ea0 */
#define XI_TYPED
#include "KaMenuBuff_CursorUpdate_10227ea0.h"

/* not converted yet: KaMenuBuff_ResetHelp */
#ifdef XI_JUDGE32
#include "KaMenuBuff_ResetHelp_10227ed0.h"
#ifdef XI_STACK
#define KaMenuBuff_ResetHelp(sp, a0, a1, a3, a4) (KaMenuBuff_ResetHelp)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define KaMenuBuff_ResetHelp(sp, a0, a1, a3, a4) (KaMenuBuff_ResetHelp)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void KaMenuBuff_ResetHelp(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define KaMenuBuff_ResetHelp(sp, ...) (KaMenuBuff_ResetHelp)(__VA_ARGS__)
#endif
uint32_t KaMenuBuff_CursorUpdate(struct o_10227ea0_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    if (param_1->f_40 == 0)
    {
        return 0;
    }
    return (KaMenuBuff_ResetHelp(0, (uintptr_t)((struct o_10227ea0_3 *)(*out_ecx)), (*out_edx), &pnx_callee_eax, &pnx_callee_edx), 0u);
    return 1;
    return 0;
    return 0u;
}

#undef KaMenuBuff_ResetHelp

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuBuff_CursorUpdate(a0, a1, a2, a3, a4) (XI_SP(a2) KaMenuBuff_CursorUpdate((struct o_10227ea0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
