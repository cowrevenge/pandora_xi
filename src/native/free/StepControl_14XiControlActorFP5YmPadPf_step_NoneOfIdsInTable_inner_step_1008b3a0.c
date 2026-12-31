/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008b3a0 */
#define XI_TYPED
#include "StepControl_14XiControlActorFP5YmPadPf_step_NoneOfIdsInTable_inner_step_1008b3a0.h"

uintptr_t StepControl_14XiControlActorFP5YmPadPf_step_NoneOfIdsInTable_inner_step(struct o_1008b3a0_0 *self, uintptr_t in_eax)
{
    uintptr_t eax;
    uint32_t t1;
    if ((self->f_78 & 0xff000000u) != 0u)
    {
        eax = in_eax;
        goto L_1008b3da;
    }
    if (self->f_ee == 3u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_ee;
        goto L_1008b3da;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_ee;
    if (((uint8_t)eax) == 4u)
    {
        goto L_1008b3da;
    }
    if (((uint8_t)eax) == 5u)
    {
        goto L_1008b3da;
    }
    if ((((uint32_t)((int8_t)self->f_1bc)) - 1u) > 0x19u)
    {
        eax = ((uint32_t)((int8_t)self->f_1bc)) - 1u;
        goto L_1008b3da;
    }
    eax = ((uint32_t)((int8_t)self->f_1bc)) - 1u;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 1:
            ;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 14:
            ;
        case 15:
            ;
        case 19:
            ;
        case 20:
            ;
        case 21:
            ;
        case 22:
            ;
        case 23:
            ;
        case 24:
            ;
        case 25:
            goto L_1008b3d7;
        case 2:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            goto L_1008b3da;
        default:
            XI_TRAP(0x08b3d0u, "switch");
    }
    return 0;
L_1008b3d7:;
    return (uint32_t)eax & 0xffffff00u;
L_1008b3da:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StepControl_14XiControlActorFP5YmPadPf_step_NoneOfIdsInTable_inner_step(a0, a1) ((uint32_t)(uintptr_t)StepControl_14XiControlActorFP5YmPadPf_step_NoneOfIdsInTable_inner_step((struct o_1008b3a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
