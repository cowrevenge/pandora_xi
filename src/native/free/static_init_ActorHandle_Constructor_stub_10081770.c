/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10081770 */
#define XI_TYPED
#include "static_init_ActorHandle_Constructor_stub_10081770.h"
#include "ActorHandle_Constructor_on_static_object_a_10081780.h"
#include "call_atexit_stub_d_10081790.h"

void static_init_ActorHandle_Constructor_stub(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = (ActorHandle_Constructor_on_static_object_a((uint32_t)(*out_eax), out_edx), 0u);
    (XI_AT(0) call_atexit_stub_d((uint32_t)(*out_ecx), (uint32_t)(*out_eax), out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define static_init_ActorHandle_Constructor_stub(a0, a1, a2, a3) (XI_SP(a0) static_init_ActorHandle_Constructor_stub((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
