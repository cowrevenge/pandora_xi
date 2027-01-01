/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102294d0 */
#define XI_TYPED
#include "YmTask_dtor_forward_helper_inner_step_inner_step_c_102294d0.h"

void YmTask_dtor_forward_helper_inner_step_inner_step_c(uintptr_t in_eax, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    struct o_100013c0_t3 *t1;
    uintptr_t t2;
    if (g_106671d4 == 0)
    {
        eax = in_eax;
    }
    else
    {
        ecx = (uintptr_t)g_106671d4;
        *out_eax = (uintptr_t)((struct o_102294d0_v1 *)ecx)->f_0;
        t1 = ((struct o_102294d0_v1 *)ecx)->f_0;
        t2 = XI_CALL_AT(0, (uintptr_t)t1->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_102294d0_v1 *)ecx), (uintptr_t)1u);
        g_106671d4 = 0;
        eax = t2;
    }
    if (g_106671d8 != 0)
    {
        ecx = (uintptr_t)g_106671d8;
        XI_CALL_AT(-4, (uintptr_t)((struct o_100108b0_v278 *)ecx)->f_0->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_100108b0_v278 *)ecx), (uintptr_t)1u);
        g_106671d8 = 0;
    }
    g_106671d0 = 0u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_dtor_forward_helper_inner_step_inner_step_c(a0, a1, a2) (XI_SP(a1) YmTask_dtor_forward_helper_inner_step_inner_step_c((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
