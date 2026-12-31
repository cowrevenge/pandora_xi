/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015d820 */
#define XI_TYPED
#include "static_init_CTkItemData_ctor_stub_1015d820.h"
#include "CTkItemData_ctor_on_static_object_1015d830.h"
#include "atexit_with_CTkMenuMng_dtor_on_static_object_1015d840.h"

void static_init_CTkItemData_ctor_stub(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = CTkItemData_ctor_on_static_object((uint32_t)(*out_eax), &pnx_callee_ecx, out_edx);
    (XI_AT(0) atexit_with_CTkMenuMng_dtor_on_static_object((uint32_t)(*out_ecx), (*out_eax), out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define static_init_CTkItemData_ctor_stub(a0, a1, a2, a3) (XI_SP(a0) static_init_CTkItemData_ctor_stub((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
