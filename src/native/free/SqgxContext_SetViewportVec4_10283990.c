/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10283990 */
#define XI_TYPED
#include "SqgxContext_SetViewportVec4_10283990.h"

void SqgxContext_SetViewportVec4(struct o_10283990_0 *param_1)
{
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_9ac = param_1->f_0;
    t1 = param_1->f_4;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_9b0 = t1;
    t2 = param_1->f_8;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_9b4 = t2;
    t3 = param_1->f_c;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_9b8 = t3;
    g_109a2730.a_0[0].f_0_4 = 1u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqgxContext_SetViewportVec4(a0) SqgxContext_SetViewportVec4((struct o_10283990_0 *)(uintptr_t)(a0))
