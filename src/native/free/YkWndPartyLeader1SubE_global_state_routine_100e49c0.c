/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e49c0 */
#define XI_TYPED
#include "YkWndPartyLeader1SubE_global_state_routine_100e49c0.h"

uint32_t YkWndPartyLeader1SubE_global_state_routine(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if (g_104dfd98 == 0)
    {
        eax = in_eax;
        edx = g_104dfd98;
        goto L_100e4a58;
    }
    edx = g_104dfd98;
    if ((arg1 >> 0x1eu) >= 4u)
    {
        eax = arg1 >> 0x1eu;
        goto L_100e4a58;
    }
    t1 = ((struct o_10014220_v6 *)edx)->f_2cfdc;
    ((struct o_10014220_v6 *)edx)->a_2cfe4[0] = t1;
    t2 = ((struct o_10014220_v6 *)g_104dfd98)->f_2cfe0;
    ((struct o_10014220_v6 *)g_104dfd98)->a_2cfe4[1] = t2;
    t3 = (uint32_t)((struct o_10014220_v6 *)g_104dfd98)->a_2cfe4[(int32_t)(arg1 >> 0x1eu)] & (~(arg1 & 0x3fffffffu));
    t4 = g_104dfd98;
    ((struct o_10014220_v6 *)t4)->a_2cfe4[(int32_t)(arg1 >> 0x1eu)] = t3;
    if (((uint8_t)arg2) != 0u)
    {
        ((struct o_10014220_v6 *)g_104dfd98)->a_2cfe4[(int32_t)(arg1 >> 0x1eu)] = (uint32_t)((uint32_t)((struct o_10014220_v6 *)g_104dfd98)->a_2cfe4[(int32_t)(arg1 >> 0x1eu)] | (arg1 & 0x3fffffffu));
    }
    t5 = ((struct o_10014220_v6 *)g_104dfd98)->a_2cfe4[0];
    ((struct o_10014220_v6 *)g_104dfd98)->f_2cfdc = t5;
    t6 = ((struct o_10014220_v6 *)g_104dfd98)->a_2cfe4[1];
    t7 = g_104dfd98;
    ((struct o_10014220_v6 *)t7)->f_2cfe0 = t6;
    *out_edx = t6;
    return ((uint32_t)t7 & 0xffffff00u) | 1u;
L_100e4a58:;
    *out_edx = edx;
    return eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLeader1SubE_global_state_routine(a0, a1, a2, a3) YkWndPartyLeader1SubE_global_state_routine((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
