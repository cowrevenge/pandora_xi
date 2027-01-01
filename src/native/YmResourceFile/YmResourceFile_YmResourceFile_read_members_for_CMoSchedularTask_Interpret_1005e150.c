/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e150 */
#define XI_TYPED
#include "YmResourceFile_YmResourceFile_read_members_for_CMoSchedularTask_Interpret_1005e150.h"

void YmResourceFile_YmResourceFile_read_members_for_CMoSchedularTask_Interpret(struct o_1005e150_0 *param_1, struct o_100013c0_t3 *param_2, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)param_2;
    param_2->f_0 = param_1->f_40008;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResourceFile_YmResourceFile_read_members_for_CMoSchedularTask_Interpret(a0, a1, a2) YmResourceFile_YmResourceFile_read_members_for_CMoSchedularTask_Interpret((struct o_1005e150_0 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
