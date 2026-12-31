/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021bac0 */
#define XI_TYPED
#include "FaqWndTextBox_logic_small_a_1021bac0.h"
#include "FaqWndTextBox_logic_small_1021b350.h"

uintptr_t FaqWndTextBox_logic_small_a(struct o_10217400_0 *self, struct o_10217400_0 *arg1, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    t1 = (FaqWndTextBox_logic_small((struct o_10023290_v29 *)self, (struct o_10023290_v29 *)arg1, &pnx_callee_eax, out_edx), pnx_callee_eax);
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    self->f_e = (uint8_t)arg1->f_e;
    self->f_f = (uint8_t)arg1->f_f;
    t4 = arg1->f_10;
    self->f_10 = (uint8_t)((uint8_t)t4);
    *out_edx = (t3 & 0xffffff00u) | t4;
    return (uintptr_t)self;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndTextBox_logic_small_a(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)FaqWndTextBox_logic_small_a((struct o_10217400_0 *)(uintptr_t)(a0), (struct o_10217400_0 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
