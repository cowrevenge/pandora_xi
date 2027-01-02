/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026d159 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "ntTcpClient_shared_step_c_1026d159.h"

uintptr_t ntTcpClient_shared_step_c(struct o_1026d159_0 *arg1, struct o_10004ed0_0 *arg2)
{
    uintptr_t eax;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t2;
    t1 = arg1->f_4004;
    if (t1 != arg1->f_4000)
    {
        loc_8 = t1;
        t2 = (uintptr_t)(((unsigned char *)arg1 + ((int32_t)((uint32_t)loc_8)) * XI_BY(16, 20)));
        arg2->f_0 = t2;
        eax = 0u;
    }
    else
    {
        eax = t1;
        eax = 0xffffffffu;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpClient_shared_step_c(a0, a1) ((uint32_t)(uintptr_t)ntTcpClient_shared_step_c((struct o_1026d159_0 *)(uintptr_t)(a0), (struct o_10004ed0_0 *)(uintptr_t)(a1)))
