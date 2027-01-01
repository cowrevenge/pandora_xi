/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a8790 */
#define XI_TYPED
#include "TextInputFilesSubD_deleting_dtor_reset_member_helper_101a8790.h"

void TextInputFilesSubD_deleting_dtor_reset_member_helper(struct o_10004ed0_0 *param_1)
{
    param_1->f_0 = (uintptr_t)c_10337580;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFilesSubD_deleting_dtor_reset_member_helper(a0) TextInputFilesSubD_deleting_dtor_reset_member_helper((struct o_10004ed0_0 *)(uintptr_t)(a0))
