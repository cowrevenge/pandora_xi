/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008b3a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StepControl_14XiControlActorFP5YmPadPf_step_NoneOfIdsInTable_inner_step_1008b3a0.h"

uint32_t StepControl_14XiControlActorFP5YmPadPf_step_NoneOfIdsInTable_inner_step(unsigned char *self, uint32_t in_eax)
{
uint32_t eax;
    uint32_t t1;

    if ((xi_ld32(self + (120)) & 0xff000000u) != 0u)
    {
        eax = in_eax;
        goto L_1008b3da;
    }
    if (xi_ld8(self + (238)) == 3u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (238));
        goto L_1008b3da;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(self + (238));
    if ((uint8_t)eax == 4u) goto L_1008b3da;
    if ((uint8_t)eax == 5u) goto L_1008b3da;
    if ((uint32_t)(int8_t)xi_ld8(self + (444)) - 1u > 0x19u)
    {
        eax = (uint32_t)(int8_t)xi_ld8(self + (444)) - 1u;
        goto L_1008b3da;
    }
    eax = (uint32_t)(int8_t)xi_ld8(self + (444)) - 1u;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1008b3e0u + xi_ld8(XI_PTR(unsigned char *, 0x1008b3e8u + eax)) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x1008b3d7u: goto L_1008b3d7;
    case 0x1008b3dau: goto L_1008b3da;
    default: XI_TRAP(0x1008b3d0u, "switch");
    }
    return 0;
L_1008b3d7: ;
    return eax & 0xffffff00u;
L_1008b3da: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
