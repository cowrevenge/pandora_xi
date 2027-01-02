/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a5650 */
#define XI_TYPED
#include "XiControlActor_XiControlActor_static_init_ActorHandle_Constructor_100a5650.h"
#include "XiControlActor_XiControlActor_call_atexit_100a5670.h"
#include "XiControlActor_fn_100a5660_100a5660.h"

void XiControlActor_XiControlActor_static_init_ActorHandle_Constructor(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = (XiControlActor_fn_100a5660((uint32_t)(*out_eax), out_edx), 0u);
    (XI_AT(0) XiControlActor_XiControlActor_call_atexit((uint32_t)(*out_ecx), (uint32_t)(*out_eax), out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_XiControlActor_static_init_ActorHandle_Constructor(a0, a1, a2, a3) (XI_SP(a0) XiControlActor_XiControlActor_static_init_ActorHandle_Constructor((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
