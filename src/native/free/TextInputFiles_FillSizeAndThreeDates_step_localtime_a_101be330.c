/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101be330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_FillSizeAndThreeDates_step_localtime_a_101be330.h"

void TextInputFiles_FillSizeAndThreeDates_step_localtime_a(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-12), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10314dd1u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)));
    t2 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_101be376;
    }
    eax = t1;
    edx = t2;
    t3 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(self + (17), (uint8_t)((uint8_t)t3));
    t4 = xi_ld8(XI_PTR(unsigned char *, eax) + (4));
    xi_st8(self + (18), (uint8_t)((uint8_t)t4));
    t5 = xi_ld8(XI_PTR(unsigned char *, eax) + (8));
    xi_st8(self + (19), (uint8_t)((uint8_t)t5));
    t6 = xi_ld8(XI_PTR(unsigned char *, eax) + (12));
    xi_st8(self + (20), (uint8_t)((uint8_t)t6));
    xi_st8(XI_PTRP(unsigned char *, self) + (21), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (16)) + 1u)));
    t7 = xi_ld16(XI_PTR(unsigned char *, eax) + (20));
    xi_st16(self + (22), (uint16_t)((uint16_t)(t7 + 0x76cu)));
    *out_edx = ((edx | t4 | t6) & 0xffff0000u) | (uint16_t)(t7 + 0x76cu);
    return;
L_101be376: ;
    xi_st8(self + (17), (uint8_t)(0u));
    xi_st8(self + (18), (uint8_t)(0u));
    xi_st8(self + (19), (uint8_t)(0u));
    xi_st8(self + (20), (uint8_t)(1u));
    xi_st8(self + (21), (uint8_t)(1u));
    xi_st16(self + (22), (uint16_t)(0x76cu));
    *out_edx = edx;
    return;
}
