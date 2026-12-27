/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fce60 */
#define XI_TYPED
#include "YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_e_100fce60.h"

/* not converted yet: YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step */
#ifdef XI_JUDGE32
#include "YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step_100fcdd0.h"
#define YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step(a0) (YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step)((uint32_t *)(uintptr_t)(a0))
#else
extern void YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step(uintptr_t *);
#endif
void YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_e(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint16_t uVar1;
    struct o_100fce60_v1 *iVar2;
    iVar2 = (YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step(out_eax), ((struct o_100fce60_v1 *)(*out_eax)));
    uVar1 = 0;
    if (iVar2 != 0)
    {
        uVar1 = iVar2->f_68;
    }
    *out_eax = (uint32_t)uVar1;
    return;
}

#undef YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_e(a0, a1, a2) YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_e((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
