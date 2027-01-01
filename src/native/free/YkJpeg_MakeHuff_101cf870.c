/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cf870 */
#define XI_TYPED
#include "YkJpeg_MakeHuff_101cf870.h"
#include "JpegScreenshot_PutFFThenByte_101d0a40.h"
#include "JpegScreenshot_PutWordBE_101d0a20.h"

/* not converted yet: YkJpgBit_WriteBytes */
#ifdef XI_JUDGE32
#include "YkJpgBit_WriteBytes_101cf820.h"
#define YkJpgBit_WriteBytes(a0, a1, a2, a3) (YkJpgBit_WriteBytes)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3))
#else
extern void YkJpgBit_WriteBytes(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
/* not converted yet: YkJpgBit_WriteByte */
#ifdef XI_JUDGE32
#include "YkJpgBit_WriteByte_101d09c0.h"
#define YkJpgBit_WriteByte(a0, a1) ((uintptr_t)(uint32_t)(YkJpgBit_WriteByte)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t YkJpgBit_WriteByte(uintptr_t, uintptr_t);
#endif
/* not converted yet: YkJpeg_YkJpeg_PutBytes */
#ifdef XI_JUDGE32
#include "YkJpeg_YkJpeg_PutBytes_101d09e0.h"
#define YkJpeg_YkJpeg_PutBytes(a0, a1, a2) ((uintptr_t)(uint32_t)(YkJpeg_YkJpeg_PutBytes)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2)))
#else
extern uintptr_t YkJpeg_YkJpeg_PutBytes(uintptr_t, uintptr_t, uintptr_t);
#endif
void YkJpeg_MakeHuff(struct o_101cf870_0 *self, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = 0u;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uint32_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    YkJpgBit_WriteBytes((uintptr_t)(&self->p_8bc), (uintptr_t)(&self->p_69c), (uintptr_t)(&g_1037e6c4), (uintptr_t)(&g_1037e6b0));
    *out_eax = (uintptr_t)(&self->p_8dc);
    YkJpgBit_WriteBytes((uintptr_t)(&self->p_8dc), (uintptr_t)(&self->p_6ac), (uintptr_t)(&g_1037e708), (uintptr_t)(&g_1037e6f0));
    t1 = 0u;
    *out_edx = (uintptr_t)(&self->p_adc);
    YkJpgBit_WriteBytes((uintptr_t)(&self->p_adc), (uintptr_t)(&self->p_7ac), (uintptr_t)(&g_1037e6e4), (uintptr_t)(&g_1037e6d0));
    t2 = (*out_edx);
    *out_eax = (uintptr_t)(&self->p_7bc);
    *out_edx = t2;
    YkJpgBit_WriteBytes((uintptr_t)(&self->p_afc), (uintptr_t)(&self->p_7bc), (uintptr_t)(&g_1037e7c0), (uintptr_t)(&g_1037e7ac));
    t3 = 0u;
    t4 = (*out_edx);
    *out_edx = t4;
    {
        reg_ecx = (uintptr_t)self->f_8;
        t5 = JpegScreenshot_PutFFThenByte((*out_eax), 0xc4u, &reg_ecx);
    }
    t6 = (*out_edx);
    *out_edx = t6;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self->f_8;
        t7 = (JpegScreenshot_PutWordBE(0x1fu, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    }
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = ((uint32_t)YkJpgBit_WriteByte((uintptr_t)self->f_8, 0u));
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = ((uint32_t)YkJpeg_YkJpeg_PutBytes((uintptr_t)self->f_8, (uintptr_t)(&g_1037e6b1), 0x10u));
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = ((uint32_t)YkJpeg_YkJpeg_PutBytes((uintptr_t)self->f_8, (uintptr_t)(&g_1037e6c4), 0xcu));
    t14 = (*out_edx);
    *out_edx = t14;
    {
        reg_ecx = (uintptr_t)self->f_8;
        t15 = JpegScreenshot_PutFFThenByte((*out_eax), 0xc4u, &reg_ecx);
    }
    t16 = (*out_edx);
    *out_edx = t16;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self->f_8;
        t17 = (JpegScreenshot_PutWordBE(0xb5u, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    }
    t18 = (*out_edx);
    *out_edx = t18;
    t19 = ((uint32_t)YkJpgBit_WriteByte((uintptr_t)self->f_8, 0x10u));
    t20 = (*out_edx);
    *out_edx = t20;
    t21 = ((uint32_t)YkJpeg_YkJpeg_PutBytes((uintptr_t)self->f_8, (uintptr_t)(&g_1037e6f1), 0x10u));
    t22 = (*out_edx);
    *out_edx = t22;
    t23 = ((uint32_t)YkJpeg_YkJpeg_PutBytes((uintptr_t)self->f_8, (uintptr_t)(&g_1037e708), 0xa2u));
    t24 = (*out_edx);
    *out_edx = t24;
    {
        reg_ecx = (uintptr_t)self->f_8;
        t25 = JpegScreenshot_PutFFThenByte((*out_eax), 0xc4u, &reg_ecx);
    }
    t26 = (*out_edx);
    *out_edx = t26;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self->f_8;
        t27 = (JpegScreenshot_PutWordBE(0x1fu, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    }
    t28 = (*out_edx);
    *out_edx = t28;
    t29 = ((uint32_t)YkJpgBit_WriteByte((uintptr_t)self->f_8, 1u));
    t30 = (*out_edx);
    *out_edx = t30;
    t31 = ((uint32_t)YkJpeg_YkJpeg_PutBytes((uintptr_t)self->f_8, (uintptr_t)(&g_1037e6d1), 0x10u));
    t32 = (*out_edx);
    *out_edx = t32;
    t33 = ((uint32_t)YkJpeg_YkJpeg_PutBytes((uintptr_t)self->f_8, (uintptr_t)(&g_1037e6e4), 0xcu));
    t34 = (*out_edx);
    *out_edx = t34;
    {
        reg_ecx = (uintptr_t)self->f_8;
        t35 = JpegScreenshot_PutFFThenByte((*out_eax), 0xc4u, &reg_ecx);
    }
    t36 = (*out_edx);
    *out_edx = t36;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self->f_8;
        t37 = (JpegScreenshot_PutWordBE(0xb5u, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    }
    t38 = (*out_edx);
    *out_edx = t38;
    t39 = ((uint32_t)YkJpgBit_WriteByte((uintptr_t)self->f_8, 0x11u));
    t40 = (*out_edx);
    *out_edx = t40;
    t41 = ((uint32_t)YkJpeg_YkJpeg_PutBytes((uintptr_t)self->f_8, (uintptr_t)(&g_1037e7ad), 0x10u));
    t42 = (*out_edx);
    ((uint32_t)YkJpeg_YkJpeg_PutBytes((uintptr_t)self->f_8, (uintptr_t)(&g_1037e7c0), 0xa2u));
    return;
}

#undef YkJpgBit_WriteBytes
#undef YkJpgBit_WriteByte
#undef YkJpeg_YkJpeg_PutBytes

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkJpeg_MakeHuff(a0, a1, a2, a3) YkJpeg_MakeHuff((struct o_101cf870_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
