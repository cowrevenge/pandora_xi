/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f9650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneSetUp_shared_step_100f9650.h"

uint32_t ZoneSetUp_shared_step(uint32_t arg1, uint32_t arg2, uint32_t in_eax)
{
uint32_t eax;

    if ((uint16_t)arg1 != 0u) goto L_100f9674;
    if ((int32_t)(uint16_t)arg2 < 289)
    {
        eax = in_eax & 0xffffff00u;
        goto L_100f9676;
    }
    if ((int32_t)(uint16_t)arg2 > 291)
    {
        eax = in_eax & 0xffffff00u;
        goto L_100f9676;
    }
L_100f9674: ;
    eax = (in_eax & 0xffffff00u) | 1u;
L_100f9676: ;
    return eax;
    return eax;
}
