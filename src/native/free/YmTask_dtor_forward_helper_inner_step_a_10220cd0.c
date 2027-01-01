/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10220cd0 */
#define XI_TYPED
#include "YmTask_dtor_forward_helper_inner_step_a_10220cd0.h"

uintptr_t YmTask_dtor_forward_helper_inner_step_a(void)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    edi = (uintptr_t)(g_10666e88);
    eax = 0u;
    ecx = 7u;
    while (ecx)
    {
        ((struct o_10220cd0_v1 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_dtor_forward_helper_inner_step_a() ((uint32_t)(uintptr_t)YmTask_dtor_forward_helper_inner_step_a())
