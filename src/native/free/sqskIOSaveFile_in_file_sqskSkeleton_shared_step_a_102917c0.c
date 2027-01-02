/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102917c0 */
#define XI_TYPED
#include "sqskIOSaveFile_in_file_sqskSkeleton_shared_step_a_102917c0.h"

void sqskIOSaveFile_in_file_sqskSkeleton_shared_step_a(struct o_10046070_v371 *param_1, struct o_100013c0_t3 *param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_eax = (uintptr_t)param_1;
    *out_edx = (uintptr_t)param_2;
    param_2->f_0 = param_1->f_94;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqskIOSaveFile_in_file_sqskSkeleton_shared_step_a(a0, a1, a2, a3) sqskIOSaveFile_in_file_sqskSkeleton_shared_step_a((struct o_10046070_v371 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
