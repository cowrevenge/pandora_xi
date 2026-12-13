/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e6eb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndConquestMain_YkWndConquestMain_OnDrawCalc_shared_step_a_101e6eb0.h"

void YkWndConquestMain_YkWndConquestMain_OnDrawCalc_shared_step_a(struct YkWndConquestMain *self, uint32_t arg1)
{
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;

    if ((int16_t)(uintptr_t)(self->field_0x166) < (int16_t)(uintptr_t)(self->field_0x168))
    {
        edi = (uint32_t)(int16_t)(uintptr_t)(self->field_0x166);
        esi = edi << 5u;
L_101e6ece: ;
        if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + ((uint32_t)(uintptr_t)self->field_0x15c) + 0x1cu))) + (4)) != 0xffffu)
        {
            eax = esi + ((uint32_t)(uintptr_t)self->field_0x15c);
            edx = xi_ld32(XI_PTR(unsigned char *, esi + ((uint32_t)(uintptr_t)self->field_0x15c) + 0x1cu));
            if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edx) + (0)) != arg1)
            {
                xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (0)) & 0xfeu));
            }
            else
            {
                xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (0)) | 1u));
            }
        }
        if ((int32_t)(edi + 1u) < (int16_t)(uintptr_t)(self->field_0x168))
        {
            esi = esi + 0x20u;
            edi = edi + 1u;
            goto L_101e6ece;
        }
    }
    return;
}
