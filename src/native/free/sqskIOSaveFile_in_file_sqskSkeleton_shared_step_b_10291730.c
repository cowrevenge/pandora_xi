/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10291730 */
#define XI_TYPED
#include "sqskIOSaveFile_in_file_sqskSkeleton_shared_step_b_10291730.h"

void sqskIOSaveFile_in_file_sqskSkeleton_shared_step_b(struct o_10291730_0 *param_1, struct o_10291730_1 *param_2, struct o_10291730_0 **out_eax, struct o_10291730_1 **out_ecx)
{
    *out_eax = param_1;
    *out_ecx = param_2;
    param_2->f_0 = param_1->f_84;
    param_2->f_4 = param_1->f_88;
    param_2->f_8 = param_1->f_8c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqskIOSaveFile_in_file_sqskSkeleton_shared_step_b(a0, a1, a2, a3) sqskIOSaveFile_in_file_sqskSkeleton_shared_step_b((struct o_10291730_0 *)(uintptr_t)(a0), (struct o_10291730_1 *)(uintptr_t)(a1), (struct o_10291730_0 **)(uintptr_t)(a2), (struct o_10291730_1 **)(uintptr_t)(a3))
