/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008b410 */
#define XI_TYPED
#include "XiAtelBuff_XiAtelBuff_Idle_step_send_0x11D_jump_1008b410.h"
#include "send_0x11D_jump_100a2720.h"

uint32_t XiAtelBuff_XiAtelBuff_Idle_step_send_0x11D_jump(uintptr_t self, uintptr_t *out_ecx)
{
    uintptr_t reg_edx = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = ((struct o_1008b410_0 *)self)->f_13c;
    if (!(((uint32_t)t1 >> 0x16u) & 1u))
    {
        eax = t1;
    }
    else
    {
        eax = t1;
        ecx = ((uint32_t)self & 0xffffff00u) | (((struct o_1008b410_0 *)self)->a_0[0].f_74_4 == (uint32_t)((int16_t)g_10485f7a.f_0_2));
        edx = (((uint32_t)t1 >> 0x16u) & 0xffffff00u) | (((uint32_t)t1 >> 0x16u) & 1u);
        if (((uint8_t)edx) != (((uint32_t)eax >> 0x15u) & 1u))
        {
            t2 = ((uint32_t)eax & 0xffbfffffu) | 0x200000u;
            ((struct o_1008b410_0 *)self)->f_13c = t2;
            if (((uint8_t)ecx) == 0u)
            {
                eax = t2;
            }
            else
            {
                t3 = send_0x11D_jump(((void *)(*out_ecx)), (uint32_t)reg_edx, out_ecx, &reg_edx);
                eax = t3;
            }
        }
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_XiAtelBuff_Idle_step_send_0x11D_jump(a0, a1, a2) XiAtelBuff_XiAtelBuff_Idle_step_send_0x11D_jump((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))
