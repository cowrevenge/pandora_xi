/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10210d60 */
#define XI_TYPED
#include "YkWindows_ResetState_10210d60.h"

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
void YkWindows_ResetState(struct o_10210d60_0 *self)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    if (self->f_34 != 0u)
    {
        if (((struct o_1003e640_0 *)self->f_1c)->f_1 != 0u)
        {
            eax = self->f_1c;
            if (g_1057847c != 0)
            {
                ecx = g_1057847c;
                ((uint32_t)TargetMenu_SetText(-12, ecx, 0u, 2u, eax, 0u, 0u, &pnx_callee_edx));
            }
        }
    }
    self->f_1c = 0u;
    self->f_14 = 0u;
    self->f_18 = 0u;
    self->f_40 = 0u;
    return;
}

#undef TargetMenu_SetText

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWindows_ResetState(a0, a1) (XI_SP(a1) YkWindows_ResetState((struct o_10210d60_0 *)(uintptr_t)(a0)))
