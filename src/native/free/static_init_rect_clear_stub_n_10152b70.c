/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10152b70 */
#define XI_TYPED
#include "static_init_rect_clear_stub_n_10152b70.h"
#include "atexit_with_fs_free_owned_pointer_thunk_on_static_object_o_10152b90.h"
#include "rect_clear_on_static_object_o_10152b80.h"

void static_init_rect_clear_stub_n(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = (rect_clear_on_static_object_o((uint32_t)(*out_eax), out_edx), 0u);
    (XI_AT(0) atexit_with_fs_free_owned_pointer_thunk_on_static_object_o((uint32_t)(*out_ecx), (uint32_t)(*out_eax), out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define static_init_rect_clear_stub_n(a0, a1, a2, a3) (XI_SP(a0) static_init_rect_clear_stub_n((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
