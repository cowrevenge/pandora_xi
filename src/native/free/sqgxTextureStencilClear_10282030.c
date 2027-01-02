/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10282030 */
#define XI_TYPED
#include "sqgxTextureStencilClear_10282030.h"

uintptr_t sqgxTextureStencilClear(uint32_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    reg_eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    t1 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    t2 = XI_CALL((uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)t1)))->f_90, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t1)), (uintptr_t)0u, 7u, (uintptr_t)t1, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)param_1);
    eax = t2;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxTextureStencilClear(a0, a1, a2, a3) ((uint32_t)(uintptr_t)sqgxTextureStencilClear((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
