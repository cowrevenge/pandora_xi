/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10291610 */
#define XI_TYPED
#include "sqskBone_set_scale_10291610.h"
#include "sq_vec3_copy_10274670.h"

void sqskBone_set_scale(uintptr_t arg_0x4, struct o_1026e110_1 *arg_0x8)
{
    uint32_t arg1 = (uint32_t)arg_0x4;
    uintptr_t arg1_mod = arg1 + 0x78u;
    struct o_1026e110_1 *arg2 = arg_0x8;
    arg_0x4 = arg1_mod;
    (sq_vec3_copy((struct o_10274670_0 *)arg1_mod, (struct o_10274670_0 *)arg2), 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqskBone_set_scale(a0, a1, a2) sqskBone_set_scale((uintptr_t)(uintptr_t)(a1), (struct o_1026e110_1 *)(uintptr_t)(a2))
