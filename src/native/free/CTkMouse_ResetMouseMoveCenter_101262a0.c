/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101262a0 */
#define XI_TYPED
#include "CTkMouse_ResetMouseMoveCenter_101262a0.h"

uint32_t CTkMouse_ResetMouseMoveCenter(struct o_101262a0_0 *self)
{
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    t1 = (uint32_t)(((int32_t)(((uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4))) - ((uint32_t)(((int32_t)((uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4)))) >> 0x1fu)))) >> 1u);
    t2 = ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4;
    t3 = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
    self->f_38 = t1;
    t4 = (uint32_t)(((int32_t)(((uint32_t)((int16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))))) - ((uint32_t)(((int32_t)((uint32_t)((int16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2))))))) >> 0x1fu)))) >> 1u);
    self->f_3c = t4;
    return t4;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMouse_ResetMouseMoveCenter(a0) CTkMouse_ResetMouseMoveCenter((struct o_101262a0_0 *)(uintptr_t)(a0))
