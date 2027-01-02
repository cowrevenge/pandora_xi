/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102832a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SqgxContext_StoreEntryVec_102832a0.h"

void SqgxContext_StoreEntryVec(struct o_1000d950_0 *param_1, uintptr_t *out_eax)
{
    uint32_t t1;
    uint32_t t2;
    *(uint32_t *)((unsigned char *)g_1099d200 + XI_BY(0x794, 0x7c8) + ((int32_t)((uint32_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_78c)) * 12 + ((int32_t)(((struct o_1024d2e0_v104 *)g_1099d200)->f_790)) * 96) = param_1->f_0;
    t1 = param_1->f_4;
    *(uint32_t *)((unsigned char *)g_1099d200 + XI_BY(0x798, 0x7cc) + ((int32_t)((uint32_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_78c)) * 12 + ((int32_t)(((struct o_1024d2e0_v104 *)g_1099d200)->f_790)) * 96) = t1;
    t2 = param_1->f_8;
    *(uint32_t *)((unsigned char *)g_1099d200 + XI_BY(0x79c, 0x7d0) + ((int32_t)((uint32_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_78c)) * 12 + ((int32_t)(((struct o_1024d2e0_v104 *)g_1099d200)->f_790)) * 96) = t2;
    g_109a2720 = 1u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqgxContext_StoreEntryVec(a0, a1) SqgxContext_StoreEntryVec((struct o_1000d950_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
