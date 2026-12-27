/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fa950 */
#define XI_TYPED
#include "RecvProc_P7GC_ZONE_shared_step_100fa950.h"

void RecvProc_P7GC_ZONE_shared_step(uint32_t pnx_entry, uintptr_t self, uint32_t arg1, uint32_t in_eax, uintptr_t in_ecx, uint32_t in_edx, uint32_t machine_eax, uint32_t machine_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = machine_eax;
            self = in_ecx;
            in_edx = machine_edx;
            goto E_100fa959;
        case 2:
            eax = machine_eax;
            ecx = in_ecx;
            edx = machine_edx;
            goto E_100fa97d;
        case 3:
            eax = machine_eax;
            ecx = in_ecx;
            edx = machine_edx;
            goto E_100fa986;
        case 4:
            eax = machine_eax;
            ecx = in_ecx;
            edx = machine_edx;
            goto E_100fa990;
        case 5:
            eax = machine_eax;
            ecx = in_ecx;
            edx = machine_edx;
            goto E_100fa992;
        case 6:
            eax = machine_eax;
            ecx = in_ecx;
            edx = machine_edx;
            goto E_100fa99c;
        case 7:
            eax = machine_eax;
            ecx = in_ecx;
            edx = machine_edx;
            goto E_100fa9a2;
        case 8:
            eax = machine_eax;
            ecx = in_ecx;
            edx = machine_edx;
            goto E_100fa9a3;
        case 9:
            eax = machine_eax;
            ecx = in_ecx;
            edx = machine_edx;
            goto E_100fa9b1;
        case 10:
            eax = machine_eax;
            ecx = in_ecx;
            edx = machine_edx;
            goto E_100fa9b7;
        default:
            break;
    }
E_100fa950:;
    if ((*(&g_104df924.a_0_1[3])) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (*(&g_104df924.a_0_1[3]));
        ecx = self;
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | (*(&g_104df924.a_0_1[3]));
    E_100fa959:;
        t1 = *(&g_104df924.a_0_1[1]);
        t2 = *(&g_104df924.a_0_1[2]);
        g_104df924.a_0_1[0] = (uint8_t)((uint8_t)t1);
        *(&g_104df924.a_0_1[1]) = (uint8_t)((uint8_t)t2);
        *(&g_104df924.a_0_1[2]) = (uint8_t)((uint8_t)eax);
        *(&g_104df924.a_0_1[3]) = (uint8_t)0u;
        ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | t1));
        edx = (in_edx & 0xffffff00u) | t2;
    }
E_100fa97d:;
    if (g_104df924.a_0_1[0] != 0u)
    {
        goto L_100fa990;
    }
    eax = (eax & 0xffffff00u) | g_104df924.a_0_1[0];
E_100fa986:;
    g_104df924.a_0_1[0] = (uint8_t)((uint8_t)arg1);
    return;
L_100fa990:;
E_100fa990:;
    eax = 0u;
L_100fa992:;
E_100fa992:;
    if (g_104df924.a_0_1[(int32_t)eax] == 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | g_104df924.a_0_1[(int32_t)eax];
        goto L_100fa9a3;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | g_104df924.a_0_1[(int32_t)eax];
E_100fa99c:;
    if (((int32_t)(eax + 1u)) < 4)
    {
        eax = eax + 1u;
        goto L_100fa992;
    }
E_100fa9a2:;
    return;
L_100fa9a3:;
E_100fa9a3:;
    if (((uint8_t *)((unsigned char *)&g_104df920.f_0_4 + 3))[(int32_t)eax] != ((uint8_t)arg1))
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)arg1);
    E_100fa9b1:;
        g_104df924.a_0_1[(int32_t)eax] = (uint8_t)((uint8_t)ecx);
    }
E_100fa9b7:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvProc_P7GC_ZONE_shared_step(a0, a1, a2, a3, a4, a5, a6, a7) RecvProc_P7GC_ZONE_shared_step(((a0) == 0x100fa959u ? 1u : (a0) == 0x100fa97du ? 2u : (a0) == 0x100fa986u ? 3u : (a0) == 0x100fa990u ? 4u : (a0) == 0x100fa992u ? 5u : (a0) == 0x100fa99cu ? 6u : (a0) == 0x100fa9a2u ? 7u : (a0) == 0x100fa9a3u ? 8u : (a0) == 0x100fa9b1u ? 9u : (a0) == 0x100fa9b7u ? 10u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7))
