/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e4a60 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndPartyLeader1SubE_global_state_routine_a_100e4a60.h"

uint32_t YkWndPartyLeader1SubE_global_state_routine_a(uint32_t arg1, uint32_t in_eax, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (g_104dfd98 == 0)
    {
        eax = in_eax;
        edx = g_104dfd98;
        goto L_100e4ad8;
    }
    edx = g_104dfd98;
    if ((arg1 >> 0x1eu) >= 4u)
    {
        eax = arg1;
        goto L_100e4ad8;
    }
    t1 = ((struct o_10014220_v6 *)edx)->f_2cfdc;
    ((struct o_10014220_v6 *)edx)->f_2cfe4 = t1;
    t2 = ((struct o_10014220_v6 *)g_104dfd98)->f_2cfe0;
    ((struct o_10014220_v6 *)g_104dfd98)->f_2cfe8 = t2;
    t3 = (uint32_t)(*(uintptr_t *)((unsigned char *)g_104dfd98 + XI_BY(0x2cfe4, 0x2dd68) + ((int32_t)(arg1 >> 0x1eu)) * XI_BY(4, 8))) ^ (arg1 & 0x3fffffffu);
    *(uintptr_t *)((unsigned char *)g_104dfd98 + XI_BY(0x2cfe4, 0x2dd68) + ((int32_t)(arg1 >> 0x1eu)) * XI_BY(4, 8)) = t3;
    t4 = ((struct o_10014220_v6 *)g_104dfd98)->f_2cfe4;
    ((struct o_10014220_v6 *)g_104dfd98)->f_2cfdc = t4;
    t5 = ((struct o_10014220_v6 *)g_104dfd98)->f_2cfe8;
    t6 = g_104dfd98;
    ((struct o_10014220_v6 *)t6)->f_2cfe0 = t5;
    *out_edx = t5;
    return ((uint32_t)t6 & 0xffffff00u) | 1u;
L_100e4ad8:;
    *out_edx = edx;
    return eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLeader1SubE_global_state_routine_a(a0, a1, a2) YkWndPartyLeader1SubE_global_state_routine_a((a0), (a1), (uintptr_t *)(uintptr_t)(a2))
