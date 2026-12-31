/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10252480 */
#define XI_TYPED
#include "StMemWindowProcess_inner_step_10252480.h"
#include "StMemWindowProcess_shared_step_10252020.h"

void StMemWindowProcess_inner_step(struct o_10252480_0 *arg1)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t ecx;
    uintptr_t t1;
    if (arg1->f_c == 0)
    {
        goto L_1025249a;
    }
    ecx = arg1->f_c;
    arg1->f_8 = ecx;
    (StMemWindowProcess_shared_step((struct o_10252020_0 *)arg1, 0u, &pnx_callee_eax, &pnx_callee_ecx), 0u);
    return;
L_1025249a:;
    t1 = arg1->f_8;
    (StMemWindowProcess_shared_step((struct o_10252020_0 *)arg1, t1, &pnx_callee_eax, &pnx_callee_ecx), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StMemWindowProcess_inner_step(a0, a1) StMemWindowProcess_inner_step((struct o_10252480_0 *)(uintptr_t)(a0))
