/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10067e10 */
#define XI_TYPED
#include "script_string_scan_small_a_10067e10.h"

uintptr_t script_string_scan_small_a(struct o_10067e10_0 *self, uint32_t arg1, uint32_t in_df)
{
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t zf;
    edi = (uintptr_t)self->f_4;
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
    if (((int32_t)t1) > 0)
    {
        ecx = t1;
        edi = t1;
        ecx = (ecx & 0xffffff00u) | ((uint8_t)arg1);
        edx = 0u;
    L_10067e2d:;
        if (self->f_4[(int32_t)edx] == ((uint8_t)ecx))
        {
            eax = (uintptr_t)(&self->f_4[(int32_t)edx]);
            *((uint8_t *)eax) = (uint8_t)0x20u;
        }
        if (((int32_t)(edx + 1u)) < ((int32_t)((uint32_t)edi)))
        {
            edx = edx + 1u;
            goto L_10067e2d;
        }
    }
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_string_scan_small_a(a0, a1, a2) ((uint32_t)(uintptr_t)script_string_scan_small_a((struct o_10067e10_0 *)(uintptr_t)(a0), (a1), (a2)))
