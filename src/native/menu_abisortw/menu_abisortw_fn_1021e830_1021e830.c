/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021e830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_abisortw_fn_1021e830_1021e830.h"

void menu_abisortw_fn_1021e830(struct menu_abisortw *self)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    if ((int32_t)(uintptr_t)(self->field_0x24) <= 0) goto L_1021e860;
    edi = 0u;
L_1021e83d: ;
    if (xi_ld32(XI_PTR(unsigned char *, edi * 4u + ((uint32_t)(uintptr_t)self->field_0x4))) != 0u)
    {
        eax = ((uint32_t)(uintptr_t)self->field_0x4);
        ecx = xi_ld32(XI_PTR(unsigned char *, edi * 4u + ((uint32_t)(uintptr_t)self->field_0x4)));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        xi_st32(XI_PTR(unsigned char *, edi * 4u + ((uint32_t)(uintptr_t)self->field_0x4)), (uint32_t)(0u));
    }
    if ((int32_t)(edi + 1u) < (int32_t)(uintptr_t)(self->field_0x24))
    {
        edi = edi + 1u;
        goto L_1021e83d;
    }
L_1021e860: ;
    self->field_0x34 = (uint8_t)(0u);
;
    return;
}
