/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008e8d0 */
#define XI_TYPED
#include "Acter_IsBytes1FFBothIn89NotEqual_1008e8d0.h"

uint32_t Acter_IsBytes1FFBothIn89NotEqual(uintptr_t self, struct o_1008e8d0_1 *arg1, uintptr_t in_eax)
{
    uint32_t eax;
    uint32_t ecx;
    if (arg1 != 0)
    {
        goto L_1008e8dd;
    }
    return (uint32_t)in_eax & 0xffffff00u;
L_1008e8dd:;
    if (((struct o_1008e8d0_0 *)self)->f_1ff < 8u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((struct o_1008e8d0_0 *)self)->f_1ff;
        goto L_1008e8eb;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | ((struct o_1008e8d0_0 *)self)->f_1ff;
    if (((uint8_t)eax) <= 9u)
    {
        goto L_1008e8ed;
    }
L_1008e8eb:;
    eax = eax & 0xffffff00u;
L_1008e8ed:;
    if (arg1->f_1ff < 8u)
    {
        ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | arg1->f_1ff));
        goto L_1008e8fd;
    }
    ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | arg1->f_1ff));
    if (((uint8_t)ecx) <= 9u)
    {
        goto L_1008e8ff;
    }
L_1008e8fd:;
    ecx = ecx & 0xffffff00u;
L_1008e8ff:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1008e913;
    }
    if (((uint8_t)ecx) == 0u)
    {
        goto L_1008e913;
    }
    if (((uint8_t)eax) == ((uint8_t)ecx))
    {
        goto L_1008e913;
    }
    return 1u;
L_1008e913:;
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_IsBytes1FFBothIn89NotEqual(a0, a1, a2) Acter_IsBytes1FFBothIn89NotEqual((uintptr_t)(uintptr_t)(a0), (struct o_1008e8d0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
