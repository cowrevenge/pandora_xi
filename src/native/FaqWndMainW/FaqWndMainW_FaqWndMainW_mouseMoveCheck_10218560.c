/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10218560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqWndMainW_FaqWndMainW_mouseMoveCheck_10218560.h"

uint32_t FaqWndMainW_FaqWndMainW_mouseMoveCheck(struct FaqWndMainW *self, uint32_t arg1)
{
uint32_t eax;
    uint32_t edx;

    if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
        goto L_102185ba;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (78)) == 0u) goto L_102185ba;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (77)) == 0u) goto L_10218580;
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (77));
    if ((uint8_t)eax == 1u) goto L_10218580;
    if ((uint8_t)eax != 2u) goto L_102185ba;
L_10218580: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) < (int16_t)(uintptr_t)(self->field_0x52))
    {
        eax = (uint32_t)(int16_t)(uintptr_t)(self->field_0x52);
        goto L_102185ba;
    }
    eax = (uint32_t)(int16_t)(uintptr_t)(self->field_0x52);
    edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    if ((int32_t)edx >= (int32_t)(eax + (self->field_0x5a))) goto L_102185ba;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) < (int16_t)(uintptr_t)(self->field_0x54))
    {
        eax = (uint32_t)(int16_t)(uintptr_t)(self->field_0x54);
        goto L_102185ba;
    }
    eax = (uint32_t)(int16_t)(uintptr_t)(self->field_0x54);
    edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    return (int32_t)edx < (int32_t)(eax + (self->field_0x5c));
L_102185ba: ;
    return eax & 0xffff0000u;
    return eax;
}
