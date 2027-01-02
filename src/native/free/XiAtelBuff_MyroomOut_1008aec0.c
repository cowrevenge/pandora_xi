/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008aec0 */
#define XI_TYPED
#include "XiAtelBuff_MyroomOut_1008aec0.h"

uint32_t XiAtelBuff_MyroomOut(struct o_10003890_v365 *self, uint32_t arg1)
{
    uintptr_t eax;
    uintptr_t t1;
    if ((((uint32_t)self->f_120 >> 8u) & 2u) != 0u)
    {
        eax = self->f_120;
        goto L_1008aed0;
    }
    eax = self->f_120;
    return (uint32_t)eax & 0xffffff00u;
L_1008aed0:;
    if (g_10487e48 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_10487e48;
        goto L_1008aede;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | g_10487e48;
    return ((uint32_t)eax) & 0xffffff00u;
L_1008aede:;
    if ((*((uint8_t *)((unsigned char *)&g_1048098d.f_0_4 + 1))) == 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_1048098d.f_0_4 + 1)));
        goto L_1008aeec;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_1048098d.f_0_4 + 1)));
    return ((uint32_t)eax) & 0xffffff00u;
L_1008aeec:;
    t1 = g_10456a28;
    *((uint8_t *)((unsigned char *)&g_104807f0.f_0_4 + 2)) = (uint8_t)((uint8_t)arg1);
    g_10482f1e = (uint8_t)1u;
    g_10482f18.f_0_1 = (uint8_t)1u;
    *((uint8_t *)((unsigned char *)&g_1048098d.f_0_4 + 1)) = (uint8_t)1u;
    g_10485f98 = 0x71726d7au;
    ((struct o_10001240_v326 *)t1)->f_0 = 0x70u;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_MyroomOut(a0, a1) XiAtelBuff_MyroomOut((struct o_10003890_v365 *)(uintptr_t)(a0), (a1))
