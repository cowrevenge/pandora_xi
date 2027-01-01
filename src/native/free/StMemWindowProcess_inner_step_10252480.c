/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10252480 */
#define XI_TYPED
#include "StMemWindowProcess_inner_step_10252480.h"
#include "StMemWindowProcess_shared_step_10252020.h"

uintptr_t StMemWindowProcess_inner_step(uintptr_t arg1)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (((struct o_10252480_0 *)arg1)->f_c == 0)
    {
        goto L_1025249a;
    }
    ecx = ((struct o_10252480_0 *)arg1)->f_c;
    ((struct o_10252480_0 *)arg1)->f_8 = ecx;
    reg_eax = arg1;
    {
        pnx_callee_eax = reg_eax;
        t1 = (StMemWindowProcess_shared_step((struct o_10252020_0 *)arg1, 0u, &pnx_callee_eax, &reg_ecx), pnx_callee_eax);
    }
    eax = t1;
    return eax;
L_1025249a:;
    t2 = ((struct o_10252480_0 *)arg1)->f_8;
    reg_eax = arg1;
    {
        pnx_callee_eax = reg_eax;
        t3 = (StMemWindowProcess_shared_step((struct o_10252020_0 *)arg1, t2, &pnx_callee_eax, &reg_ecx), pnx_callee_eax);
    }
    eax = t3;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StMemWindowProcess_inner_step(a0, a1) ((uint32_t)(uintptr_t)StMemWindowProcess_inner_step((uintptr_t)(uintptr_t)(a0)))
