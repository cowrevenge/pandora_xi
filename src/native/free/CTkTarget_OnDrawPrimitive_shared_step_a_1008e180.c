/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008e180 */
#define XI_TYPED
#include "CTkTarget_OnDrawPrimitive_shared_step_a_1008e180.h"

void CTkTarget_OnDrawPrimitive_shared_step_a(struct o_1008e180_0 *param_1, uintptr_t *out_eax, uintptr_t in_esi)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    if (!(((uint32_t)param_1->f_1d0 >> 8u) & 1u))
    {
        goto L_1008e1d0;
    }
    ecx = (uintptr_t)(&g_10480af0);
    esi = ((uint32_t)in_esi & 0xffff0000u) | param_1->f_74;
L_1008e195:;
    if ((*((uintptr_t *)ecx)) == 0)
    {
        goto L_1008e1c5;
    }
    eax = *((uintptr_t *)ecx);
    if (((struct o_10014390_v863 *)eax)->f_a0 == 0)
    {
        goto L_1008e1c5;
    }
    t1 = ((struct o_10014390_v863 *)eax)->f_1fa;
    if (((uint16_t)t1) == ((uint16_t)esi))
    {
        goto L_1008e1b7;
    }
    t2 = ((struct o_10014390_v863 *)eax)->f_2a0;
    if (((uint16_t)t2) != ((uint16_t)esi))
    {
        goto L_1008e1c5;
    }
L_1008e1b7:;
    if (!(((uint32_t)((struct o_10014390_v863 *)eax)->f_12c >> 0x16u) & 1u))
    {
        goto L_1008e1d2;
    }
L_1008e1c5:;
    if ((uintptr_t)(((uintptr_t *)ecx) + (1)) < (uintptr_t)(&g_10482ef0))
    {
        ecx = (uintptr_t)(((uintptr_t *)ecx) + (1));
        goto L_1008e195;
    }
L_1008e1d0:;
    eax = 0u;
L_1008e1d2:;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTarget_OnDrawPrimitive_shared_step_a(a0, a1, a2) CTkTarget_OnDrawPrimitive_shared_step_a((struct o_1008e180_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
