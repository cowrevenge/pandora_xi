/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b71f0 */
#define XI_TYPED
#include "FsTextInput_ime_read_result_string_get_member_helper_101b71f0.h"

void FsTextInput_ime_read_result_string_get_member_helper(struct o_101b71f0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_8c70;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_ime_read_result_string_get_member_helper(a0, a1) FsTextInput_ime_read_result_string_get_member_helper((struct o_101b71f0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
