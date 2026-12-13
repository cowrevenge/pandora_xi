/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013e260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemInfo_CTkItemInfo_open_or_reset_1013e260.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"

void CTkItemInfo_CTkItemInfo_open_or_reset(struct CTkItemInfo *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if ((uint16_t)arg1 != 0u) goto L_1013e27c;
    *out_eax = in_eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t1 = (CTkItemInfo_fn_1013bf40((uint32_t)(uintptr_t)(self)), 0u);
    return;
L_1013e27c: ;
    if ((self->field_0x24) != (uint16_t)arg1)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1013e2b3;
    }
    if ((self->field_0x26) != (uint8_t)arg2)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
        edx = in_edx;
        goto L_1013e2b3;
    }
    if ((self->field_0x348) == arg4 & (self->field_0x340) == arg3)
    {
        eax = (self->field_0x348);
        goto L_1013e2e2;
    }
    eax = (self->field_0x348);
    edx = (self->field_0x348) == arg4;
L_1013e2b3: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t2 = (CTkItemInfo_fn_1013bf40((uint32_t)(uintptr_t)(self)), 0u);
    self->field_0x24 = (uint16_t)((uint16_t)arg1);
;
    self->field_0x26 = (uint8_t)((uint8_t)arg2);
;
    self->field_0x340 = (uint32_t)(arg3);
;
    self->field_0x348 = (uint32_t)(arg4);
;
    self->field_0x374 = (uint32_t)(0u);
;
    self->field_0x3a7 = (uint8_t)(0u);
;
    eax = (t2 & 0xffffff00u) | (uint8_t)arg2;
L_1013e2e2: ;
    return;
}
