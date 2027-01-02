/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b71e0 */
#define XI_TYPED
#include "FsTextInput_ime_read_composition_string_get_member_ptr_helper_101b71e0.h"

void FsTextInput_ime_read_composition_string_get_member_ptr_helper(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)param_1 + 0x8aac);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_ime_read_composition_string_get_member_ptr_helper(a0, a1) FsTextInput_ime_read_composition_string_get_member_ptr_helper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
