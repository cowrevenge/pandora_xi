/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100299b0 */
#define XI_TYPED
#include "static_init_MathVector_ReturnThis_stub_d_100299b0.h"
#include "MathVector_ReturnThis_on_static_object_e_100299c0.h"
#include "atexit_with_MathVector_Nop_on_static_object_e_100299d0.h"

void static_init_MathVector_ReturnThis_stub_d(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = (MathVector_ReturnThis_on_static_object_e((uint32_t)(*out_eax), out_edx), 0u);
    (XI_AT(0) atexit_with_MathVector_Nop_on_static_object_e((uint32_t)(*out_ecx), (uint32_t)(*out_eax), out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define static_init_MathVector_ReturnThis_stub_d(a0, a1, a2, a3) (XI_SP(a0) static_init_MathVector_ReturnThis_stub_d((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
