/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012f880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDelivery_fn_1012f880_1012f880.h"

void CTkDelivery_fn_1012f880(struct CTkDelivery *self, uint32_t arg1)
{
if (arg1 == 0u) goto L_1012f8ae;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (4)) != 0xcu) goto L_1012f8a7;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (12)) != 1u) goto L_1012f8a7;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (13)) != 1u) goto L_1012f8a7;
    self->field_0x1f2 = (uint8_t)(1u);
;
    return;
L_1012f8a7: ;
    self->field_0x1f2 = (uint8_t)(0u);
;
L_1012f8ae: ;
    return;
}
