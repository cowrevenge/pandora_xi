/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10073ba0 */
#define XI_TYPED
#include "YmResourceFile_YmResourceFile_AddTexture_10073ba0.h"

uint32_t **YmResourceFile_YmResourceFile_AddTexture(uint32_t pnx_entry, uintptr_t *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_ecx)
{
    uintptr_t eax = in_eax;
    uintptr_t ecx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = in_ecx;
            goto E_10073ba8;
        case 2:
            eax = in_eax;
            ecx = in_ecx;
            goto E_10073bb6;
        case 3:
            eax = in_eax;
            ecx = in_ecx;
            goto E_10073bba;
        case 4:
            eax = in_eax;
            ecx = in_ecx;
            goto E_10073bc1;
        case 5:
            eax = in_eax;
            ecx = in_ecx;
            goto E_10073bc8;
        case 6:
            ecx = in_ecx;
            goto E_10073bd5;
        case 7:
            eax = in_eax;
            ecx = in_ecx;
            goto E_10073be0;
        case 8:
            eax = in_eax;
            ecx = in_ecx;
            goto E_10073be4;
        case 9:
            eax = in_eax;
            ecx = in_ecx;
            goto E_10073be6;
        case 10:
            eax = in_eax;
            ecx = in_ecx;
            goto E_10073bea;
        case 11:
            eax = in_eax;
            goto E_10073bee;
        case 12:
            eax = in_eax;
            goto E_10073bf2;
        case 13:
            eax = in_eax;
            goto E_10073bf7;
        case 14:
            eax = in_eax;
            goto E_10073bfe;
        case 15:
            eax = in_eax;
            goto E_10073c02;
        case 16:
            eax = in_eax;
            goto E_10073c04;
        case 17:
            eax = in_eax;
            ecx = in_ecx;
            goto E_10073c08;
        case 18:
            eax = in_eax;
            ecx = in_ecx;
            goto E_10073c15;
        case 19:
            eax = in_eax;
            ecx = in_ecx;
            goto E_10073c18;
        case 20:
            eax = in_eax;
            ecx = in_ecx;
            goto E_10073c21;
        default:
            break;
    }
E_10073ba0:;
    if (arg2 != 0)
    {
        goto L_10073bd5;
    }
E_10073ba8:;
    if ((*g_1047d124)->f_14 == 0)
    {
        goto L_10073bc8;
    }
    ecx = (*g_1047d124)->f_14;
E_10073bb6:;
L_10073bba:;
E_10073bba:;
    t1 = (*((struct o_1000fe50_1 **)ecx))->f_20;
    if (t1 == arg3)
    {
        goto L_10073c18;
    }
    eax = (uintptr_t)(*((struct o_1000fe50_1 **)ecx));
E_10073bc1:;
    if (((struct o_1005e0e0_0 *)eax)->f_2c != 0u)
    {
        ecx = ((struct o_1005e0e0_0 *)eax)->f_2c;
        goto L_10073bba;
    }
L_10073bc8:;
E_10073bc8:;
    *arg1 = 0u;
    return ((uint32_t **)eax);
L_10073bd5:;
E_10073bd5:;
    if (g_1047cf80[(int32_t)((uint32_t)arg2)] == 0)
    {
    E_10073be4:;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)g_1047cf80[(int32_t)((uint32_t)arg2)];
    E_10073be0:;
        eax = *((uint32_t *)eax);
    }
E_10073be6:;
    if (eax == 0)
    {
        goto L_10073bc8;
    }
E_10073bea:;
L_10073bee:;
E_10073bee:;
    if (arg3 == 0)
    {
        goto L_10073c21;
    }
E_10073bf2:;
    t2 = ((struct o_1000fe50_1 *)eax)->f_20;
    if (t2 == arg3)
    {
        goto L_10073c15;
    }
E_10073bf7:;
    if (((struct o_1000c050_v3 *)eax)->f_10 == 0u)
    {
    E_10073c02:;
        eax = 0u;
    }
    else
    {
        eax = ((struct o_1000c050_v3 *)eax)->f_10;
    E_10073bfe:;
        eax = *((uint32_t *)eax);
    }
E_10073c04:;
    if (eax != 0)
    {
        goto L_10073bee;
    }
E_10073c08:;
    *arg1 = 0u;
    return ((uint32_t **)eax);
L_10073c15:;
E_10073c15:;
    ecx = ((struct o_10028cd0_v254 *)eax)->f_14;
L_10073c18:;
E_10073c18:;
    *arg1 = ecx;
    return ((uint32_t **)eax);
L_10073c21:;
E_10073c21:;
    t3 = ((struct o_10073ba0_v61 *)eax)->f_14;
    *arg1 = t3;
    return (uint32_t **)((struct o_10073ba0_v61 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResourceFile_YmResourceFile_AddTexture(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)YmResourceFile_YmResourceFile_AddTexture(((a0) == 0x10073ba8u ? 1u : (a0) == 0x10073bb6u ? 2u : (a0) == 0x10073bbau ? 3u : (a0) == 0x10073bc1u ? 4u : (a0) == 0x10073bc8u ? 5u : (a0) == 0x10073bd5u ? 6u : (a0) == 0x10073be0u ? 7u : (a0) == 0x10073be4u ? 8u : (a0) == 0x10073be6u ? 9u : (a0) == 0x10073beau ? 10u : (a0) == 0x10073beeu ? 11u : (a0) == 0x10073bf2u ? 12u : (a0) == 0x10073bf7u ? 13u : (a0) == 0x10073bfeu ? 14u : (a0) == 0x10073c02u ? 15u : (a0) == 0x10073c04u ? 16u : (a0) == 0x10073c08u ? 17u : (a0) == 0x10073c15u ? 18u : (a0) == 0x10073c18u ? 19u : (a0) == 0x10073c21u ? 20u : 0u), (uintptr_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5)))
