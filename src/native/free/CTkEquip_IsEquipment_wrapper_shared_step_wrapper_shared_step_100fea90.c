/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fea90 */
#define XI_TYPED
#include "CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step_100fea90.h"

uint32_t CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step(uint32_t arg1, uint32_t arg2, uint32_t in_eax)
{
    uint32_t eax;
    if (((uint16_t)arg1) == 0xffffu)
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)arg1);
        goto L_100feae1;
    }
    if (((uint16_t)arg1) == 0u)
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)arg1);
        goto L_100feae1;
    }
    if (((uint16_t)arg1) == 0x200u)
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)arg1);
        goto L_100feae1;
    }
    if (((uint16_t)arg1) == 0x201u)
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)arg1);
        goto L_100feae1;
    }
    if (((uint16_t)arg1) == 0x202u)
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)arg1);
        goto L_100feae1;
    }
    if (((uint16_t)arg1) == 0x203u)
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)arg1);
        goto L_100feae1;
    }
    if (((uint16_t)arg1) == 0x108cu)
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)arg1);
        goto L_100feae1;
    }
    if (((uint16_t)arg1) == 0x108du)
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)arg1);
        goto L_100feae1;
    }
    if (((uint16_t)arg1) == 0x1525u)
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)arg1);
        goto L_100feae1;
    }
    if (((uint16_t)arg1) == 0x1526u)
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)arg1);
        goto L_100feae1;
    }
    if (((int32_t)arg2) < 4)
    {
        eax = arg2;
        goto L_100feae1;
    }
    if (((int32_t)arg2) > 5)
    {
        eax = arg2;
        goto L_100feae1;
    }
    return (arg2 & 0xffffff00u) | 1u;
L_100feae1:;
    return eax & 0xffffff00u;
    return eax;
}
