/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fce80 */
#define XI_TYPED
#include "YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_d_100fce80.h"

/* not converted yet: YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step */
#ifdef XI_JUDGE32
#include "YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step_100fcdd0.h"
#define YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step(a0) (YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step)((uint32_t *)(uintptr_t)(a0))
#else
extern void YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step(uintptr_t *);
#endif
void YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_d(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    struct o_100fce80_v6 *ecx;
    struct o_100fce80_v6 *t1;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step(&pnx_callee_eax), ((struct o_100fce80_v6 *)pnx_callee_eax));
    }
    eax = (uintptr_t)t1;
    if (((struct o_100fce80_v6 *)eax) == 0)
    {
        eax = 0u;
    }
    else
    {
        ecx = ((struct o_100fce80_v6 *)eax);
        eax = ecx->f_6a;
    }
    {
        *out_eax = (uint32_t)eax;
        return;
    }
}

#undef YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_d(a0, a1, a2) YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_d((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
