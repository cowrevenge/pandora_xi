/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a56a0 */
#define XI_TYPED
#include "XiControlActor_XiControlActor_static_init_ActorHandle_Constructor_a_100a56a0.h"
#include "XiControlActor_XiControlActor_call_atexit_a_100a56c0.h"
#include "XiControlActor_fn_100a56b0_100a56b0.h"

void XiControlActor_XiControlActor_static_init_ActorHandle_Constructor_a(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = (XiControlActor_fn_100a56b0((uint32_t)(*out_eax), out_edx), 0u);
    (XI_AT(0) XiControlActor_XiControlActor_call_atexit_a((uint32_t)(*out_ecx), (uint32_t)(*out_eax), out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_XiControlActor_static_init_ActorHandle_Constructor_a(a0, a1, a2, a3) (XI_SP(a0) XiControlActor_XiControlActor_static_init_ActorHandle_Constructor_a((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
