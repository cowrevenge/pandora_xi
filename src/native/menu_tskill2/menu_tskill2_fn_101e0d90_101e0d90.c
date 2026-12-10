/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e0d90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_tskill2_fn_101e0d90_101e0d90.h"

void menu_tskill2_fn_101e0d90(struct menu_tskill2 *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
uint32_t eax;
    uint32_t esi;

    if ((int32_t)(uint8_t)arg1 >= 0)
    {
        if ((int32_t)(uint8_t)arg1 < 10)
        {
            eax = 0u;
            esi = (uint32_t)(uintptr_t)(self) + 0x22u;
L_101e0db5: ;
            if (xi_ld16(XI_PTR(unsigned char *, esi) + (0)) != (uint16_t)arg3) goto L_101e0dcf;
            if (xi_ld8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) + 0x15u)) != (uint8_t)arg2) goto L_101e0dcf;
            xi_st16(XI_PTR(unsigned char *, esi) + (0), (uint16_t)(0u));
            xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) + 0x15u), (uint8_t)(0u));
            xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) + 0x36u), (uint8_t)(0u));
            if (eax == (uint8_t)arg1) goto L_101e0de9;
L_101e0dcf: ;
            if ((int32_t)(eax + 1u) < 10)
            {
                eax = eax + 1u;
                esi = esi + 2u;
                goto L_101e0db5;
            }
            eax = eax + 1u;
            xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint8_t)arg1 * 2u + 0x22u), (uint16_t)((uint16_t)arg3));
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint8_t)arg1 + 0x15u), (uint8_t)((uint8_t)arg2));
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint8_t)arg1 + 0x36u), (uint8_t)((uint8_t)arg4));
        }
    }
L_101e0de9: ;
    return;
}
