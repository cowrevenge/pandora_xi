/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008a350 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiAtelBuff_Reset_1008a350.h"
#include "XiAtelBuff_MotionSetChg_1008a1a0.h"
#include "XiAtelBuff_XiAtelBuff_set_default_motion_names_1008a160.h"

/* not converted yet: XiAtelBuff_IdleDefMotionReset */
#ifdef XI_JUDGE32
#include "XiAtelBuff_IdleDefMotionReset_1008d980.h"
#ifdef XI_STACK
#define XiAtelBuff_IdleDefMotionReset(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(XiAtelBuff_IdleDefMotionReset)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define XiAtelBuff_IdleDefMotionReset(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(XiAtelBuff_IdleDefMotionReset)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t XiAtelBuff_IdleDefMotionReset(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiAtelBuff_IdleDefMotionReset(sp, ...) (XiAtelBuff_IdleDefMotionReset)(__VA_ARGS__)
#endif
uintptr_t XiAtelBuff_Reset(struct o_1008a350_0 *self, uint32_t arg1, uint32_t in_df, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    self->f_dc = 0x64u;
    self->f_e0 = 0x64u;
    self->a_0[0].f_30_4 = 0x3f800000u;
    self->a_0[0].f_10_4 = 0x3f800000u;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x20, 0x40)) = 0x3f800000u;
    t1 = (uint32_t)self->f_120 & 0xffffe07fu;
    self->f_120 = t1;
    self->f_11c = (uint16_t)0u;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x2c, 0x58)) = 0u;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x28, 0x50)) = 0u;
    self->a_0[0].f_24_4 = 0u;
    self->a_0[0].f_c_4 = 0u;
    self->a_0[0].f_8_4 = 0u;
    self->a_0[0].f_4_4 = 0u;
    self->a_0[0].f_1c_4 = 0u;
    self->a_0[0].f_18_4 = 0u;
    self->a_0[0].f_14_4 = 0u;
    self->a_0[0].f_74_4 = 0u;
    self->f_78 = 0u;
    self->f_7c = (uint8_t)0u;
    self->f_a0 = 0u;
    edi = (uintptr_t)(&self->p_a4);
    eax = 0u;
    ecx = 0xcu;
    while (ecx)
    {
        *((uintptr_t *)edi) = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t2 = self->f_120;
    self->f_e8 = 0u;
    self->f_120 = (uint32_t)((uint32_t)t2 & 0xffffffcfu);
    self->f_ee = (uint8_t)0u;
    self->f_ef = (uint8_t)0u;
    self->f_166 = (uint16_t)0u;
    self->f_168 = 0x34756f6du;
    edi = (uintptr_t)(&self->p_fc);
    ecx = 8u;
    while (ecx)
    {
        *((uintptr_t *)edi) = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t3 = self->f_140;
    t4 = self->f_120;
    self->f_f4 = (uint16_t)0u;
    self->f_f6 = (uint8_t)0u;
    self->f_d8 = 0u;
    self->f_170 = 0u;
    self->f_16c = 0u;
    self->f_178 = 0u;
    self->f_17c = 0u;
    self->f_15c = 0x40a00000u;
    self->f_98 = 0x40a00000u;
    self->f_9c = 0x40a00000u;
    self->f_f2 = (uint16_t)0u;
    self->f_f0 = (uint16_t)0u;
    self->f_1b8 = (uint16_t)0u;
    self->f_188 = 0u;
    self->f_184 = 0u;
    self->f_180 = 0u;
    self->f_164 = (uint16_t)0u;
    self->f_162 = (uint16_t)0u;
    self->f_160 = (uint16_t)0u;
    self->f_e4 = 0u;
    self->f_1bc = (uint8_t)0u;
    self->f_1bd = (uint8_t)0u;
    self->f_1d4 = 0u;
    self->f_1d8 = (uint16_t)0x17u;
    self->f_1d0 = 0u;
    self->f_148 = (uint16_t)0u;
    self->f_14e = (uint16_t)0u;
    self->f_150 = (uint16_t)0u;
    self->f_120 = (uint32_t)((uint32_t)t4 & 0x1fb0u);
    self->f_144 = (uint8_t)0u;
    self->f_124 = 0x880u;
    self->f_140 = (uint32_t)((uint32_t)t3 & 0xfffffff7u);
    t5 = (uint32_t)self->f_12c & 0x300002u;
    t6 = self->f_130;
    self->f_12c = t5;
    t7 = self->f_13c;
    self->f_130 = (uint32_t)((uint32_t)t6 & 0xffff7f00u);
    t8 = ((uint32_t)t7 & 0xf0040003u) | 0x40000u;
    self->f_13c = t8;
    self->f_146 = (uint16_t)0u;
    self->f_14a = (uint16_t)0u;
    self->f_14c = (uint16_t)0u;
    self->f_1f0 = 0u;
    self->f_1ff_1 = (uint8_t)0u;
    self->f_200_1 = (uint8_t)0u;
    self->f_201_1 = (uint8_t)0u;
    self->f_1da = (uint8_t)0u;
    self->f_1db = (uint8_t)0u;
    self->f_128 = 0x20001u;
    self->f_145 = (uint8_t)0u;
    self->f_1f8_2 = (uint16_t)0u;
    self->f_2a6 = (uint16_t)0u;
    self->f_1fa_2 = (uint16_t)0u;
    self->f_2a4 = (uint16_t)0u;
    self->f_1fe_1 = (uint8_t)0u;
    self->f_1fc_2 = (uint16_t)0u;
    self->f_204 = 0xbf800000u;
    self->f_208 = 0u;
    self->f_20c = 0u;
    self->f_210 = (uint16_t)0u;
    self->f_212 = (uint8_t)0u;
    self->f_213 = (uint8_t)0u;
    edi = (uintptr_t)(&self->p_250);
    eax = 0u;
    ecx = 0xbu;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t9 = (uint32_t)self->f_13c & 0x1fffffffu;
    t10 = self->f_130;
    t11 = self->f_140;
    self->f_13c = t9;
    self->f_140 = (uint32_t)((uint32_t)t11 & 0xfffffff8u);
    self->f_18c = 0u;
    self->f_130 = (uint32_t)((uint32_t)t10 & 0xfffc80ffu);
    edi = (uintptr_t)(&self->p_27c);
    eax = 0u;
    ecx = 9u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t12 = self->f_134;
    t13 = self->f_130;
    t14 = self->f_13c;
    self->f_138_1 = (uint8_t)0u;
    t15 = self->f_138_4;
    self->f_130 = (uint32_t)((uint32_t)t13 & 0x103ffffu);
    self->f_2a0 = (uint16_t)0u;
    self->f_2a2 = (uint16_t)0u;
    self->f_134 = (uint32_t)((uint32_t)t12 & 0xfe000000u);
    self->f_202_2 = (uint16_t)0u;
    self->f_138_4 = (uint32_t)((uint8_t)t15);
    self->f_13c = (uint32_t)((uint32_t)t14 & 0xfffffffcu);
    *out_edx = (uint32_t)t14 & 0xfffffffcu;
    XiAtelBuff_XiAtelBuff_set_default_motion_names((struct o_1008a160_0 *)self, (*out_eax));
    t16 = (uint32_t)(*out_edx);
    if (arg1 != 0x1000000u)
    {
        edx = t16;
        *out_eax = 0x1000000u;
        *out_edx = edx;
        t20 = XiAtelBuff_MotionSetChg((struct o_1008a1a0_0 *)self, (*out_edx), &reg_ecx, out_edx);
        t21 = (*out_edx);
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            ((uint32_t)XiAtelBuff_IdleDefMotionReset(-16, 0x0u, (uintptr_t)self, t21, reg_esi, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi));
        }
    }
    else
    {
        t17 = self->f_1d0;
        self->f_78 = 0x1000000u;
        t18 = self->f_120;
        self->a_0[0].f_74_4 = 0x900u;
        self->f_1d0 = (uint32_t)(t17 | 2u);
        t19 = ((uint32_t)t18 & 0xffff00ffu) | (((uint8_t)(((uint32_t)t18 >> 8u) | 2u)) << 8u);
        self->f_120 = t19;
    }
    self->f_d4 = 0u;
    self->f_f8 = 0u;
    self->f_1c0 = (uint16_t)0xffffu;
    self->f_1c4 = 0u;
    self->f_1c8 = 0u;
    self->f_1cc = 0u;
    self->f_1ec = 0u;
    self->f_1f4 = 0u;
    self->f_1dc = 0u;
    self->f_1e0_2 = (uint16_t)0u;
    self->f_1e2_2 = (uint16_t)0u;
    self->f_1e4 = 0u;
    self->f_1e8_2 = (uint16_t)0u;
    self->f_1ea_2 = (uint16_t)0u;
    self->f_2a8 = 0u;
    edi = (uintptr_t)(&self->p_214);
    eax = 0u;
    ecx = 8u;
    while (ecx)
    {
        ((struct o_10008020_v134 *)edi)->f_0_4 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_10008020_v134 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
    edi = (uintptr_t)(((unsigned char *)self + XI_BY(0x235, 0x445)));
    eax = 0u;
    ecx = 6u;
    while (ecx)
    {
        ((struct o_1008a350_v70 *)edi)->f_0_4 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_1008a350_v70 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint8_t)eax));
    return eax;
}

#undef XiAtelBuff_IdleDefMotionReset

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_Reset(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) XiAtelBuff_Reset((struct o_1008a350_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
