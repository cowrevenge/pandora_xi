/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10220de0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaHelpMes_fn_10220de0_10220de0.h"

uint32_t KaHelpMes_fn_10220de0(struct KaHelpMes *self, uint32_t arg1, uint32_t arg2)
{
uint32_t eax = 0u;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;

    self->field_0x4 = (uint32_t)(arg2);
;
    self->field_0x0 = (uint32_t)(arg1);
;
    self->field_0x14 = (uint32_t)(0x80808080u);
;
    self->field_0x8 = (uint32_t)(0xffffffffu);
;
    self->field_0xc = (uint32_t)(1u);
;
    self->field_0x10 = (uint16_t)(0u);
;
    self->field_0x12 = (uint16_t)(0u);
;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) >= 0)
    {
        eax = arg2;
        esi = arg2;
L_10220e19: ;
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 4u)) != 0u)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 4u));
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            if ((int16_t)(uintptr_t)(self->field_0x10) < (int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edx) + (34)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edx) + (32))))
            {
                eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edx) + (34));
                edx = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edx) + (32));
                self->field_0x10 = (uint16_t)((uint16_t)(eax - edx));
;
            }
        }
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (8)) >= 0)
        {
            eax = esi + 8u;
            esi = esi + 8u;
            goto L_10220e19;
        }
    }
    t1 = (self->field_0x10);
    self->field_0x10 = (uint16_t)((uint16_t)(uint32_t)((int32_t)((uint32_t)(int16_t)t1 - (uint32_t)((int32_t)(uint32_t)(int16_t)t1 >> 0x1fu)) >> 1u));
;
    return (uint32_t)((uint32_t)((int32_t)((uint32_t)(int16_t)t1 - (uint32_t)((int32_t)(uint32_t)(int16_t)t1 >> 0x1fu)) >> 1u));
}
