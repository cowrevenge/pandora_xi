/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009e370 */
#define XI_TYPED
#include "CXiSchStatus_build_message_shared_step_1009e370.h"

uintptr_t CXiSchStatus_build_message_shared_step(struct o_1009e370_0 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edx, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    if (arg1 != 0)
    {
        goto L_1009e37f;
    }
    return 0u;
L_1009e37f:;
    if (arg2 == 0)
    {
        eax = 0u;
        goto L_1009e3a5;
    }
    if (((struct o_1009e370_1 *)arg2)->f_200_1 != 0u)
    {
        eax = ((struct o_1009e370_1 *)arg2)->f_200_1;
        goto L_1009e393;
    }
    eax = ((struct o_1009e370_1 *)arg2)->f_200_1;
    return eax;
L_1009e393:;
    if (((struct o_1009e370_1 *)arg2)->f_201_1 == 0u)
    {
        goto L_1009e3a1;
    }
    edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_1009e370_1 *)arg2)->f_201_1;
    *out_edx = (uint32_t)edx;
    return eax & 0xffffff00u;
L_1009e3a1:;
    eax = (eax & 0xffff0000u) | ((uint8_t)eax);
L_1009e3a5:;
    if (arg3 == 0)
    {
        ecx = arg2;
        edx = arg3;
        goto L_1009e3e3;
    }
    if (((struct o_1009e370_1 *)arg3)->f_200_1 != 0u)
    {
        ecx = ((uint32_t)arg2 & 0xffffff00u) | ((struct o_1009e370_1 *)arg3)->f_200_1;
        goto L_1009e3bb;
    }
    *out_edx = arg3;
    return eax & 0xffffff00u;
L_1009e3bb:;
    if (((struct o_1009e370_1 *)arg3)->f_201_1 == 0u)
    {
        goto L_1009e3cb;
    }
    *out_edx = arg3;
    return eax & 0xffffff00u;
L_1009e3cb:;
    if (((uint16_t)eax) == 0u)
    {
        edx = arg3;
        goto L_1009e3de;
    }
    if (((uint16_t)eax) == ((uint8_t)((uint32_t)ecx)))
    {
        edx = ((uint32_t)arg3 & 0xffff0000u) | ((uint8_t)((uint32_t)ecx));
        goto L_1009e3de;
    }
    edx = ((uint32_t)arg3 & 0xffff0000u) | ((uint8_t)((uint32_t)ecx));
    *out_edx = (uint32_t)edx;
    return eax & 0xffffff00u;
L_1009e3de:;
    eax = (eax & 0xffff0000u) | ((uint8_t)((uint32_t)ecx));
L_1009e3e3:;
    if (((uint16_t)eax) != 0u)
    {
        goto L_1009e3ec;
    }
    *out_edx = edx;
    return eax & 0xffffff00u;
L_1009e3ec:;
    *out_edx = edx;
    return (eax & 0xffffff00u) | (((uint16_t)eax) != arg1->f_200);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSchStatus_build_message_shared_step(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)CXiSchStatus_build_message_shared_step((struct o_1009e370_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
