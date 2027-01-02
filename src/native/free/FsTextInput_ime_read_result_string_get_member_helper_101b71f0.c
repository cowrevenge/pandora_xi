/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b71f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsTextInput_ime_read_result_string_get_member_helper_101b71f0.h"

void FsTextInput_ime_read_result_string_get_member_helper(struct o_101b71f0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x8c70, 0x9ab4));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_ime_read_result_string_get_member_helper(a0, a1) FsTextInput_ime_read_result_string_get_member_helper((struct o_101b71f0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
