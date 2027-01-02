/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019f6a0 */
#define XI_TYPED
#include "static_init_XiFileBase_ctor_thunk_stub_1019f6a0.h"
#include "XiFileBase_ctor_thunk_1019f6b0.h"
#include "call_atexit_stub_l_1019f6c0.h"

void static_init_XiFileBase_ctor_thunk_stub(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = (XiFileBase_ctor_thunk((uint32_t)(*out_eax), out_edx), 0u);
    (XI_AT(0) call_atexit_stub_l((uint32_t)(*out_ecx), (uint32_t)(*out_eax), out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define static_init_XiFileBase_ctor_thunk_stub(a0, a1, a2, a3) (XI_SP(a0) static_init_XiFileBase_ctor_thunk_stub((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
