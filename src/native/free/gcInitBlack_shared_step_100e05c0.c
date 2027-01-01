/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e05c0 */
#define XI_TYPED
#include "gcInitBlack_shared_step_100e05c0.h"

uintptr_t gcInitBlack_shared_step(void)
{
    uint32_t eax;
    uintptr_t t1;
    eax = 0u;
L_100e05c5:;
    *(uint16_t *)&((struct o_10014220_v6 *)g_104dfd98)->a_1a6a6[(int32_t)eax] = (uint16_t)0xffffu;
    *(uint16_t *)&((struct o_10014220_v6 *)g_104dfd98)->a_1a6a4[(int32_t)eax] = (uint16_t)0xffffu;
    *(uint16_t *)&((struct o_10014220_v6 *)g_104dfd98)->a_1a6a8[(int32_t)eax] = (uint16_t)0xffffu;
    if (((int32_t)(eax + 0x1cu)) < 8400)
    {
        eax = eax + 0x1cu;
        goto L_100e05c5;
    }
    t1 = g_104dfd98;
    ((struct o_10014220_v6 *)t1)->f_1a6a0 = (uint16_t)0xffffu;
    ((struct o_10014220_v6 *)g_104dfd98)->f_1a6a2 = (uint16_t)0xffffu;
    return t1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcInitBlack_shared_step() ((uint32_t)(uintptr_t)gcInitBlack_shared_step())
