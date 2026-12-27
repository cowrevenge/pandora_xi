/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c60c0 */
#define XI_TYPED
#include "XiTextInputContext_fn_101c60c0_101c60c0.h"

/* not converted yet: XiTextInputContext_fn_101c5ec0 */
#ifdef XI_JUDGE32
#include "XiTextInputContext_fn_101c5ec0_101c5ec0.h"
#ifdef XI_STACK
#define XiTextInputContext_fn_101c5ec0(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(XiTextInputContext_fn_101c5ec0)((struct XiTextInputContext *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define XiTextInputContext_fn_101c5ec0(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(XiTextInputContext_fn_101c5ec0)((struct XiTextInputContext *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t XiTextInputContext_fn_101c5ec0(uintptr_t, uintptr_t, uintptr_t *);
#define XiTextInputContext_fn_101c5ec0(sp, ...) (XiTextInputContext_fn_101c5ec0)(__VA_ARGS__)
#endif
void XiTextInputContext_fn_101c60c0(struct o_101c60c0_0 *param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t uVar1;
    uVar1 = ((uint32_t)XiTextInputContext_fn_101c5ec0(-4, (uintptr_t)param_1, 0u, &pnx_callee_eax));
    param_1->f_39c = uVar1;
    param_1->f_694 = (uint8_t)0;
    param_1->f_6a0 = 0;
    return;
}

#undef XiTextInputContext_fn_101c5ec0

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiTextInputContext_fn_101c60c0(a0, a1, a2, a3) (XI_SP(a2) XiTextInputContext_fn_101c60c0((struct o_101c60c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
