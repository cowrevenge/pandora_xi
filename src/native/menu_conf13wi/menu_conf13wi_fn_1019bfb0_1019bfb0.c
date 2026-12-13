/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019bfb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_conf13wi_fn_1019bfb0_1019bfb0.h"

uint32_t menu_conf13wi_fn_1019bfb0(struct menu_conf13wi *self)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    if ((self->field_0x28) == 0u)
    {
        eax = (self->field_0x28);
        goto L_1019bfd2;
    }
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(void))(uintptr_t)0x100dc080u)();
    if (t1 - (self->field_0x28) >= 3u)
    {
        eax = t1 - (self->field_0x28);
        goto L_1019bfcb;
    }
    eax = t1 - (self->field_0x28);
    return (eax & 0xffffff00u) | 1u;
L_1019bfcb: ;
    self->field_0x28 = (uint32_t)(0u);
;
L_1019bfd2: ;
    return eax & 0xffffff00u;
    return eax;
}
