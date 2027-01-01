/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10002bc0 */
#define XI_TYPED
#include "main_inner_step_e_10002bc0.h"

uintptr_t main_inner_step_e(uintptr_t in_eax)
{
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t ecx;
    struct o_100013c0_t3 *t1;
    uintptr_t t2;
    if (g_103d3cb8 == 0)
    {
        eax = in_eax;
    }
    else
    {
        ecx = g_103d3cb8;
        reg_eax = (uintptr_t)((struct o_10002bc0_v2 *)ecx)->f_0;
        t1 = ((struct o_10002bc0_v2 *)ecx)->f_0;
        t2 = XI_CALL((uintptr_t)t1->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        eax = t2;
        g_103d3cb8 = 0u;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define main_inner_step_e(a0) ((uint32_t)(uintptr_t)main_inner_step_e((uintptr_t)(uintptr_t)(a0)))
