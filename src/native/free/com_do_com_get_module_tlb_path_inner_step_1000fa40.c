/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000fa40 */
#define XI_TYPED
#include "com_do_com_get_module_tlb_path_inner_step_1000fa40.h"

uint32_t com_do_com_get_module_tlb_path_inner_step(uint16_t *arg1, uint32_t in_edx)
{
    uintptr_t eax;
    uint16_t *ecx;
    uint32_t edx;
    if ((*arg1) == 0u)
    {
        eax = (uintptr_t)arg1;
        goto L_1000fa74;
    }
    eax = (uintptr_t)arg1;
    ecx = arg1;
    edx = in_edx;
L_1000fa4f:;
    if ((*ecx) == 0u)
    {
        edx = (edx & 0xffff0000u) | (*ecx);
    }
    else
    {
        edx = (edx & 0xffff0000u) | (*ecx);
        ecx = ecx + (1);
    }
    if (((uint16_t)edx) == 0x5cu)
    {
        goto L_1000fa6c;
    }
    if (((uint16_t)edx) == 0x2fu)
    {
        goto L_1000fa6c;
    }
    if (((uint16_t)edx) != 0x3au)
    {
        goto L_1000fa6e;
    }
L_1000fa6c:;
    eax = (uintptr_t)ecx;
L_1000fa6e:;
    if ((*ecx) != 0u)
    {
        goto L_1000fa4f;
    }
L_1000fa74:;
    return (uint32_t)(((int32_t)((uint32_t)(eax - (uintptr_t)arg1))) >> 1u);
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define com_do_com_get_module_tlb_path_inner_step(a0, a1) com_do_com_get_module_tlb_path_inner_step((uint16_t *)(uintptr_t)(a0), (a1))
