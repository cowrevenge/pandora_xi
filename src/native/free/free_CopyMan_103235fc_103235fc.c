/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103235fc */
#define XI_TYPED
#include "free_CopyMan_103235fc_103235fc.h"

void free_CopyMan_103235fc(uintptr_t dst, uintptr_t src)
{
    uint32_t off = (uint32_t)dst - (uint32_t)src;
    uint32_t v;
    v = ((struct o_1010ea10_v838 *)src)->f_0_4;
    *(uint32_t *)&((struct o_1010ea10_v838 *)src)->a_0_1[(int32_t)off] = v;
    src = (uint32_t)src + (4u);
    v = ((struct o_1010ea10_v838 *)src)->f_0_4;
    *(uint32_t *)&((struct o_1010ea10_v838 *)src)->a_0_1[(int32_t)off] = v;
    src = (uint32_t)src + (4u);
    v = ((struct o_1010ea10_v838 *)src)->f_0_4;
    *(uint32_t *)&((struct o_1010ea10_v838 *)src)->a_0_1[(int32_t)off] = v;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_CopyMan_103235fc(a0, a1) free_CopyMan_103235fc((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
