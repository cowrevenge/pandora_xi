/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102917c0 */
#define XI_TYPED
#include "sqskIOSaveFile_in_file_sqskSkeleton_shared_step_a_102917c0.h"

void sqskIOSaveFile_in_file_sqskSkeleton_shared_step_a(struct o_102917c0_0 *param_1, uint32_t *param_2, struct o_102917c0_0 **out_eax, uint32_t **out_edx)
{
    *out_eax = param_1;
    *out_edx = param_2;
    *param_2 = param_1->f_94;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqskIOSaveFile_in_file_sqskSkeleton_shared_step_a(a0, a1, a2, a3) sqskIOSaveFile_in_file_sqskSkeleton_shared_step_a((struct o_102917c0_0 *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (struct o_102917c0_0 **)(uintptr_t)(a2), (uint32_t **)(uintptr_t)(a3))
