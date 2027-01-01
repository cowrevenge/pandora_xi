/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fcf30 */
#define XI_TYPED
#include "YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_100fcf30.h"

/* not converted yet: YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step */
#ifdef XI_JUDGE32
#include "YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step_100fcdd0.h"
#define YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step(a0) (YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step)((uint32_t *)(uintptr_t)(a0))
#else
extern void YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step(uintptr_t *);
#endif
uintptr_t YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step(uint32_t pnx_entry, void *self, uint32_t arg1, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    struct o_100fcf30_7 *t1;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (uintptr_t)((struct o_100fcf30_7 *)(*out_eax));
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_100fcf3a;
        case 2:
            eax = (uintptr_t)((struct o_100fcf30_7 *)(*out_eax));
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_100fcf43;
        case 3:
            eax = (uintptr_t)((struct o_100fcf30_7 *)(*out_eax));
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_100fcf50;
        default:
            break;
    }
E_100fcf30:;
    if (((uint8_t)arg1) >= 7u)
    {
        goto L_100fcf50;
    }
E_100fcf3a:;
    *out_ebx = arg1;
    *out_eax = in_eax;
    t1 = (YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step(out_eax), ((struct o_100fcf30_7 *)(*out_eax)));
    if (t1 == 0)
    {
        goto L_100fcf50;
    }
    eax = (uintptr_t)t1;
E_100fcf43:;
    *out_ebx = in_ebx;
    return (uint32_t)((uint32_t)((uint32_t)((int16_t)((struct o_100fcf30_v13 *)eax)->a_7e[(uint8_t)arg1].f_0)));
L_100fcf50:;
E_100fcf50:;
    *out_ebx = in_ebx;
    return 0u;
    return eax;
}

#undef YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step(((a0) == 0x100fcf3au ? 1u : (a0) == 0x100fcf43u ? 2u : (a0) == 0x100fcf50u ? 3u : 0u), (void *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
