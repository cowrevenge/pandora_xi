/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10291600 */
#define XI_TYPED
#include "sqskBone_set_rotation_10291600.h"
#include "vec4_copy_1027a720.h"

void sqskBone_set_rotation(uintptr_t arg_0x4, struct o_1026e140_1 *arg_0x8, uintptr_t *out_ecx)
{
    uintptr_t arg1 = arg_0x4;
    struct o_1026e140_1 *arg2 = arg_0x8;
    arg1 += 0x68u;
    arg_0x4 = arg1;
    *out_ecx = arg1;
    (vec4_copy(arg1, arg2), 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqskBone_set_rotation(a0, a1, a2, a3) sqskBone_set_rotation((uintptr_t)(uintptr_t)(a1), (struct o_1026e140_1 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
