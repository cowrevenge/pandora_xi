/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101587b0 */
#define XI_TYPED
#include "TargetMenu_FindActiveCommand_101587b0.h"

/* not converted yet: CTkInputCtrl_fn_10123a70 */
#ifdef XI_JUDGE32
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#ifdef XI_STACK
#define CTkInputCtrl_fn_10123a70(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkInputCtrl_fn_10123a70)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define CTkInputCtrl_fn_10123a70(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkInputCtrl_fn_10123a70)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t CTkInputCtrl_fn_10123a70(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkInputCtrl_fn_10123a70(sp, ...) (CTkInputCtrl_fn_10123a70)(__VA_ARGS__)
#endif
void TargetMenu_FindActiveCommand(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t iVar1;
    char cVar2;
    iVar1 = ((struct o_101587b0_0 *)param_1)->f_c;
    while ((iVar1 != 0) && (cVar2 = CTkInputCtrl_fn_10123a70(-20, ((struct o_101587b0_v2 *)param_1)->f_0, ((struct o_101587b0_v2 *)param_1)->f_4, ((struct o_101587b0_v2 *)param_1)->f_8, (*out_edx), ((struct o_101587b0_v2 *)param_1)->f_4, 0xffffffff, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), cVar2 != '\x01'))
    {
        iVar1 = ((struct o_101587b0_v2 *)param_1)[1].f_c;
        param_1 = (uintptr_t)((((struct o_101587b0_v2 *)param_1) + (1)));
    }
    *out_eax = ((struct o_101587b0_v2 *)param_1)->f_c;
    return;
}

#undef CTkInputCtrl_fn_10123a70

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_FindActiveCommand(a0, a1, a2, a3, a4) (XI_SP(a1) TargetMenu_FindActiveCommand((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
