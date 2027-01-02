/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10227930 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "buff_window_icon_callback_shared_step_10227930.h"
#include "KaMenuBuff_do_dtor_10227af0.h"

void buff_window_icon_callback_shared_step(struct o_10227930_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uintptr_t t1;
    uint32_t t2;
    t1 = *(uint16_t *)((unsigned char *)param_1 + XI_BY(0x290, 0x514) + ((int32_t)((uint32_t)param_2)) * XI_BY(2, 6));
    t2 = (XI_AT(-12) KaMenuBuff_do_dtor((struct o_10227af0_0 *)param_1, t1, t1, in_edx, &pnx_callee_eax, out_ecx, out_edx));
    eax = t2;
    if (((int32_t)eax) >= 0)
    {
        goto L_10227953;
    }
    reg_esi = in_esi;
    {
        *out_eax = 0u;
        return;
    }
L_10227953:;
    param_1->a_268[(int32_t)eax] = (uint8_t)1u;
    reg_esi = in_esi;
    {
        *out_eax = (uintptr_t)(&param_1->a_68[(int32_t)eax]);
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define buff_window_icon_callback_shared_step(a0, a1, a2, a3, a4, a5) (XI_SP(a2) buff_window_icon_callback_shared_step((struct o_10227930_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
