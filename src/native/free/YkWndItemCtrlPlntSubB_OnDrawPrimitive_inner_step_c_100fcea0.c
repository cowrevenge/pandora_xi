/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fcea0 */
#define XI_TYPED
#include "YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_c_100fcea0.h"

/* not converted yet: YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step */
#ifdef XI_JUDGE32
#include "YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step_100fcdd0.h"
#define YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step(a0) (YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step)((uint32_t *)(uintptr_t)(a0))
#else
extern void YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step(uintptr_t *);
#endif
uint32_t YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_c(void *self, uint32_t arg1, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t *out_ebx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    struct o_100fcea0_v4 *ecx;
    struct o_100fcea0_v4 *t1;
    if (((uint8_t)arg1) >= 4u)
    {
        goto L_100fcec4;
    }
    *out_ebx = arg1;
    {
        pnx_callee_eax = reg_eax;
        t1 = (YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step(&pnx_callee_eax), ((struct o_100fcea0_v4 *)pnx_callee_eax));
    }
    if (t1 == 0)
    {
        goto L_100fcec4;
    }
    ecx = t1;
    *out_ebx = in_ebx;
    return ecx->a_6c[(uint8_t)arg1].f_0;
L_100fcec4:;
    *out_ebx = in_ebx;
    return 0u;
}

#undef YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_c(a0, a1, a2, a3, a4, a5) YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_c((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5))
