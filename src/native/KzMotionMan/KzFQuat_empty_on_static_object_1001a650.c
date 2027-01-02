/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001a650 */
#define XI_TYPED
#include "KzFQuat_empty_on_static_object_1001a650.h"
#include "KzFQuat_fn_10032a70_10032a70.h"

void KzFQuat_empty_on_static_object(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    KzFQuat_fn_10032a70();
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzFQuat_empty_on_static_object(a0, a1, a2) KzFQuat_empty_on_static_object((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
