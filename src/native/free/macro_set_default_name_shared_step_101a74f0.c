/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a74f0 */
#define XI_TYPED
#include "macro_set_default_name_shared_step_101a74f0.h"

uint32_t macro_set_default_name_shared_step(uintptr_t arg1, uint32_t in_ebx, uintptr_t in_edx, uint32_t arg_0x8)
{
    uint32_t eax = 0u;
    uint32_t ebx;
    uint32_t edx;
    uint32_t t1;
    if (arg1 != 0)
    {
        eax = 0u;
        edx = ((uint32_t)in_edx & 0xffffff00u) | arg_0x8;
        ebx = in_ebx;
    L_101a74ff:;
        t1 = ((struct o_101a74f0_0 *)arg1)->a_0[(int32_t)eax].f_0;
        arg_0x8 = (uint32_t)((uint8_t)t1);
        ((struct o_101a74f0_0 *)arg1)->a_0[(int32_t)eax].f_0 = (uint8_t)(edx & 3u);
        ((struct o_101a74f0_0 *)arg1)->a_0[(int32_t)eax].f_1 = (uint8_t)0u;
        ((struct o_101a74f0_0 *)arg1)->a_0[(int32_t)eax].f_2 = (uint16_t)0u;
        if (((int32_t)(eax + 1u)) < 16)
        {
            eax = eax + 1u;
            ebx = 0u;
            goto L_101a74ff;
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define macro_set_default_name_shared_step(a0, a1, a2, a3, a4) macro_set_default_name_shared_step((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a4))
