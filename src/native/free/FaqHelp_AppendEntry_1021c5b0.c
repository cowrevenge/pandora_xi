/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021c5b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqHelp_AppendEntry_1021c5b0.h"

uint32_t FaqHelp_AppendEntry(unsigned char *self, uint32_t arg1, uint32_t arg3, uint32_t in_edx, uint32_t arg_0x8, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        edx = in_edx;
        goto L_1021c66d;
    }
    t1 = arg_0x8;
    arg_0x8 = (uint32_t)(0u);
    xi_st8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint8_t)t1 + 0x1368u), (uint8_t)(0u));
    edx = in_edx;
    ebx = t1;
L_1021c5dd: ;
    if (xi_ld32(self + (12)) != (uint8_t)arg_0x8)
    {
        eax = xi_ld32(self + (12));
        esi = (uint8_t)arg_0x8;
        goto L_1021c607;
    }
    esi = (uint8_t)arg_0x8;
    if (xi_ld32(self + (16)) == 0u)
    {
        eax = xi_ld32(self + (16));
        goto L_1021c607;
    }
    eax = xi_ld32(self + (16));
    if (arg3 == 0u)
    {
        edx = arg3;
        goto L_1021c607;
    }
    if ((eax & xi_ld16(XI_PTR(unsigned char *, arg3) + (28))) == 0u)
    {
        edx = arg3;
        goto L_1021c65b;
    }
    edx = arg3;
L_1021c607: ;
    if (xi_ld8(XI_PTRP(unsigned char *, esi + (uint32_t)(uintptr_t)(self) + 0x18u)) >= 0x51u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, esi + (uint32_t)(uintptr_t)(self) + 0x18u));
        goto L_1021c676;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, esi + (uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st8(XI_PTRP(unsigned char *, esi * 0x288u + (uint32_t)(uintptr_t)(self) + (uint8_t)eax * 8u + 0x80au), (uint8_t)((uint8_t)ebx));
    t2 = xi_ld8(XI_PTRP(unsigned char *, esi + (uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st32(XI_PTRP(unsigned char *, esi * 0x288u + (uint32_t)(uintptr_t)(self) + t2 * 8u + 0x804u), (uint32_t)(0u));
    t3 = xi_ld8(XI_PTRP(unsigned char *, esi + (uint32_t)(uintptr_t)(self) + 0x18u));
    t4 = xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
    xi_st16(XI_PTRP(unsigned char *, esi * 0x288u + (uint32_t)(uintptr_t)(self) + t3 * 8u + 0x808u), (uint16_t)((uint16_t)t4));
    t5 = xi_ld8(XI_PTRP(unsigned char *, esi + (uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st8(XI_PTRP(unsigned char *, esi + (uint32_t)(uintptr_t)(self) + 0x18u), (uint8_t)((uint8_t)(t5 + 1u)));
    xi_st32(self + (8), (uint32_t)(0x52u));
    eax = (esi * 0x51u + t3 & 0xffffff00u) | (uint8_t)(t5 + 1u);
    edx = (esi * 0x51u + t2 & 0xffff0000u) | t4;
L_1021c65b: ;
    t6 = arg_0x8;
    arg_0x8 = (uint32_t)((uint8_t)(t6 + 1u));
    if ((uint8_t)(t6 + 1u) < 4u) goto L_1021c5dd;
    eax = (eax & 0xffffff00u) | (uint8_t)(t6 + 1u);
L_1021c66d: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_1021c676: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
