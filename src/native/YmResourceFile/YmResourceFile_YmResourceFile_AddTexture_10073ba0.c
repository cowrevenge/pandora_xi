/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10073ba0 */
#define XI_TYPED
#include "YmResourceFile_YmResourceFile_AddTexture_10073ba0.h"

uintptr_t YmResourceFile_YmResourceFile_AddTexture(uint32_t pnx_entry, struct o_10004ed0_0 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_ecx)
{
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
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
    if (arg2 != 0)
    {
        goto L_10073bd5;
    }
E_10073ba8:;
    if ((*g_1047d124)->f_14 == 0u)
    {
        goto L_10073bc8;
    }
    ecx = (*g_1047d124)->f_14;
E_10073bb6:;
L_10073bba:;
E_10073bba:;
    t1 = (*((struct o_10005a40_v6463 **)ecx))->f_20;
    if (t1 == arg3)
    {
        goto L_10073c18;
    }
    eax = (uintptr_t)(*((struct o_10005a40_v6463 **)ecx));
E_10073bc1:;
    if (((struct o_10005a40_v6471 *)eax)->f_2c != 0u)
    {
        ecx = ((struct o_10005a40_v6471 *)eax)->f_2c;
        goto L_10073bba;
    }
L_10073bc8:;
E_10073bc8:;
    arg1->f_0 = 0u;
    return reg_eax;
L_10073bd5:;
E_10073bd5:;
    if (g_1047cf80[(int32_t)((uint32_t)arg2)] == 0)
    {
    E_10073be4:;
        eax = 0u;
    }
    else
    {
        eax = g_1047cf80[(int32_t)((uint32_t)arg2)];
    E_10073be0:;
        eax = ((struct o_100013c0_t3 *)eax)->f_0;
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
    t2 = ((struct o_10005a40_v6463 *)eax)->f_20;
    if (t2 == arg3)
    {
        goto L_10073c15;
    }
E_10073bf7:;
    if (((struct o_100083d0_v160 *)eax)->f_10 == 0u)
    {
    E_10073c02:;
        eax = 0u;
    }
    else
    {
        eax = ((struct o_100083d0_v160 *)eax)->f_10;
    E_10073bfe:;
        eax = ((struct o_100013c0_t3 *)eax)->f_0;
    }
E_10073c04:;
    if (eax != 0)
    {
        goto L_10073bee;
    }
E_10073c08:;
    arg1->f_0 = 0u;
    return reg_eax;
L_10073c15:;
E_10073c15:;
    ecx = ((struct o_10028cd0_v255 *)eax)->f_14;
L_10073c18:;
E_10073c18:;
    arg1->f_0 = ecx;
    return reg_eax;
L_10073c21:;
E_10073c21:;
    t3 = *(uintptr_t *)((unsigned char *)((struct o_10028930_v116 *)eax) + 20);
    arg1->f_0 = t3;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResourceFile_YmResourceFile_AddTexture(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)YmResourceFile_YmResourceFile_AddTexture(((a0) == 0x10073ba8u ? 1u : (a0) == 0x10073bb6u ? 2u : (a0) == 0x10073bbau ? 3u : (a0) == 0x10073bc1u ? 4u : (a0) == 0x10073bc8u ? 5u : (a0) == 0x10073bd5u ? 6u : (a0) == 0x10073be0u ? 7u : (a0) == 0x10073be4u ? 8u : (a0) == 0x10073be6u ? 9u : (a0) == 0x10073beau ? 10u : (a0) == 0x10073beeu ? 11u : (a0) == 0x10073bf2u ? 12u : (a0) == 0x10073bf7u ? 13u : (a0) == 0x10073bfeu ? 14u : (a0) == 0x10073c02u ? 15u : (a0) == 0x10073c04u ? 16u : (a0) == 0x10073c08u ? 17u : (a0) == 0x10073c15u ? 18u : (a0) == 0x10073c18u ? 19u : (a0) == 0x10073c21u ? 20u : 0u), (struct o_10004ed0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5)))
