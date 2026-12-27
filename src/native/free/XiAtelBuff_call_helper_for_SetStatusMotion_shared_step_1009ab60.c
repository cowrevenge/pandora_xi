/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009ab60 */
#define XI_TYPED
#include "XiAtelBuff_call_helper_for_SetStatusMotion_shared_step_1009ab60.h"
#include "CodeCHOCOBO_7XiEventFv_forward_helper_shared_step_1009ac20.h"

void XiAtelBuff_call_helper_for_SetStatusMotion_shared_step(struct o_1009ab60_0 *self, uintptr_t arg1, uint32_t in_df, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t *out_edx)
{
    uintptr_t l_18;
    struct o_n5231 l_14;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t t1;
    uint32_t t2;
    if (arg1 != 0)
    {
        goto L_1009ab81;
    }
    l_18 = in_edi;
    self->f_0 = (uint8_t)((uint8_t)arg1);
    edi = (uintptr_t)(&self->p_2);
    eax = arg1;
    ecx = 8u;
    while (ecx)
    {
        *((uintptr_t *)edi) = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    return;
L_1009ab81:;
    l_18 = in_ebx;
    if (!(((struct o_1009ab60_1 *)arg1)->f_4 & 1u))
    {
        t1 = ((struct o_1009ab60_1 *)arg1)->f_0;
        *((uint16_t *)&l_14.p_4) = (uint16_t)7u;
        *((uint16_t *)&l_14.p_8) = (uint16_t)0u;
        l_14.f_0 = (uint16_t)((uint16_t)(((t1 >> 9u) & 7u) + 0x20u));
        *((uint16_t *)&l_14.p_2) = (uint16_t)(t1 & 7u);
        *((uint16_t *)&l_14.p_6) = (uint16_t)((t1 >> 6u) & 7u);
        eax = (t1 >> 3u) & 7u;
    }
    else
    {
        l_14.f_0 = (uint16_t)0x20u;
        *((uint16_t *)&l_14.p_2) = (uint16_t)3u;
        *((uint16_t *)&l_14.p_4) = (uint16_t)3u;
        *((uint16_t *)&l_14.p_6) = (uint16_t)3u;
        *((uint16_t *)&l_14.p_8) = (uint16_t)1u;
        eax = 3u;
    }
    *((uint16_t *)&l_14.p_a) = (uint16_t)((uint16_t)((uint32_t)eax));
    l_18 = (uintptr_t)(&l_14);
    t2 = (uint32_t)((uint32_t)(CodeCHOCOBO_7XiEventFv_forward_helper_shared_step((struct o_1009ac20_0 *)self, (uintptr_t)(&l_14), (uintptr_t)(&l_14)), 0u));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_call_helper_for_SetStatusMotion_shared_step(a0, a1, a2, a3, a4, a5, a6) XiAtelBuff_call_helper_for_SetStatusMotion_shared_step((struct o_1009ab60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6))
