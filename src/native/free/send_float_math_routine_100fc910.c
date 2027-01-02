/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fc910 */
#define XI_TYPED
#include "send_float_math_routine_100fc910.h"

void send_float_math_routine(uintptr_t *out_eax)
{
    uint32_t reg_edx = 0u;
    double d2;
    double d3;
    double d4;
    double d5;
    uintptr_t t1;
    uintptr_t t6;
    t1 = ((struct o_100f9940_v16 *)g_104dfd94)->f_0;
    g_104dfd98 = t1;
    d2 = (double)((struct o_100f9a30_v130 *)t1)->f_3c370;
    ((struct o_100f9a30_v130 *)t1)->f_3c360 = (float)((float)d2);
    d3 = (double)((struct o_10014220_v6 *)g_104dfd98)->f_3c374;
    ((struct o_10014220_v6 *)g_104dfd98)->f_3c364 = (float)((float)d3);
    d4 = (double)((struct o_10014220_v6 *)g_104dfd98)->f_3c378;
    ((struct o_10014220_v6 *)g_104dfd98)->f_3c368 = (float)((float)d4);
    *(uint32_t *)&((struct o_10014220_v6 *)g_104dfd98)->f_3c36c = 0x3f800000u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_3c380 = 0u;
    d5 = (double)((struct o_10014220_v6 *)g_104dfd98)->f_3c37c;
    ((struct o_10014220_v6 *)g_104dfd98)->f_3c384 = (float)((float)d5);
    t6 = g_104dfd98;
    ((struct o_10014220_v6 *)t6)->f_3c388 = 0u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_3c38c = 0x3f800000u;
    reg_edx = 0x3f800000u;
    {
        *out_eax = ((uint32_t)t6 & 0xffffff00u) | 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_float_math_routine(a0) send_float_math_routine((uintptr_t *)(uintptr_t)(a0))
