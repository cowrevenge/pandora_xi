/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b4fc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_MoveBack_101b4fc0.h"
#include "menu_cnqframe_fn_1011c900_1011c900.h"

void TextInputFiles_MoveBack(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edx = 0u;
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c8u)) <= 0) goto L_101b5018;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c8u));
    if ((int32_t)eax < 2) goto L_101b5012;
    if (xi_ld8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - 1u)) != 0x65u) goto L_101b4feb;
    if (xi_ld8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - 2u)) != 0x85u) goto L_101b4feb;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c8u), (uint32_t)(eax - 2u));
    return;
L_101b4feb: ;
    if ((int32_t)eax < 2) goto L_101b5012;
    t1 = eax + (uint32_t)(uintptr_t)(self) - 2u;
    *out_eax = t1;
    { pnx_callee_eax = (*out_eax); t2 = (menu_cnqframe_fn_1011c900(t1, &pnx_callee_eax, &reg_ecx, &reg_edx), pnx_callee_eax); }
    if ((uint8_t)t2 != 0u) goto L_101b5012;
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c8u)) - 2u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c8u), (uint32_t)(t3));
    return;
L_101b5012: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c8u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c8u)) - 1u));
L_101b5018: ;
    return;
}
