/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258ce0 */
#define XI_TYPED
#include "forward_to_atexit_with_DmsgText_CallFreeData_on_static_object_c_stub_10258ce0.h"
#include "atexit_with_DmsgText_CallFreeData_on_static_object_c_10258d00.h"
#include "construct_static_rect_clear_stub_b_10258cf0.h"

void forward_to_atexit_with_DmsgText_CallFreeData_on_static_object_c_stub(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = (construct_static_rect_clear_stub_b((uint32_t)(*out_eax), out_edx), 0u);
    (XI_AT(0) atexit_with_DmsgText_CallFreeData_on_static_object_c((uint32_t)(*out_ecx), (uint32_t)(*out_eax), out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_atexit_with_DmsgText_CallFreeData_on_static_object_c_stub(a0, a1, a2, a3) (XI_SP(a0) forward_to_atexit_with_DmsgText_CallFreeData_on_static_object_c_stub((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
