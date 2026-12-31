/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101be3a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_FillSizeAndThreeDates_step_localtime_101be3a0.h"
#include "localtime_10314dd1.h"

void TextInputFiles_FillSizeAndThreeDates_step_localtime(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0xcu);
    t1 = localtime(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 0u, edx, in_esi, (pnx_sp0_src - 0xcu), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_101be3e6;
    }
    eax = t1;
    edx = t2;
    t3 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(self + (25), (uint8_t)((uint8_t)t3));
    t4 = xi_ld8(XI_PTR(unsigned char *, eax) + (4));
    xi_st8(self + (26), (uint8_t)((uint8_t)t4));
    t5 = xi_ld8(XI_PTR(unsigned char *, eax) + (8));
    xi_st8(self + (27), (uint8_t)((uint8_t)t5));
    t6 = xi_ld8(XI_PTR(unsigned char *, eax) + (12));
    xi_st8(self + (28), (uint8_t)((uint8_t)t6));
    xi_st8(XI_PTRP(unsigned char *, self) + (29), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (16)) + 1u)));
    t7 = xi_ld16(XI_PTR(unsigned char *, eax) + (20));
    xi_st16(self + (30), (uint16_t)((uint16_t)(t7 + 0x76cu)));
    *out_edx = ((edx | t4 | t6) & 0xffff0000u) | (uint16_t)(t7 + 0x76cu);
    return;
L_101be3e6: ;
    xi_st8(self + (25), (uint8_t)(0u));
    xi_st8(self + (26), (uint8_t)(0u));
    xi_st8(self + (27), (uint8_t)(0u));
    xi_st8(self + (28), (uint8_t)(1u));
    xi_st8(self + (29), (uint8_t)(1u));
    xi_st16(self + (30), (uint16_t)(0x76cu));
    *out_edx = edx;
    return;
}
