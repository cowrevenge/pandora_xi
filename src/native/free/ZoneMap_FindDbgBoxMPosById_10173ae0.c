/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10173ae0 */
#define XI_TYPED
#include "ZoneMap_FindDbgBoxMPosById_10173ae0.h"

uint32_t ZoneMap_FindDbgBoxMPosById(uintptr_t self, struct o_1000d950_0 *arg1, uintptr_t arg2)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    if (g_10621a08 == 0)
    {
        goto L_10173b20;
    }
    edi = g_10621a08;
    ecx = self;
L_10173af1:;
    if (((int32_t)((struct o_10173ae0_v0 *)edi)->f_8) <= 0)
    {
        goto L_10173b1a;
    }
    eax = (uint32_t)((struct o_10173ae0_v0 *)edi)->f_4 + 0x40u;
    edx = 0u;
    esi = ((struct o_10173ae0_v0 *)edi)->f_8;
L_10173b00:;
    if (((struct o_10173ae0_v3 *)eax)->f_24 == 0x4du)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10173ae0_v3 *)eax)->f_24;
        goto L_10173b0d;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10173ae0_v3 *)eax)->f_24;
    if (((uint8_t)ecx) != 0x6du)
    {
        goto L_10173b12;
    }
L_10173b0d:;
    if (((struct o_10173ae0_v3 *)eax)->f_2c == arg2)
    {
        goto L_10173b28;
    }
L_10173b12:;
    if (((int32_t)(edx + 1u)) < ((int32_t)esi))
    {
        eax = (uintptr_t)((((struct o_10173ae0_v3 *)eax) + (1)));
        edx = edx + 1u;
        goto L_10173b00;
    }
L_10173b1a:;
    if (((struct o_10173ae0_v0 *)edi)->f_0 != 0)
    {
        edi = (uintptr_t)((struct o_10173ae0_v0 *)edi)->f_0;
        goto L_10173af1;
    }
L_10173b20:;
    return 0u;
L_10173b28:;
    arg1->f_0 = ((struct o_10173ae0_v3 *)eax)->f_0;
    t1 = ((struct o_10173ae0_v3 *)eax)->f_4;
    arg1->f_4 = t1;
    t2 = ((struct o_10173ae0_v3 *)eax)->f_8;
    arg1->f_8 = t2;
    return 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_FindDbgBoxMPosById(a0, a1, a2) ZoneMap_FindDbgBoxMPosById((uintptr_t)(uintptr_t)(a0), (struct o_1000d950_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
