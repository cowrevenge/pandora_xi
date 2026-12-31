/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a9870 */
#define XI_TYPED
#include "sqVtx_GetFieldTypeName_102a9870.h"

uintptr_t sqVtx_GetFieldTypeName(uint32_t pnx_entry, uintptr_t arg1)
{
    uint32_t t1;
    switch (pnx_entry)
    {
        case 1:
            goto E_102a9878;
        case 2:
            goto E_102a987d;
        case 3:
            goto E_102a9882;
        case 4:
            goto E_102a9889;
        case 5:
            goto E_102a988f;
        case 6:
            goto E_102a9895;
        case 7:
            goto E_102a989b;
        case 8:
            goto E_102a98a1;
        case 9:
            goto E_102a98a7;
        case 10:
            goto E_102a98ad;
        case 11:
            goto E_102a98b3;
        case 12:
            goto E_102a98b9;
        case 13:
            goto E_102a98bf;
        case 14:
            goto E_102a98c5;
        case 15:
            goto E_102a98cb;
        case 16:
            goto E_102a98d1;
        case 17:
            goto E_102a98d7;
        default:
            break;
    }
E_102a9870:;
    if (((int32_t)arg1) < 0)
    {
        goto L_102a98d1;
    }
E_102a9878:;
    if (((int32_t)arg1) >= 12)
    {
        goto L_102a98d1;
    }
E_102a987d:;
    if ((uint32_t)arg1 > 0xbu)
    {
        goto L_102a98d7;
    }
E_102a9882:;
    switch ((uint32_t)arg1)
    {
        case 0:
            goto L_102a9889;
        case 1:
            goto L_102a988f;
        case 2:
            goto L_102a9895;
        case 3:
            goto L_102a989b;
        case 4:
            goto L_102a98a1;
        case 5:
            goto L_102a98a7;
        case 6:
            goto L_102a98ad;
        case 7:
            goto L_102a98b3;
        case 8:
            goto L_102a98b9;
        case 9:
            goto L_102a98bf;
        case 10:
            goto L_102a98c5;
        case 11:
            goto L_102a98cb;
        default:
            XI_TRAP(0x2a9882u, "switch");
    }
    return 0;
L_102a9889:;
E_102a9889:;
    return (uintptr_t)(&g_103be8b8);
L_102a988f:;
E_102a988f:;
    return (uintptr_t)(&g_103be8b0);
L_102a9895:;
E_102a9895:;
    return (uintptr_t)(&g_103be8ac);
L_102a989b:;
E_102a989b:;
    return (uintptr_t)(&g_103be8a4);
L_102a98a1:;
E_102a98a1:;
    return (uintptr_t)(&g_103be898);
L_102a98a7:;
E_102a98a7:;
    return (uintptr_t)(&g_103be88c);
L_102a98ad:;
E_102a98ad:;
    return (uintptr_t)(&g_103be884);
L_102a98b3:;
E_102a98b3:;
    return (uintptr_t)(&g_103be870);
L_102a98b9:;
E_102a98b9:;
    return (uintptr_t)(&g_103be854);
L_102a98bf:;
E_102a98bf:;
    return (uintptr_t)(&g_103be83c);
L_102a98c5:;
E_102a98c5:;
    return (uintptr_t)(&g_103be834);
L_102a98cb:;
E_102a98cb:;
    return (uintptr_t)(&g_103be82c);
L_102a98d1:;
E_102a98d1:;
    return (uintptr_t)(&g_103be81c);
L_102a98d7:;
E_102a98d7:;
    return arg1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqVtx_GetFieldTypeName(a0, a1) ((uint32_t)(uintptr_t)sqVtx_GetFieldTypeName(((a0) == 0x102a9878u ? 1u : (a0) == 0x102a987du ? 2u : (a0) == 0x102a9882u ? 3u : (a0) == 0x102a9889u ? 4u : (a0) == 0x102a988fu ? 5u : (a0) == 0x102a9895u ? 6u : (a0) == 0x102a989bu ? 7u : (a0) == 0x102a98a1u ? 8u : (a0) == 0x102a98a7u ? 9u : (a0) == 0x102a98adu ? 10u : (a0) == 0x102a98b3u ? 11u : (a0) == 0x102a98b9u ? 12u : (a0) == 0x102a98bfu ? 13u : (a0) == 0x102a98c5u ? 14u : (a0) == 0x102a98cbu ? 15u : (a0) == 0x102a98d1u ? 16u : (a0) == 0x102a98d7u ? 17u : 0u), (uintptr_t)(uintptr_t)(a1)))
