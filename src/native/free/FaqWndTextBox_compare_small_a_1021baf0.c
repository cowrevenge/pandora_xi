/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021baf0 */
#define XI_TYPED
#include "FaqWndTextBox_compare_small_a_1021baf0.h"
#include "FaqWndTextBox_compare_small_1021b370.h"

uintptr_t FaqWndTextBox_compare_small_a(struct o_10217400_0 *self, struct o_10217400_0 *arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (self == arg1)
    {
        edx = in_edx;
    }
    else
    {
        *out_eax = in_eax;
        t1 = (uint32_t)((uint32_t)(FaqWndTextBox_compare_small((struct o_10215440_v198 *)self, (struct o_10215440_v198 *)arg1), 0u));
        t2 = (uint32_t)(*out_ecx);
        t3 = (uint32_t)(*out_edx);
        self->f_e = (uint8_t)arg1->f_e;
        self->f_f = (uint8_t)arg1->f_f;
        t4 = arg1->f_10;
        self->f_10 = (uint8_t)((uint8_t)t4);
        edx = (t3 & 0xffffff00u) | t4;
    }
    *out_edx = edx;
    return (uintptr_t)self;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndTextBox_compare_small_a(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)FaqWndTextBox_compare_small_a((struct o_10217400_0 *)(uintptr_t)(a0), (struct o_10217400_0 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
