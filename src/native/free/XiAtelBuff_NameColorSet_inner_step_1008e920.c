/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008e920 */
#define XI_TYPED
#include "XiAtelBuff_NameColorSet_inner_step_1008e920.h"

uint32_t XiAtelBuff_NameColorSet_inner_step(uintptr_t self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ebx)
{
    uintptr_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    if (arg1 == 0)
    {
        eax = in_eax;
        goto L_1008e999;
    }
    if (((struct o_1008e920_0 *)self)->f_1ff < 0x28u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((struct o_1008e920_0 *)self)->f_1ff;
        goto L_1008e999;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | ((struct o_1008e920_0 *)self)->f_1ff;
    if (((uint8_t)eax) > 0x2bu)
    {
        goto L_1008e999;
    }
    if (((struct o_10076ff0_v2110 *)arg1)->f_1ff < 0x28u)
    {
        goto L_1008e999;
    }
    edx = ((uint32_t)arg1 & 0xffffff00u) | ((struct o_10076ff0_v2110 *)arg1)->f_1ff;
    if (((uint8_t)edx) > 0x2bu)
    {
        goto L_1008e999;
    }
    if (((uint8_t)eax) == 0x28u)
    {
        goto L_1008e953;
    }
    if (((uint8_t)eax) == 0x2au)
    {
        goto L_1008e953;
    }
    ebx = (uint32_t)in_ebx & 0xffffff00u;
L_1008e955:;
    if (((uint8_t)edx) == 0x29u)
    {
        goto L_1008e963;
    }
    if (((uint8_t)edx) == 0x2bu)
    {
        goto L_1008e963;
    }
    ecx = (uint32_t)((uint32_t)((uint32_t)self & 0xffffff00u));
L_1008e965:;
    if (((uint8_t)ebx) == ((uint8_t)ecx))
    {
        goto L_1008e991;
    }
    if (((uint8_t)eax) == 0x29u)
    {
        goto L_1008e976;
    }
    if (((uint8_t)eax) == 0x2bu)
    {
        goto L_1008e976;
    }
    ecx = ecx & 0xffffff00u;
L_1008e978:;
    if (((uint8_t)edx) == 0x28u)
    {
        goto L_1008e986;
    }
    if (((uint8_t)edx) == 0x2au)
    {
        goto L_1008e986;
    }
    eax = (uint32_t)eax & 0xffffff00u;
L_1008e988:;
    if (((uint8_t)ecx) == ((uint8_t)((uint32_t)eax)))
    {
        goto L_1008e991;
    }
    return 0u;
L_1008e953:;
    ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
    goto L_1008e955;
L_1008e963:;
    ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | 1u));
    goto L_1008e965;
L_1008e976:;
    ecx = (ecx & 0xffffff00u) | 1u;
    goto L_1008e978;
L_1008e986:;
    eax = ((uint32_t)eax & 0xffffff00u) | 1u;
    goto L_1008e988;
L_1008e991:;
    return 1u;
L_1008e999:;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_NameColorSet_inner_step(a0, a1, a2, a3) XiAtelBuff_NameColorSet_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))
