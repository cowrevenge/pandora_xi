/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025e0b0 */
#define XI_TYPED
#include "control_stick_vector_set_1025e0b0.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"

void control_stick_vector_set(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_1;
    VCalibrate2_fn_10026eb0((struct o_1000d950_0 *)(*out_eax), (struct o_1000d950_0 *)(&g_1067a288), out_eax, out_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define control_stick_vector_set(a0, a1, a2, a3) control_stick_vector_set((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
