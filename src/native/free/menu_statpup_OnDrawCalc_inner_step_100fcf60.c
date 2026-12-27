/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fcf60 */
#define XI_TYPED
#include "menu_statpup_OnDrawCalc_inner_step_100fcf60.h"

/* not converted yet: YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step */
#ifdef XI_JUDGE32
#include "YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step_100fcdd0.h"
#define YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step(a0) (YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step)((uint32_t *)(uintptr_t)(a0))
#else
extern void YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step(uintptr_t *);
#endif
void menu_statpup_OnDrawCalc_inner_step(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    struct o_100fcf60_v1 *iVar1;
    iVar1 = (YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step(out_eax), ((struct o_100fcf60_v1 *)(*out_eax)));
    if (iVar1 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)((int)((int8_t)iVar1->f_98));
    return;
}

#undef YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_statpup_OnDrawCalc_inner_step(a0, a1, a2) menu_statpup_OnDrawCalc_inner_step((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
