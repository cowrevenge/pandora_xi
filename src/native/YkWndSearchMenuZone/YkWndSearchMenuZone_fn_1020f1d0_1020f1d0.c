/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020f1d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuZone_fn_1020f1d0_1020f1d0.h"

void YkWndSearchMenuZone_fn_1020f1d0(uint32_t pnx_entry, struct YkWndSearchMenuZone *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
;
    switch (pnx_entry)
    {
    case 0x1020f1edu:  goto E_1020f1ed;
    case 0x1020f202u:  goto E_1020f202;
    default: break;
    }
E_1020f1d0:
    if ((uint8_t)arg2 == 0u) goto L_1020f1f0;
E_1020f1da:
    self->field_0x6d = (uint8_t)(1u);
;
    self->field_0x6c = (uint8_t)(2u);
;
    self->field_0x70 = (uint8_t)((uint8_t)arg1);
;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

    ((uint32_t (*)(void))(uintptr_t)0x1020ee70u)();
E_1020f1ed:
    return;
L_1020f1f0: ;
E_1020f1f0:
    self->field_0x6c = (uint8_t)(1u);
;
    self->field_0x6d = (uint8_t)(1u);
;
    self->field_0x70 = (uint8_t)((uint8_t)arg1);
;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

    ((uint32_t (*)(void))(uintptr_t)0x1020ee70u)();
E_1020f202:
    return;
}
