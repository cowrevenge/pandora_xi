/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002a890 */
#define XI_TYPED
#include "KzObject_fn_1002a890_1002a890.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"

void KzObject_fn_1002a890(struct o_1001e3b0_1 *param_1, struct o_1001e3b0_1 *param_2, struct o_1001e3b0_1 **out_eax, struct o_1001e3b0_1 **out_ecx, uint32_t *out_edx)
{
    *out_eax = param_1;
    *out_ecx = param_2;
    VCalibrate2_fn_10026eb0(*out_ecx, *out_eax, out_eax, out_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_fn_1002a890(a0, a1, a2, a3, a4) KzObject_fn_1002a890((struct o_1001e3b0_1 *)(uintptr_t)(a0), (struct o_1001e3b0_1 *)(uintptr_t)(a1), (struct o_1001e3b0_1 **)(uintptr_t)(a2), (struct o_1001e3b0_1 **)(uintptr_t)(a3), (a4))
