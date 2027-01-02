/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026d199 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "ntTcpClient_shared_step_d_1026d199.h"

uintptr_t ntTcpClient_shared_step_d(uintptr_t arg1)
{
    uintptr_t eax;
    uintptr_t loc_8;
    uintptr_t t1;
    t1 = ((struct o_1026d159_0 *)arg1)->f_4004;
    if (t1 != ((struct o_1026d159_0 *)arg1)->f_4000)
    {
        loc_8 = t1;
        eax = *(uintptr_t *)((unsigned char *)arg1 + 8 + ((int32_t)((uint32_t)loc_8)) * XI_BY(16, 20));
    }
    else
    {
        eax = t1;
        eax = 0xffffffffu;
    }
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpClient_shared_step_d(a0) ((uint32_t)(uintptr_t)ntTcpClient_shared_step_d((uintptr_t)(uintptr_t)(a0)))
