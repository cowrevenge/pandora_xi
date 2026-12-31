/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018c760 */
#define XI_TYPED
#include "CXiMainToCalc_ctor_1018c760.h"

uintptr_t CXiMainToCalc_ctor(uint32_t pnx_entry, uintptr_t arg1, struct o_10056ce0_12 *in_eax, uintptr_t in_ecx)
{
    uintptr_t eax;
    uintptr_t ecx;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            goto E_1018c766;
        case 2:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            goto E_1018c771;
        case 3:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            goto E_1018c776;
        case 4:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            goto E_1018c77f;
        case 5:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            goto E_1018c782;
        default:
            break;
    }
E_1018c760:;
    ecx = 0u;
L_1018c766:;
E_1018c766:;
    if (g_10480af0[(int32_t)((uint32_t)ecx)] == 0)
    {
        goto L_1018c776;
    }
    eax = g_10480af0[(int32_t)((uint32_t)ecx)];
E_1018c771:;
    if (((struct o_1018c760_v12 *)eax)->f_78 == arg1)
    {
        goto L_1018c782;
    }
L_1018c776:;
E_1018c776:;
    if (((int32_t)((uint32_t)ecx + 1u)) < 2304)
    {
        ecx = (uint32_t)ecx + 1u;
        goto L_1018c766;
    }
E_1018c77f:;
    return 0u;
L_1018c782:;
E_1018c782:;
    return (uintptr_t)(&g_10480af0[(int32_t)((uint32_t)ecx)]);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiMainToCalc_ctor(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CXiMainToCalc_ctor(((a0) == 0x1018c766u ? 1u : (a0) == 0x1018c771u ? 2u : (a0) == 0x1018c776u ? 3u : (a0) == 0x1018c77fu ? 4u : (a0) == 0x1018c782u ? 5u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10056ce0_12 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
