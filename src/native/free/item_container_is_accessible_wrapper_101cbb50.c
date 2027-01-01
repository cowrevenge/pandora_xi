/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cbb50 */
#define XI_TYPED
#include "item_container_is_accessible_wrapper_101cbb50.h"
#include "item_container_is_accessible_101cb7a0.h"
#include "item_container_is_accessible_wrapper_shared_step_101cbac0.h"

uint32_t item_container_is_accessible_wrapper(uint32_t arg1, struct o_10002760_0 *arg2, struct o_10001e70_v187 *arg3, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_1011e4e0_8 *t1;
    struct o_10002760_0 *t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_ecx = (uintptr_t)arg2;
    *out_edx = arg1;
    t1 = ((struct o_1011e4e0_8 *)item_container_is_accessible(0u, arg1));
    t2 = ((struct o_10002760_0 *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    t4 = (uint32_t)(XI_AT(-16) item_container_is_accessible_wrapper_shared_step((void *)t2, (uintptr_t)t1, arg2, (struct o_100013c0_t3 *)arg3, 0u, (uintptr_t)t1));
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    return t4;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_container_is_accessible_wrapper(a0, a1, a2, a3, a4, a5) (XI_SP(a3) item_container_is_accessible_wrapper((a0), (struct o_10002760_0 *)(uintptr_t)(a1), (struct o_10001e70_v187 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
