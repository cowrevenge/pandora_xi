/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cf660.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkJpeg_MakeQt_101cf660.h"
#include "JpegScreenshot_PutFFThenByte_101d0a40.h"
#include "JpegScreenshot_PutWordBE_101d0a20.h"
#include "YkJpgBit_WriteByte_101d09c0.h"

void YkJpeg_MakeQt(unsigned char *self, uint32_t in_ebx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    int64_t q5;
    int64_t q6;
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
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if ((int32_t)arg_0x4 >= 0)
    {
        ecx = arg_0x4;
        if ((int32_t)ecx <= 100) goto L_101cf6c7;
        ecx = 0x64u;
L_101cf689: ;
        ebp = -(ecx * 2u) + 0xc8u;
    }
    else
    {
        t1 = xi_divs(0x1388u, 1u);
        t2 = xi_mods(0x1388u, 1u);
        ebp = t1;
    }
L_101cf692: ;
    arg_0x4 = (uint32_t)(uintptr_t)(self) + 0x65cu;
    ecx = (uint32_t)(uintptr_t)(self) + 0x65cu;
    edi = 0u;
L_101cf6a5: ;
    q5 = (uint64_t)cow_mulu(0x51eb851fu, xi_ld32(XI_PTR(unsigned char *, 0x1037e430u + edi)) * ebp + 0x32u);
    if ((int32_t)(cow_qhi(q5) >> 5u) >= 1)
    {
        edx = cow_qhi(q5) >> 5u;
        if ((int32_t)edx > 255)
        {
            edx = 0xffu;
        }
    }
    else
    {
        edx = 1u;
    }
    xi_st8(XI_PTR(unsigned char *, ecx - 0x40u), (uint8_t)((uint8_t)edx));
    q6 = (uint64_t)cow_mulu(0x51eb851fu, xi_ld32(XI_PTR(unsigned char *, 0x1037e530u + edi)) * ebp + 0x32u);
    if ((int32_t)(cow_qhi(q6) >> 5u) >= 1)
    {
        edx = cow_qhi(q6) >> 5u;
        if ((int32_t)edx > 255)
        {
            edx = 0xffu;
        }
    }
    else
    {
        edx = 1u;
    }
    xi_st8(XI_PTR(unsigned char *, ecx), (uint8_t)((uint8_t)edx));
    if ((int32_t)(ecx - (uint32_t)(uintptr_t)(self) - 0x65bu) < 64)
    {
        ecx = ecx + 1u;
        edi = edi + 4u;
        goto L_101cf6a5;
    }
    eax = ecx - (uint32_t)(uintptr_t)(self) - 0x65bu;
    *out_ebx = 0xfffff9a4u - (uint32_t)(uintptr_t)(self);
    *out_eax = eax;
    *out_edx = edx;
    { reg_ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)); t7 = JpegScreenshot_PutFFThenByte((*out_eax), (pnx_sp0_src - 0x18u), 0xdbu, &reg_ecx); }
    t8 = (*out_edx);
    *out_ebx = 0xfffff9a4u - (uint32_t)(uintptr_t)(self);
    *out_edx = t8;
    { pnx_callee_eax = (*out_eax); reg_ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)); t9 = (JpegScreenshot_PutWordBE(0x43u, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
    t10 = (*out_edx);
    *out_ebx = 0xfffff9a4u - (uint32_t)(uintptr_t)(self);
    t11 = YkJpgBit_WriteByte(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)), 0u);
    eax = t11;
    edi = 0x1037e330u;
L_101cf74b: ;
    t12 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, edi)) + 0x61cu));
    *out_ebx = 0xfffff9a4u - (uint32_t)(uintptr_t)(self);
    *out_eax = eax;
    *out_edx = t12;
    t13 = YkJpgBit_WriteByte(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)), t12);
    t14 = (*out_edx);
    if ((int32_t)(edi + 4u) < (int32_t)0x1037e430u)
    {
        eax = t13;
        edi = edi + 4u;
        goto L_101cf74b;
    }
    eax = t13;
    edx = t14;
    *out_ebx = 0xfffff9a4u - (uint32_t)(uintptr_t)(self);
    *out_eax = eax;
    *out_edx = edx;
    { reg_ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)); t15 = JpegScreenshot_PutFFThenByte((*out_eax), (pnx_sp0_src - 0x18u), 0xdbu, &reg_ecx); }
    t16 = (*out_edx);
    *out_ebx = 0xfffff9a4u - (uint32_t)(uintptr_t)(self);
    *out_edx = t16;
    { pnx_callee_eax = (*out_eax); reg_ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)); t17 = (JpegScreenshot_PutWordBE(0x43u, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
    t18 = (*out_edx);
    *out_ebx = 0xfffff9a4u - (uint32_t)(uintptr_t)(self);
    *out_edx = t18;
    YkJpgBit_WriteByte(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)), 1u);
    t19 = (*out_edx);
    edx = t19;
    edi = 0x1037e330u;
L_101cf790: ;
    t20 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, edi)) + 0x65cu));
    *out_ebx = 0xfffff9a4u - (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
    YkJpgBit_WriteByte(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)), t20);
    t21 = (*out_edx);
    if ((int32_t)(edi + 4u) < (int32_t)0x1037e430u)
    {
        edx = t21;
        edi = edi + 4u;
        goto L_101cf790;
    }
    eax = (uint32_t)(uintptr_t)(self) + 0x61cu;
    edi = 0x1037e630u;
L_101cf7c1: ;
    xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)((uint8_t)(uint32_t)((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi)) * xi_ld8(XI_PTR(unsigned char *, eax)) + 0x400u) >> 0xbu)));
    if ((int32_t)(eax - (uint32_t)(uintptr_t)(self) - 0x61bu) < 64)
    {
        eax = eax + 1u;
        edi = edi + 2u;
        goto L_101cf7c1;
    }
    eax = arg_0x4;
    esi = 0x1037e630u;
L_101cf7eb: ;
    xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)((uint8_t)(uint32_t)((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi)) * xi_ld8(XI_PTR(unsigned char *, eax)) + 0x400u) >> 0xbu)));
    if ((int32_t)(eax - (uint32_t)(uintptr_t)(self) - 0x65bu) < 64)
    {
        eax = eax + 1u;
        esi = esi + 2u;
        goto L_101cf7eb;
    }
    *out_ebx = in_ebx;
    return;
L_101cf6c7: ;
    if ((int32_t)ecx >= 50) goto L_101cf689;
    t3 = xi_divs(0x1388u, ecx);
    t4 = xi_mods(0x1388u, ecx);
    ebp = t3;
    goto L_101cf692;
    return;
}
