/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10152e70 */
#define XI_TYPED
#include "forward_to_atexit_with_DmsgText_CallFreeData_on_static_object_a_stub_10152e70.h"
#include "atexit_with_DmsgText_CallFreeData_on_static_object_a_10152e90.h"
#include "construct_static_rect_clear_stub_10152e80.h"

void forward_to_atexit_with_DmsgText_CallFreeData_on_static_object_a_stub(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = (construct_static_rect_clear_stub((uint32_t)(*out_eax), (uint32_t)(*out_edx)), 0u);
    (XI_AT(0) atexit_with_DmsgText_CallFreeData_on_static_object_a((uint32_t)(*out_ecx), (uint32_t)(*out_eax), out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_atexit_with_DmsgText_CallFreeData_on_static_object_a_stub(a0, a1, a2, a3) (XI_SP(a0) forward_to_atexit_with_DmsgText_CallFreeData_on_static_object_a_stub((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
