/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10266af0 */
#define XI_TYPED
#include "QueryInterface_into_null_checked_10266af0.h"

uintptr_t QueryInterface_into_null_checked(void *self, struct o_100030c0_v5 ***arg1, struct o_102634d0_v53 **arg2, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_100030c0_v5 **eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (arg2 == 0)
    {
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        XI_CALL_AT(0, (uintptr_t)(*arg2)->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)arg2);
        t1 = (uint32_t)(*out_edx);
        edx = t1;
    }
    if ((*arg1) != 0)
    {
        eax = *arg1;
        *out_edx = edx;
        XI_CALL_AT(-8, (uintptr_t)(*eax)->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*eax), (uintptr_t)eax);
        t2 = (uint32_t)(*out_edx);
        edx = t2;
    }
    *arg1 = (struct o_100030c0_v5 **)arg2;
    *out_edx = edx;
    return (uintptr_t)arg2;
    return (uintptr_t)((uintptr_t)(eax));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define QueryInterface_into_null_checked(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) QueryInterface_into_null_checked((void *)(uintptr_t)(a0), (struct o_100030c0_v5 ***)(uintptr_t)(a1), (struct o_102634d0_v53 **)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5))))
