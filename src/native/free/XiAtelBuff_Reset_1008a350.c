/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008a350.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_Reset_1008a350.h"
#include "XiAtelBuff_IdleDefMotionReset_1008d980.h"
#include "XiAtelBuff_MotionSetChg_1008a1a0.h"
#include "XiAtelBuff_XiAtelBuff_set_default_motion_names_1008a160.h"

void XiAtelBuff_Reset(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    xi_st32(self + (220), (uint32_t)(0x64u));
    xi_st32(self + (224), (uint32_t)(0x64u));
    xi_st32(self + (48), (uint32_t)(0x3f800000u));
    xi_st32(self + (16), (uint32_t)(0x3f800000u));
    xi_st32(self + (32), (uint32_t)(0x3f800000u));
    t1 = xi_ld32(self + (288)) & 0xffffe07fu;
    xi_st32(self + (288), (uint32_t)(t1));
    xi_st16(self + (284), (uint16_t)(0u));
    xi_st32(self + (44), (uint32_t)(0u));
    xi_st32(self + (40), (uint32_t)(0u));
    xi_st32(self + (36), (uint32_t)(0u));
    xi_st32(self + (12), (uint32_t)(0u));
    xi_st32(self + (8), (uint32_t)(0u));
    xi_st32(self + (4), (uint32_t)(0u));
    xi_st32(self + (28), (uint32_t)(0u));
    xi_st32(self + (24), (uint32_t)(0u));
    xi_st32(self + (20), (uint32_t)(0u));
    xi_st32(self + (116), (uint32_t)(0u));
    xi_st32(self + (120), (uint32_t)(0u));
    xi_st8(self + (124), (uint8_t)(0u));
    xi_st32(self + (160), (uint32_t)(0u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa4u);
    eax = 0u;
    ecx = 0xcu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t2 = xi_ld32(self + (288));
    xi_st32(self + (232), (uint32_t)(0u));
    xi_st32(self + (288), (uint32_t)(t2 & 0xffffffcfu));
    xi_st8(self + (238), (uint8_t)(0u));
    xi_st8(self + (239), (uint8_t)(0u));
    xi_st16(self + (358), (uint16_t)(0u));
    xi_st32(self + (360), (uint32_t)(0x34756f6du));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xfcu);
    ecx = 8u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t3 = xi_ld32(self + (320));
    t4 = xi_ld32(self + (288));
    xi_st16(self + (244), (uint16_t)(0u));
    xi_st8(self + (246), (uint8_t)(0u));
    xi_st32(self + (216), (uint32_t)(0u));
    xi_st32(self + (368), (uint32_t)(0u));
    xi_st32(self + (364), (uint32_t)(0u));
    xi_st32(self + (376), (uint32_t)(0u));
    xi_st32(self + (380), (uint32_t)(0u));
    xi_st32(self + (348), (uint32_t)(0x40a00000u));
    xi_st32(self + (152), (uint32_t)(0x40a00000u));
    xi_st32(self + (156), (uint32_t)(0x40a00000u));
    xi_st16(self + (242), (uint16_t)(0u));
    xi_st16(self + (240), (uint16_t)(0u));
    xi_st16(self + (440), (uint16_t)(0u));
    xi_st32(self + (392), (uint32_t)(0u));
    xi_st32(self + (388), (uint32_t)(0u));
    xi_st32(self + (384), (uint32_t)(0u));
    xi_st16(self + (356), (uint16_t)(0u));
    xi_st16(self + (354), (uint16_t)(0u));
    xi_st16(self + (352), (uint16_t)(0u));
    xi_st32(self + (228), (uint32_t)(0u));
    xi_st8(self + (444), (uint8_t)(0u));
    xi_st8(self + (445), (uint8_t)(0u));
    xi_st32(self + (468), (uint32_t)(0u));
    xi_st16(self + (472), (uint16_t)(0x17u));
    xi_st32(self + (464), (uint32_t)(0u));
    xi_st16(self + (328), (uint16_t)(0u));
    xi_st16(self + (334), (uint16_t)(0u));
    xi_st16(self + (336), (uint16_t)(0u));
    xi_st32(self + (288), (uint32_t)(t4 & 0x1fb0u));
    xi_st8(self + (324), (uint8_t)(0u));
    xi_st32(self + (292), (uint32_t)(0x880u));
    xi_st32(self + (320), (uint32_t)(t3 & 0xfffffff7u));
    t5 = xi_ld32(self + (300)) & 0x300002u;
    t6 = xi_ld32(self + (304));
    xi_st32(self + (300), (uint32_t)(t5));
    t7 = xi_ld32(self + (316));
    xi_st32(self + (304), (uint32_t)(t6 & 0xffff7f00u));
    t8 = (t7 & 0xf0040003u) | 0x40000u;
    xi_st32(self + (316), (uint32_t)(t8));
    xi_st16(self + (326), (uint16_t)(0u));
    xi_st16(self + (330), (uint16_t)(0u));
    xi_st16(self + (332), (uint16_t)(0u));
    xi_st32(self + (496), (uint32_t)(0u));
    xi_st8(self + (511), (uint8_t)(0u));
    xi_st8(self + (512), (uint8_t)(0u));
    xi_st8(self + (513), (uint8_t)(0u));
    xi_st8(self + (474), (uint8_t)(0u));
    xi_st8(self + (475), (uint8_t)(0u));
    xi_st32(self + (296), (uint32_t)(0x20001u));
    xi_st8(self + (325), (uint8_t)(0u));
    xi_st16(self + (504), (uint16_t)(0u));
    xi_st16(self + (678), (uint16_t)(0u));
    xi_st16(self + (506), (uint16_t)(0u));
    xi_st16(self + (676), (uint16_t)(0u));
    xi_st8(self + (510), (uint8_t)(0u));
    xi_st16(self + (508), (uint16_t)(0u));
    xi_st32(self + (516), (uint32_t)(0xbf800000u));
    xi_st32(self + (520), (uint32_t)(0u));
    xi_st32(self + (524), (uint32_t)(0u));
    xi_st16(self + (528), (uint16_t)(0u));
    xi_st8(self + (530), (uint8_t)(0u));
    xi_st8(self + (531), (uint8_t)(0u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x250u);
    eax = 0u;
    ecx = 0xbu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t9 = xi_ld32(self + (316)) & 0x1fffffffu;
    t10 = xi_ld32(self + (304));
    t11 = xi_ld32(self + (320));
    xi_st32(self + (316), (uint32_t)(t9));
    xi_st32(self + (320), (uint32_t)(t11 & 0xfffffff8u));
    xi_st32(self + (396), (uint32_t)(0u));
    xi_st32(self + (304), (uint32_t)(t10 & 0xfffc80ffu));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x27cu);
    eax = 0u;
    ecx = 9u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t12 = xi_ld32(self + (308));
    t13 = xi_ld32(self + (304));
    t14 = xi_ld32(self + (316));
    xi_st8(self + (312), (uint8_t)(0u));
    t15 = xi_ld32(self + (312));
    xi_st32(self + (304), (uint32_t)(t13 & 0x103ffffu));
    xi_st16(self + (672), (uint16_t)(0u));
    xi_st16(self + (674), (uint16_t)(0u));
    xi_st32(self + (308), (uint32_t)(t12 & 0xfe000000u));
    xi_st16(self + (514), (uint16_t)(0u));
    xi_st32(self + (312), (uint32_t)((uint8_t)t15));
    xi_st32(self + (316), (uint32_t)(t14 & 0xfffffffcu));
    *out_edx = t14 & 0xfffffffcu;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiAtelBuff_XiAtelBuff_set_default_motion_names((uint32_t *)(uintptr_t)(uintptr_t)(self)), 0u);
    t16 = (*out_edx);
    if (arg1 != 0x1000000u)
    {
        edx = t16;
        *out_eax = 0x1000000u;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
    t20 = (uint32_t)(uintptr_t)((XiAtelBuff_MotionSetChg((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
        t21 = (*out_edx);
        (XiAtelBuff_IdleDefMotionReset(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), t21, in_esi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    }
    else
    {
        t17 = xi_ld32(self + (464));
        xi_st32(self + (120), (uint32_t)(0x1000000u));
        t18 = xi_ld32(self + (288));
        xi_st32(self + (116), (uint32_t)(0x900u));
        xi_st32(self + (464), (uint32_t)(t17 | 2u));
        t19 = (t18 & 0xffff00ffu) | (uint8_t)(t18 >> 8u | 2u) << 8u;
        xi_st32(self + (288), (uint32_t)(t19));
    }
    xi_st32(self + (212), (uint32_t)(0u));
    xi_st32(self + (248), (uint32_t)(0u));
    xi_st16(self + (448), (uint16_t)(0xffffu));
    xi_st32(self + (452), (uint32_t)(0u));
    xi_st32(self + (456), (uint32_t)(0u));
    xi_st32(self + (460), (uint32_t)(0u));
    xi_st32(self + (492), (uint32_t)(0u));
    xi_st32(self + (500), (uint32_t)(0u));
    xi_st32(self + (476), (uint32_t)(0u));
    xi_st16(self + (480), (uint16_t)(0u));
    xi_st16(self + (482), (uint16_t)(0u));
    xi_st32(self + (484), (uint32_t)(0u));
    xi_st16(self + (488), (uint16_t)(0u));
    xi_st16(self + (490), (uint16_t)(0u));
    xi_st32(self + (680), (uint32_t)(0u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x214u);
    eax = 0u;
    ecx = 8u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u);
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x235u);
    eax = 0u;
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u);
    return;
}
