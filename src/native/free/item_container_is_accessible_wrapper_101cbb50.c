/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cbb50 */
#define XI_TYPED
#include "item_container_is_accessible_wrapper_101cbb50.h"

/* not converted yet: item_container_is_accessible */
#ifdef XI_JUDGE32
#include "item_container_is_accessible_101cb7a0.h"
#define item_container_is_accessible(a0, a1) ((uintptr_t)(uint32_t)(item_container_is_accessible)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t item_container_is_accessible(uintptr_t, uintptr_t);
#endif
/* not converted yet: item_container_is_accessible_wrapper_shared_step */
#ifdef XI_JUDGE32
#include "item_container_is_accessible_wrapper_shared_step_101cbac0.h"
#define item_container_is_accessible_wrapper_shared_step(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(item_container_is_accessible_wrapper_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#else
extern uintptr_t item_container_is_accessible_wrapper_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
uint32_t item_container_is_accessible_wrapper(uint32_t arg1, struct o_10003710_v50 *arg2, struct o_10003710_v50 *arg3, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    struct o_101cbb50_v6 *t1;
    struct o_10003710_v50 *t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_ecx = (uintptr_t)arg2;
    *out_edx = arg1;
    t1 = ((struct o_101cbb50_v6 *)item_container_is_accessible(0u, arg1));
    t2 = ((struct o_10003710_v50 *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    t4 = ((uint32_t)item_container_is_accessible_wrapper_shared_step((uintptr_t)t2, (uintptr_t)t1, (uintptr_t)arg2, (uintptr_t)arg3, 0u, (uintptr_t)t1));
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    return t4;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_container_is_accessible_wrapper(a0, a1, a2, a3, a4, a5) item_container_is_accessible_wrapper((a0), (struct o_10003710_v50 *)(uintptr_t)(a1), (struct o_10003710_v50 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
