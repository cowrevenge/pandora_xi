/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026e3f0 */
#define XI_TYPED
#include "SqgxContext_StoreVec14_1026e3f0.h"
#include "SqgxContext_StoreEntryVec_102832a0.h"

void SqgxContext_StoreVec14(struct o_101cdf30_0 *arg1)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_1006bb60_0 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_1006bb60_0 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = arg1->f_14;
    l_c.f_0 = t1;
    t2 = arg1->f_18;
    ((struct o_100013c0_t3 *)&l_c.p_4)->f_0 = t2;
    t3 = arg1->f_1c;
    ((struct o_100013c0_t3 *)&l_c.p_8)->f_0 = t3;
    l_10.f_0 = (uintptr_t)(&l_c);
    SqgxContext_StoreEntryVec((struct o_1000d950_0 *)(&l_c), &pnx_callee_eax);
    return;
}

#undef l_10
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqgxContext_StoreVec14(a0, a1) (XI_SP(a1) SqgxContext_StoreVec14((struct o_101cdf30_0 *)(uintptr_t)(a0)))
