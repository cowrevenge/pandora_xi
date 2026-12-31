/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025a560 */
#define XI_TYPED
#include "forward_to_atexit_with_DmsgText_CallFreeData_on_static_object_d_stub_1025a560.h"
#include "atexit_with_DmsgText_CallFreeData_on_static_object_d_1025a580.h"

/* not converted yet: construct_static_rect_clear_stub_c */
#ifdef XI_JUDGE32
#include "construct_static_rect_clear_stub_c_1025a570.h"
#define construct_static_rect_clear_stub_c(a0, a1) (construct_static_rect_clear_stub_c)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void construct_static_rect_clear_stub_c(uintptr_t, uintptr_t *);
#endif
void forward_to_atexit_with_DmsgText_CallFreeData_on_static_object_d_stub(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = (construct_static_rect_clear_stub_c((uint32_t)(*out_eax), out_edx), 0u);
    (XI_AT(0) atexit_with_DmsgText_CallFreeData_on_static_object_d((uint32_t)(*out_ecx), (uint32_t)(*out_eax), out_edx));
    return;
    return;
}

#undef construct_static_rect_clear_stub_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_atexit_with_DmsgText_CallFreeData_on_static_object_d_stub(a0, a1, a2, a3) (XI_SP(a0) forward_to_atexit_with_DmsgText_CallFreeData_on_static_object_d_stub((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
