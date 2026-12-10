/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019ad00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMiscConfigMenu_FsMiscConfigMenu_OnRecvRequest_1019ad00.h"

uint32_t FsMiscConfigMenu_FsMiscConfigMenu_OnRecvRequest(struct FsMiscConfigMenu *self, uint32_t arg, uint32_t eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
if (arg == 8u)
    {
        eax &= 0xFFFFFF00u;
        *out_eax = eax;
        self->field_0x20 = (uint8_t)(0u);
;
        self->field_0x21 = (uint8_t)(0u);
;
    }

    *out_edx = in_edx;
    return eax;
    return 0u;
}
