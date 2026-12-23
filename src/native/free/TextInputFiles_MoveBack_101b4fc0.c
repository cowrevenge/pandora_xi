/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b4fc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_MoveBack_101b4fc0.h"
#include "menu_cnqframe_fn_1011c900_1011c900.h"

void TextInputFiles_MoveBack(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((int32_t)xi_ld32(self + (456)) <= 0) goto L_101b5018;
    eax = xi_ld32(self + (456));
    if ((int32_t)eax < 2) goto L_101b5012;
    if (xi_ld8(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - 1u)) != 0x65u) goto L_101b4feb;
    if (xi_ld8(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - 2u)) != 0x85u) goto L_101b4feb;
    xi_st32(self + (456), (uint32_t)(eax - 2u));
    return;
L_101b4feb: ;
    if ((int32_t)eax < 2) goto L_101b5012;
    t1 = (uint32_t)(uintptr_t)(eax + (uint32_t)(uintptr_t)(self) - 2u);
    *out_eax = t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (menu_cnqframe_fn_1011c900(t1, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    if ((uint8_t)t2 != 0u) goto L_101b5012;
    t3 = xi_ld32(self + (456)) - 2u;
    xi_st32(self + (456), (uint32_t)(t3));
    return;
L_101b5012: ;
    xi_st32(self + (456), (uint32_t)(xi_ld32(self + (456)) - 1u));
L_101b5018: ;
    return;
}
