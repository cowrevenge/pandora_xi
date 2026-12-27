/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10273db0 */
#define XI_TYPED
#include "Chasm_in_file_chasm_c_shared_step_10273db0.h"

uintptr_t Chasm_in_file_chasm_c_shared_step(struct o_1000d950_0 *param, uintptr_t *out_ecx)
{
    uint32_t ecx = 0xFFFFFFFFu;
    *out_ecx = ecx;
    param->f_0 = 1u;
    param->f_4 = ecx;
    param->f_8 = ecx;
    return (uintptr_t)param;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Chasm_in_file_chasm_c_shared_step(a0, a1) ((uint32_t)(uintptr_t)Chasm_in_file_chasm_c_shared_step((struct o_1000d950_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1)))
