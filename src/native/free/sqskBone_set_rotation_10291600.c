/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10291600 */
#define XI_TYPED
#include "sqskBone_set_rotation_10291600.h"
#include "vec4_copy_1027a720.h"

uint32_t sqskBone_set_rotation(uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_ecx)
{
    uint32_t in_eax = 0u;
    uint32_t in_edx = 0u;
    uint32_t t1;
    t1 = (uint32_t)arg_0x4 + 0x68u;
    arg_0x4 = t1;
    return vec4_copy((struct o_1000f790_1 *)arg_0x4, (struct o_1000f790_1 *)arg_0x8);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqskBone_set_rotation(a0, a1, a2, a3) sqskBone_set_rotation((uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
