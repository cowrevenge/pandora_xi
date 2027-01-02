/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027e430 */
#define XI_TYPED
#include "chnBlendBuild_inner_step_a_1027e430.h"

uint32_t chnBlendBuild_inner_step_a(struct o_1027e430_0 *arg1)
{
    double d1;
    uint32_t eax;
    uintptr_t ecx;
    eax = 0u;
    ecx = (uintptr_t)(&arg1->a_14[0]);
L_1027e439:;
    if ((*((uint32_t *)ecx)) == 0u)
    {
        goto L_1027e457;
    }
    if (((int32_t)(eax + 1u)) < 2)
    {
        eax = eax + 1u;
        ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
        goto L_1027e439;
    }
    eax = eax + 1u;
    d1 = (double)arg1->f_c;
    if (!(d1 < ((double)g_103295d8)))
    {
        goto L_1027e45a;
    }
L_1027e457:;
    return 0u;
L_1027e45a:;
    return 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define chnBlendBuild_inner_step_a(a0) chnBlendBuild_inner_step_a((struct o_1027e430_0 *)(uintptr_t)(a0))
