/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cf870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkJpeg_MakeHuff_101cf870.h"
#include "JpegScreenshot_PutFFThenByte_101d0a40.h"
#include "JpegScreenshot_PutWordBE_101d0a20.h"
#include "YkJpeg_YkJpeg_PutBytes_101d09e0.h"
#include "YkJpgBit_WriteByte_101d09c0.h"
#include "YkJpgBit_WriteBytes_101cf820.h"

void YkJpeg_MakeHuff(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (YkJpgBit_WriteBytes((uint32_t)(uintptr_t)(self + 0x8bcu), (uint32_t)(uintptr_t)(self + 0x69cu), 0x1037e6c4u, 0x1037e6b0u), 0u);
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8dcu);
    t1 = (uint32_t)(uintptr_t)((YkJpgBit_WriteBytes((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8dcu), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x6acu), 0x1037e708u, 0x1037e6f0u), 0u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xadcu);
    (YkJpgBit_WriteBytes((uint32_t)(uintptr_t)(self + 0xadcu), (uint32_t)(uintptr_t)(self + 0x7acu), 0x1037e6e4u, 0x1037e6d0u), 0u);
    t2 = (*out_edx);
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7bcu);
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)((YkJpgBit_WriteBytes((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xafcu), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7bcu), 0x1037e7c0u, 0x1037e7acu), 0u));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (JpegScreenshot_PutFFThenByte((uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0xc4u, 0xc4u, &pnx_callee_ecx), 0u);
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = (JpegScreenshot_PutWordBE((uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (YkJpgBit_WriteByte((uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u), 0u);
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = (YkJpeg_YkJpeg_PutBytes((uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0x1037e6b1u, 0x10u), 0u);
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = (YkJpeg_YkJpeg_PutBytes((uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0x1037e6c4u, 0xcu), 0u);
    t14 = (*out_edx);
    *out_edx = t14;
    t15 = (JpegScreenshot_PutFFThenByte((uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0xc4u, 0xc4u, &pnx_callee_ecx), 0u);
    t16 = (*out_edx);
    *out_edx = t16;
    t17 = (JpegScreenshot_PutWordBE((uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t18 = (*out_edx);
    *out_edx = t18;
    t19 = (YkJpgBit_WriteByte((uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0x10u), 0u);
    t20 = (*out_edx);
    *out_edx = t20;
    t21 = (YkJpeg_YkJpeg_PutBytes((uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0x1037e6f1u, 0x10u), 0u);
    t22 = (*out_edx);
    *out_edx = t22;
    t23 = (YkJpeg_YkJpeg_PutBytes((uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0x1037e708u, 0xa2u), 0u);
    t24 = (*out_edx);
    *out_edx = t24;
    t25 = (JpegScreenshot_PutFFThenByte((uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0xc4u, 0xc4u, &pnx_callee_ecx), 0u);
    t26 = (*out_edx);
    *out_edx = t26;
    t27 = (JpegScreenshot_PutWordBE((uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t28 = (*out_edx);
    *out_edx = t28;
    t29 = (YkJpgBit_WriteByte((uint32_t)(uintptr_t)(xi_ld32(self + (8))), 1u), 0u);
    t30 = (*out_edx);
    *out_edx = t30;
    t31 = (YkJpeg_YkJpeg_PutBytes((uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0x1037e6d1u, 0x10u), 0u);
    t32 = (*out_edx);
    *out_edx = t32;
    t33 = (YkJpeg_YkJpeg_PutBytes((uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0x1037e6e4u, 0xcu), 0u);
    t34 = (*out_edx);
    *out_edx = t34;
    t35 = (JpegScreenshot_PutFFThenByte((uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0xc4u, 0xc4u, &pnx_callee_ecx), 0u);
    t36 = (*out_edx);
    *out_edx = t36;
    t37 = (JpegScreenshot_PutWordBE((uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t38 = (*out_edx);
    *out_edx = t38;
    t39 = (YkJpgBit_WriteByte((uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0x11u), 0u);
    t40 = (*out_edx);
    *out_edx = t40;
    t41 = (YkJpeg_YkJpeg_PutBytes((uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0x1037e7adu, 0x10u), 0u);
    t42 = (*out_edx);
    (YkJpeg_YkJpeg_PutBytes((uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0x1037e7c0u, 0xa2u), 0u);
    return;
}
