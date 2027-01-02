/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102512d0 */
#define XI_TYPED
#include "StChannelItemClear_102512d0.h"
#include "SqObject_Release_10285760.h"
#include "sqMemFree_10276110.h"

uintptr_t StChannelItemClear(uintptr_t arg1)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (!((uint32_t)((struct o_102512d0_0 *)arg1)->f_0 & 1u))
    {
        eax = ((struct o_102512d0_0 *)arg1)->f_0;
        goto L_10251330;
    }
    eax = ((struct o_102512d0_0 *)arg1)->f_0;
    ((struct o_102512d0_0 *)arg1)->f_4 = 0xffffffffu;
    ((struct o_102512d0_0 *)arg1)->f_8 = 0xffffffffu;
    ((struct o_102512d0_0 *)arg1)->f_c = 0xffffffffu;
    ((struct o_102512d0_0 *)arg1)->f_10 = 0u;
    ((struct o_102512d0_0 *)arg1)->f_14 = 0u;
    if (((uint32_t)eax & 8u) == 0u)
    {
        goto L_10251309;
    }
    ((XI_AT(-12) SqObject_Release(arg1 + 0x18u, arg1 + 0x18u, &pnx_callee_ecx, &pnx_callee_edx)), 0u);
    t1 = ((uint32_t)((struct o_102512d0_0 *)arg1)->f_0 & 0xffffff00u) | ((uint32_t)((struct o_102512d0_0 *)arg1)->f_0 & 0xe1u);
    ((struct o_102512d0_0 *)arg1)->f_0 = t1;
    return 0u;
L_10251309:;
    if (((uint32_t)eax & 4u) != 0u)
    {
        t2 = ((struct o_102512d0_0 *)arg1)->f_18;
        t3 = (XI_AT(-20) sqMemFree(t2, (uintptr_t)(&g_10389748), 0x16fu, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
        ((struct o_102512d0_0 *)arg1)->f_18 = t3;
    }
    t4 = ((uint32_t)((struct o_102512d0_0 *)arg1)->f_0 & 0xffffff00u) | ((uint32_t)((struct o_102512d0_0 *)arg1)->f_0 & 0xe1u);
    ((struct o_102512d0_0 *)arg1)->f_0 = t4;
    return 0u;
L_10251330:;
    return 0xffffffffu;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StChannelItemClear(a0, a1) ((uint32_t)(uintptr_t)(XI_SP(a1) StChannelItemClear((uintptr_t)(uintptr_t)(a0))))
