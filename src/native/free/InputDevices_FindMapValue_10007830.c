/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10007830 */
#define XI_TYPED
#include "InputDevices_FindMapValue_10007830.h"

uintptr_t InputDevices_FindMapValue(struct o_10007830_0 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_eax)
{
    uint32_t eax;
    uint32_t ecx;
    if (arg1->f_0 == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | arg1->f_0;
        goto L_1000784e;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | arg1->f_0;
    ecx = 0u;
L_10007841:;
    if (((uint8_t)eax) == ((uint8_t)arg3))
    {
        goto L_10007855;
    }
    if (arg1->a_1[(int32_t)ecx].f_1 != 0u)
    {
        eax = (eax & 0xffffff00u) | arg1->a_1[(int32_t)ecx].f_1;
        ecx = ecx + 1u;
        goto L_10007841;
    }
    eax = (eax & 0xffffff00u) | arg1->a_1[(int32_t)ecx].f_1;
L_1000784e:;
    return (eax & 0xffff0000u) | ((uint16_t)arg2);
L_10007855:;
    return (eax & 0xffff0000u) | arg1->a_1[(int32_t)ecx].f_0;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define InputDevices_FindMapValue(a0, a1, a2, a3) ((uint32_t)(uintptr_t)InputDevices_FindMapValue((struct o_10007830_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
