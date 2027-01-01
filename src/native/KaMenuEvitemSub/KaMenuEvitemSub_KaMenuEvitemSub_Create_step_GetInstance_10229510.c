/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10229510 */
#define XI_TYPED
#include "KaMenuEvitemSub_KaMenuEvitemSub_Create_step_GetInstance_10229510.h"
#include "CTkSocial_fn_10153ff0_10153ff0.h"

/* not converted yet: TargetMenu_GetEntryOrEmpty */
#ifdef XI_JUDGE32
#include "TargetMenu_GetEntryOrEmpty_10154550.h"
#ifdef XI_STACK
#define TargetMenu_GetEntryOrEmpty(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(TargetMenu_GetEntryOrEmpty)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define TargetMenu_GetEntryOrEmpty(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(TargetMenu_GetEntryOrEmpty)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t TargetMenu_GetEntryOrEmpty(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define TargetMenu_GetEntryOrEmpty(sp, ...) (TargetMenu_GetEntryOrEmpty)(__VA_ARGS__)
#endif
void KaMenuEvitemSub_KaMenuEvitemSub_Create_step_GetInstance(uintptr_t param, uintptr_t in_ecx, uint32_t in_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = in_ecx;
    uintptr_t reg_edx = in_edx;
    struct o_10229510_v9 *eax;
    uintptr_t edx;
    struct o_10229510_v9 *t1;
    uintptr_t t2;
    {
        l_4.f_0 = param;
        pnx_callee_eax = param;
        reg_ecx = in_ecx;
        reg_edx = in_edx;
        t1 = ((XI_AT(-8) CTkSocial_fn_10153ff0(&pnx_callee_eax, &reg_ecx, &reg_edx)), ((struct o_10229510_v9 *)pnx_callee_eax));
    }
    t2 = reg_edx;
    eax = t1;
    edx = t2;
    TargetMenu_GetEntryOrEmpty(-8, (uintptr_t)eax, param, reg_eax, (uintptr_t)eax, reg_edx, param, &reg_edx);
    return;
}

#undef TargetMenu_GetEntryOrEmpty
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuEvitemSub_KaMenuEvitemSub_Create_step_GetInstance(a0, a1, a2, a3) (XI_SP(a1) KaMenuEvitemSub_KaMenuEvitemSub_Create_step_GetInstance((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (a3)))
