/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026d199 */
#define XI_TYPED
#include "ntTcpClient_shared_step_d_1026d199.h"

uint32_t ntTcpClient_shared_step_d(uintptr_t arg1)
{
    uint32_t eax;
    uint32_t loc_8;
    uint32_t t1;
    t1 = ((struct o_1026d199_0 *)arg1)->f_4004;
    if (t1 != ((struct o_1026d199_0 *)arg1)->f_4000)
    {
        loc_8 = t1;
        eax = ((struct o_1026d199_0 *)arg1)->a_8[(int32_t)loc_8].f_0;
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
#define ntTcpClient_shared_step_d(a0) ntTcpClient_shared_step_d((uintptr_t)(uintptr_t)(a0))
