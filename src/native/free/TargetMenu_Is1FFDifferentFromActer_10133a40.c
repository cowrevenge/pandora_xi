/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10133a40 */
#define XI_TYPED
#include "TargetMenu_Is1FFDifferentFromActer_10133a40.h"

uint32_t TargetMenu_Is1FFDifferentFromActer(uintptr_t self, uintptr_t arg1)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    if (((struct o_10133a40_1 *)arg1)->f_1ff == 8u)
    {
        eax = arg1;
        ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | ((struct o_10133a40_1 *)arg1)->f_1ff));
        edx = g_10480af0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
        goto L_10133a70;
    }
    ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | ((struct o_10133a40_1 *)arg1)->f_1ff));
    edx = g_10480af0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
    if (((uint8_t)ecx) == 9u)
    {
        eax = arg1;
        goto L_10133a70;
    }
    if (((struct o_1007a440_v17 *)edx)->f_1ff == 8u)
    {
        eax = ((uint32_t)arg1 & 0xffffff00u) | ((struct o_1007a440_v17 *)edx)->f_1ff;
        goto L_10133a70;
    }
    eax = ((uint32_t)arg1 & 0xffffff00u) | ((struct o_1007a440_v17 *)edx)->f_1ff;
    if (((uint8_t)eax) != 9u)
    {
        goto L_10133a7b;
    }
L_10133a70:;
    if (((struct o_1008e8d0_1 *)edx)->f_1ff == ((uint8_t)ecx))
    {
        goto L_10133a7b;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10133a7b:;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_Is1FFDifferentFromActer(a0, a1) TargetMenu_Is1FFDifferentFromActer((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
