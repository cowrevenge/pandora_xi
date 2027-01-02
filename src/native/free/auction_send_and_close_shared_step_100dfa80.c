/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dfa80 */
#define XI_TYPED
#include "auction_send_and_close_shared_step_100dfa80.h"

uint32_t auction_send_and_close_shared_step(uintptr_t param_1)
{
    uint32_t in_eax = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t t1;
    if (param_1 != 0xffffffffu)
    {
        goto L_100dfa90;
    }
    eax = 0xffu;
L_100dfaa7:;
    if (g_104dfd98 != 0)
    {
        ecx = g_104dfd98;
        t1 = ((struct o_10014220_v6 *)ecx)->f_2cc70_4 & (~eax);
        ((struct o_10014220_v6 *)ecx)->f_2cc70_4 = t1;
        eax = ~eax;
    }
L_100dfac1:;
    return eax;
L_100dfa90:;
    if (((int32_t)param_1) < 0)
    {
        eax = in_eax;
        goto L_100dfac1;
    }
    if (((int32_t)param_1) >= 8)
    {
        eax = in_eax;
        goto L_100dfac1;
    }
    if (((uint8_t)(1u << ((uint32_t)param_1 & 0x1fu))) == 0u)
    {
        eax = (uint8_t)(1u << ((uint32_t)param_1 & 0x1fu));
        goto L_100dfac1;
    }
    eax = (uint8_t)(1u << ((uint32_t)param_1 & 0x1fu));
    goto L_100dfaa7;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define auction_send_and_close_shared_step(a0) auction_send_and_close_shared_step((uintptr_t)(uintptr_t)(a0))
