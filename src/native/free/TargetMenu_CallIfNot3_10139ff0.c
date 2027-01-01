/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10139ff0 */
#define XI_TYPED
#include "TargetMenu_CallIfNot3_10139ff0.h"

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
void TargetMenu_CallIfNot3(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    struct o_10139ff0_3 *in0_ecx = ((struct o_10139ff0_3 *)(*out_ecx));
    struct o_10139ff0_3 *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t edx;
    uintptr_t t1;
    if (param_1 == 3u)
    {
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        (TargetMenu_ResetHelpAndTitle(-4, (uintptr_t)self, 0u, 0u, 0u, in_eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx), pnx_callee_eax);
        t1 = (*out_edx);
        edx = t1;
    }
    *out_edx = edx;
    return;
}

#undef TargetMenu_ResetHelpAndTitle

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_CallIfNot3(a0, a1, a2, a3, a4) (XI_SP(a2) TargetMenu_CallIfNot3((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
