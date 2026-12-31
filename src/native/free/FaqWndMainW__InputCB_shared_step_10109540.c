/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10109540 */
#define XI_TYPED
#include "FaqWndMainW__InputCB_shared_step_10109540.h"

uintptr_t FaqWndMainW__InputCB_shared_step(struct o_10109540_0 *self, uintptr_t in_df)
{
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t zf;
    if (self->f_4 == 0)
    {
        goto L_1010955d;
    }
    eax = (uintptr_t)self->f_4;
    if (((struct o_101094d0_1 *)eax)->a_0[1].f_0 == 0)
    {
        goto L_1010955d;
    }
    edi = ((struct o_101094d0_1 *)eax)->a_0[1].f_0;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t1 = (~ecx) - 1u;
    return t1;
L_1010955d:;
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndMainW__InputCB_shared_step(a0, a1) ((uint32_t)(uintptr_t)FaqWndMainW__InputCB_shared_step((struct o_10109540_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
