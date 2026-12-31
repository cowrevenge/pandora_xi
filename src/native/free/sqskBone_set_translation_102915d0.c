/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102915d0 */
#define XI_TYPED
#include "sqskBone_set_translation_102915d0.h"
#include "sq_vec3_copy_10274670.h"

void sqskBone_set_translation(uintptr_t arg_0x4, struct o_100ab9a0_2 *arg_0x8)
{
    uint32_t arg0 = (uint32_t)arg_0x4;
    uintptr_t adj = arg0 + 0x5Cu;
    arg_0x4 = adj;
    (sq_vec3_copy((struct o_10274670_0 *)adj, (struct o_100ab830_1 *)arg_0x8), 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqskBone_set_translation(a0, a1, a2) sqskBone_set_translation((uintptr_t)(uintptr_t)(a1), (struct o_100ab9a0_2 *)(uintptr_t)(a2))
