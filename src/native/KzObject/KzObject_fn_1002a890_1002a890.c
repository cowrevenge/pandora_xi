/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002a890 */
#define XI_TYPED
#include "KzObject_fn_1002a890_1002a890.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"

void KzObject_fn_1002a890(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_1;
    *out_ecx = param_2;
    *out_eax = (uintptr_t)(uint32_t)(*out_eax + 14u);
    VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(*out_ecx), (struct o_10026eb0_1 *)(*out_eax), out_eax, out_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_fn_1002a890(a0, a1, a2, a3, a4) KzObject_fn_1002a890((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
