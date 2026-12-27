/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a37c0 */
#define XI_TYPED
#include "Sqgx_in_file_sqArray_a_shared_step_102a37c0.h"

void Sqgx_in_file_sqArray_a_shared_step(struct o_102a37c0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (uintptr_t)param_1;
    *out_ecx = 0u;
    param_1->f_0 = 0x10002;
    param_1->f_8 = (uintptr_t)c_102a3820;
    param_1->f_c = (uintptr_t)c_102a3830;
    param_1->f_10 = (uintptr_t)c_102a3930;
    param_1->f_14 = 0;
    param_1->f_18 = 1;
    param_1->f_1c = 0;
    param_1->f_20 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Sqgx_in_file_sqArray_a_shared_step(a0, a1, a2) Sqgx_in_file_sqArray_a_shared_step((struct o_102a37c0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
