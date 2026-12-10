/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101243b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsPs2TextInput_do_rept_101243b0.h"
#include "FsKeyboard_rept_10124390.h"
#include "NetCellFont_HalfKanaToFullWidth_10124360.h"

uint32_t FsPs2TextInput_do_rept(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (0))) + (0)));
    if ((xi_ld8(XI_PTR(unsigned char *, 0x109f9561u + (uint8_t)t1)) & 4u) != 0u)
    {
        ecx = t1;
        goto L_1012441c;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    ecx = t1;
    edx = (uint8_t)t1;
    if ((uint8_t)ecx < 0x20u) goto L_101243e5;
    if ((uint8_t)ecx > 0x7eu) goto L_101243e5;
    xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)((uint8_t)ecx));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t2));
    return (t2 & 0xffff0000u) | 1u;
L_101243e5: ;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t3 = FsKeyboard_rept(ecx);
    t4 = in_ecx;
    t5 = in_edx;
    if ((uint8_t)t3 == 0u) goto L_1012440b;
    eax = t3;
    ecx = t4;
    edx = t5;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (NetCellFont_HalfKanaToFullWidth(arg1, ecx, eax), 0u);
    t6 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t6));
    return (t6 & 0xffff0000u) | 2u;
L_1012440b: ;
    xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)(0u));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t7));
    return t7 & 0xffff0000u;
L_1012441c: ;
    xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)((uint8_t)ecx));
    t8 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t8));
    xi_st8(XI_PTR(unsigned char *, arg1) + (1), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t8) + (0))));
    t9 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t9));
    return (t9 & 0xffff0000u) | 2u;
    return eax;
}
