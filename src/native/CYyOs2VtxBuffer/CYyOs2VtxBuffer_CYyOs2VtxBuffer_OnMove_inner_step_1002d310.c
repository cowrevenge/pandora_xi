/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002d310 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CYyOs2VtxBuffer_CYyOs2VtxBuffer_OnMove_inner_step_1002d310.h"

uintptr_t CYyOs2VtxBuffer_CYyOs2VtxBuffer_OnMove_inner_step(uint32_t pnx_entry, struct o_1002d310_1 *self, struct o_1002d310_2 *in_eax, struct o_1002d310_1 *in_ecx)
{
    uintptr_t eax;
    uint32_t t1;
    uint32_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            self = in_ecx;
            goto E_1002d317;
        case 2:
            eax = (uintptr_t)in_eax;
            self = in_ecx;
            goto E_1002d324;
        default:
            break;
    }
    if (self->f_34 == 0)
    {
        goto L_1002d324;
    }
    eax = (uintptr_t)self->f_34;
E_1002d317:;
    t1 = ((struct o_1002d310_v4 *)eax)->f_0->f_4e;
    *(uint32_t *)((unsigned char *)self + XI_BY(0x6e, 0xda)) = t1;
    return (t1 & 0xffffff00u) | 1u;
L_1002d324:;
E_1002d324:;
    t2 = *(uint32_t *)XI_NARROW((uintptr_t)0x4eu);
    *(uint32_t *)((unsigned char *)self + XI_BY(0x6e, 0xda)) = t2;
    return (t2 & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyOs2VtxBuffer_CYyOs2VtxBuffer_OnMove_inner_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CYyOs2VtxBuffer_CYyOs2VtxBuffer_OnMove_inner_step(((a0) == 0x1002d317u ? 1u : (a0) == 0x1002d324u ? 2u : 0u), (struct o_1002d310_1 *)(uintptr_t)(a1), (struct o_1002d310_2 *)(uintptr_t)(a2), (struct o_1002d310_1 *)(uintptr_t)(a3)))
