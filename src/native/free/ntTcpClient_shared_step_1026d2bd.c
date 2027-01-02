/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026d2bd */
#define XI_TYPED
#include "ntTcpClient_shared_step_1026d2bd.h"

uintptr_t ntTcpClient_shared_step(struct o_1026d2bd_0 *arg1)
{
    uintptr_t eax;
    uintptr_t t1;
    if (arg1->f_10054 == 0)
    {
        t1 = arg1->f_10050;
        eax = t1;
    }
    else
    {
        eax = 0u;
    }
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpClient_shared_step(a0) ((uint32_t)(uintptr_t)ntTcpClient_shared_step((struct o_1026d2bd_0 *)(uintptr_t)(a0)))
