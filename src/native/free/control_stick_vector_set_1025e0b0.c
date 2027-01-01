/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025e0b0 */
#define XI_TYPED
#include "control_stick_vector_set_1025e0b0.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"

void control_stick_vector_set(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t t1;
    *out_eax = param_1;
    t1 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)param_1, (struct o_10026eb0_1 *)(&g_1067a288), &pnx_callee_eax, out_edx);
    eax = t1;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define control_stick_vector_set(a0, a1, a2, a3) control_stick_vector_set((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
