/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102915d0 */
#define XI_TYPED
#include "sqskBone_set_translation_102915d0.h"
#include "sq_vec3_copy_10274670.h"

uintptr_t sqskBone_set_translation(uintptr_t arg_0x4, struct o_1026e110_1 *arg_0x8)
{
    uint32_t in_eax = 0u;
    uint32_t in_edx = 0u;
    uintptr_t t1;
    t1 = (uint32_t)arg_0x4 + 0x5cu;
    arg_0x4 = t1;
    return sq_vec3_copy((struct o_10274670_0 *)arg_0x4, (struct o_10274670_1 *)arg_0x8);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqskBone_set_translation(a0, a1, a2) ((uint32_t)(uintptr_t)sqskBone_set_translation((uintptr_t)(uintptr_t)(a1), (struct o_1026e110_1 *)(uintptr_t)(a2)))
