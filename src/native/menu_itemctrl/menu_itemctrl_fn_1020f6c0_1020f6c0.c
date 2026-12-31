/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020f6c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_itemctrl_fn_1020f6c0_1020f6c0.h"

uint32_t menu_itemctrl_fn_1020f6c0(struct menu_itemctrl *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    if ((self->field_0xd) == 1u) goto L_1020f6d1;
    edx = (in_edx & 0xffffff00u) | (self->field_0xd);
    if ((uint8_t)edx != 2u) goto L_1020f6ec;
L_1020f6d1: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + (uint32_t)(int16_t)(uintptr_t)(self->field_0xe);
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t3 = (self->field_0xe);
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t1));
    if (t2 + (uint32_t)(int16_t)t3 != 0u)
    {
        ecx = t1;
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(ecx + 0xfu));
    }
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
L_1020f6ec: ;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        edx = (XI_GLOBAL(uint32_t, 0x10456a28u));
        goto L_1020f708;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
    edx = (XI_GLOBAL(uint32_t, 0x10456a28u));
    if (ecx == 2u) goto L_1020f70c;
    if (ecx == 3u) goto L_1020f70c;
L_1020f708: ;
    if (ecx == 0u) goto L_1020f726;
L_1020f70c: ;
    t4 = (XI_GLOBAL(uint32_t, 0x10385b80u));
    XI_GLOBAL(uint16_t, 0x10385b82u) = (uint16_t)((uint16_t)(t4 + 0x4eu));
;
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 0x12u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t5));
    *out_edx = t4 + 0x4eu;
    return arg1;
L_1020f726: ;
    t6 = (XI_GLOBAL(uint32_t, 0x10385b80u));
    XI_GLOBAL(uint16_t, 0x10385b82u) = (uint16_t)((uint16_t)(t6 + 0x3cu));
;
    *out_edx = edx;
    return (uint32_t)(t6 + 0x3cu);
}
