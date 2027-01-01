/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fcf00 */
#define XI_TYPED
#include "YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_a_100fcf00.h"

/* not converted yet: YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step */
#ifdef XI_JUDGE32
#include "YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step_100fcdd0.h"
#define YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step(a0) (YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step)((uint32_t *)(uintptr_t)(a0))
#else
extern void YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step(uintptr_t *);
#endif
uint32_t YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_a(uint32_t pnx_entry, struct o_10015510_v146 *self, uint32_t arg1, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t ecx;
    struct o_10015510_v146 *t1;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = ((struct o_10015510_v146 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_100fcf0a;
        case 2:
            ecx = (uintptr_t)((struct o_10015510_v146 *)(*out_ecx));
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_100fcf15;
        case 3:
            ecx = (uintptr_t)((struct o_10015510_v146 *)(*out_ecx));
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_100fcf24;
        default:
            break;
    }
E_100fcf00:;
    if (((uint8_t)arg1) >= 7u)
    {
        goto L_100fcf24;
    }
E_100fcf0a:;
    *out_ebx = arg1;
    *out_eax = in_eax;
    t1 = (YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step(out_eax), ((struct o_10015510_v146 *)(*out_eax)));
    if (t1 == 0)
    {
        goto L_100fcf24;
    }
    ecx = (uintptr_t)t1;
E_100fcf15:;
    *out_ebx = in_ebx;
    return ((struct o_100fcf00_v13 *)ecx)->a_7c[(uint8_t)arg1].f_0;
L_100fcf24:;
E_100fcf24:;
    *out_ebx = in_ebx;
    return 0u;
    return 0u;
}

#undef YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_a(((a0) == 0x100fcf0au ? 1u : (a0) == 0x100fcf15u ? 2u : (a0) == 0x100fcf24u ? 3u : 0u), (struct o_10015510_v146 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
