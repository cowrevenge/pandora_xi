/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023bf50 */
#define XI_TYPED
#include "CIwConfirm_OnDrawPrimitive_shared_step_1023bf50.h"

void CIwConfirm_OnDrawPrimitive_shared_step(struct o_10117020_2 *arg1)
{
    uint32_t ecx;
    if (((int16_t)arg1->f_0_2) < 16)
    {
        arg1->f_0_2 = (uint16_t)0x10u;
    }
    if (((int16_t)arg1->f_4_2) < ((int32_t)(((uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4))) - 0x10u)))
    {
        ecx = (uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
    }
    else
    {
        ecx = (uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
        arg1->f_4_2 = (uint16_t)((uint16_t)(ecx - 0x10u));
        ecx = ecx - 0x10u;
    }
    if (((int16_t)arg1->f_2_2) < 16)
    {
        arg1->f_2_2 = (uint16_t)0x10u;
    }
    if (((int16_t)arg1->f_6_2) >= ((int32_t)(((uint32_t)((int16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))))) - 0x10u)))
    {
        ecx = (ecx & 0xffff0000u) | ((uint16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))));
        arg1->f_6_2 = (uint16_t)((uint16_t)(ecx - 0x10u));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwConfirm_OnDrawPrimitive_shared_step(a0) CIwConfirm_OnDrawPrimitive_shared_step((struct o_10117020_2 *)(uintptr_t)(a0))
