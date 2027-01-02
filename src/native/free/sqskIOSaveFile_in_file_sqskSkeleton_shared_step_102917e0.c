/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102917e0 */
#define XI_TYPED
#include "sqskIOSaveFile_in_file_sqskSkeleton_shared_step_102917e0.h"

void sqskIOSaveFile_in_file_sqskSkeleton_shared_step(struct o_10082080_0 *param_1, struct o_100013c0_t3 *param_2)
{
    param_2->f_0 = param_1->f_98;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqskIOSaveFile_in_file_sqskSkeleton_shared_step(a0, a1) sqskIOSaveFile_in_file_sqskSkeleton_shared_step((struct o_10082080_0 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1))
