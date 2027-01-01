/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fced0 */
#define XI_TYPED
#include "YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_b_100fced0.h"

/* not converted yet: YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step */
#ifdef XI_JUDGE32
#include "YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step_100fcdd0.h"
#define YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step(a0) (YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step)((uint32_t *)(uintptr_t)(a0))
#else
extern void YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step(uintptr_t *);
#endif
uint32_t YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_b(void *self, uint32_t arg1, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebx)
{
    uintptr_t pnx_callee_eax = 0u;
    struct o_100fced0_v5 *ecx;
    struct o_100fced0_v5 *t1;
    if (((uint8_t)arg1) >= 4u)
    {
        goto L_100fcef4;
    }
    *out_ebx = arg1;
    *out_eax = in_eax;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step(&pnx_callee_eax), ((struct o_100fced0_v5 *)pnx_callee_eax));
    }
    if (t1 == 0)
    {
        goto L_100fcef4;
    }
    ecx = t1;
    *out_ebx = in_ebx;
    return ecx->a_6e[(uint8_t)arg1].f_0;
L_100fcef4:;
    *out_ebx = in_ebx;
    return 0u;
}

#undef YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_b(a0, a1, a2, a3, a4, a5, a6, a7) YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_b((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
