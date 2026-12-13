/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e0d30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_tskill2_fn_101e0d30_101e0d30.h"

void menu_tskill2_fn_101e0d30(struct menu_tskill2 *self, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
uint32_t eax;
    uint32_t edi;
    uint32_t esi;

    if ((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (self->field_0x8)) + (76)) - 1u) >= 0)
    {
        edi = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (self->field_0x8)) + (76)) - 1u;
        if ((int32_t)edi < 10)
        {
            eax = 0u;
            esi = (uint32_t)(uintptr_t)(self) + 0x22u;
L_101e0d53: ;
            if (xi_ld16(XI_PTR(unsigned char *, esi) + (0)) != (uint16_t)arg2) goto L_101e0d6d;
            if (xi_ld8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) + 0x15u)) != (uint8_t)arg1) goto L_101e0d6d;
            xi_st16(XI_PTR(unsigned char *, esi) + (0), (uint16_t)(0u));
            xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) + 0x15u), (uint8_t)(0u));
            xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) + 0x36u), (uint8_t)(0u));
            if (eax == edi) goto L_101e0d87;
L_101e0d6d: ;
            if ((int32_t)(eax + 1u) < 10)
            {
                eax = eax + 1u;
                esi = esi + 2u;
                goto L_101e0d53;
            }
            xi_st16(XI_PTR(unsigned char *, edi * 2u + (uint32_t)(uintptr_t)(self) + 0x22u), (uint16_t)((uint16_t)arg2));
            xi_st8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x15u), (uint8_t)((uint8_t)arg1));
            xi_st8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 0x36u), (uint8_t)((uint8_t)arg3));
        }
    }
L_101e0d87: ;
    return;
}
