/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cf660 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkJpeg_MakeQt_101cf660.h"
#include "JpegScreenshot_PutFFThenByte_101d0a40.h"
#include "JpegScreenshot_PutWordBE_101d0a20.h"
#include "YkJpgBit_WriteByte_101d09c0.h"

void YkJpeg_MakeQt(uintptr_t self, uint32_t in_ebx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = self;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    int64_t q5;
    int64_t q6;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (((int32_t)arg_0x4) >= 0)
    {
        ecx = arg_0x4;
        if (((int32_t)ecx) <= 100)
        {
            goto L_101cf6c7;
        }
        ecx = 0x64u;
    L_101cf689:;
        ebp = (-((uint32_t)ecx * 2u)) + 0xc8u;
    }
    else
    {
        t1 = xi_divs(0x1388u, 1u);
        t2 = xi_mods(0x1388u, 1u);
        ebp = t1;
    }
L_101cf692:;
    arg_0x4 = self + 0x65cu;
    ecx = self + 0x65cu;
    edi = 0u;
L_101cf6a5:;
    q5 = (uint64_t)cow_mulu(0x51eb851fu, ((*(uint32_t *)&g_1037e430[(int32_t)((uint32_t)edi)]) * ebp) + 0x32u);
    if (((int32_t)(cow_qhi(q5) >> 5u)) >= 1)
    {
        edx = cow_qhi(q5) >> 5u;
        if (((int32_t)edx) > 255)
        {
            edx = 0xffu;
        }
    }
    else
    {
        edx = 1u;
    }
    ((uint8_t *)ecx)[-64] = (uint8_t)((uint8_t)edx);
    q6 = (uint64_t)cow_mulu(0x51eb851fu, ((*(uint32_t *)&g_1037e530[(int32_t)((uint32_t)edi)]) * ebp) + 0x32u);
    if (((int32_t)(cow_qhi(q6) >> 5u)) >= 1)
    {
        edx = cow_qhi(q6) >> 5u;
        if (((int32_t)edx) > 255)
        {
            edx = 0xffu;
        }
    }
    else
    {
        edx = 1u;
    }
    *((uint8_t *)ecx) = (uint8_t)((uint8_t)edx);
    if (((int32_t)(((uint32_t)(((uintptr_t)((uint8_t *)ecx) - self) / XI_BY(1, 8) * XI_BY(1, 4))) - 0x65bu)) < 64)
    {
        ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
        edi = ((uint32_t)edi) + 4u;
        goto L_101cf6a5;
    }
    eax = ((uint32_t)(((uintptr_t)((uint8_t *)ecx) - self) / XI_BY(1, 8) * XI_BY(1, 4))) - 0x65bu;
    *out_ebx = 0xfffff9a4u - (uint32_t)self;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    {
        reg_ecx = (uintptr_t)((struct o_101cf660_0 *)self)->f_8;
        t7 = JpegScreenshot_PutFFThenByte((*out_eax), 0xdbu, &reg_ecx);
    }
    t8 = (uint32_t)(*out_edx);
    *out_ebx = 0xfffff9a4u - (uint32_t)self;
    *out_edx = t8;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)((struct o_101cf660_0 *)self)->f_8;
        t9 = (JpegScreenshot_PutWordBE(0x43u, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    }
    t10 = (uint32_t)(*out_edx);
    *out_ebx = 0xfffff9a4u - (uint32_t)self;
    t11 = YkJpgBit_WriteByte((struct o_101d09c0_0 *)((struct o_101cf660_0 *)self)->f_8, 0u);
    eax = t11;
    edi = (uintptr_t)(&g_1037e330);
L_101cf74b:;
    t12 = ((struct o_101cf660_0 *)self)->a_61c[(int32_t)(*((uint32_t *)edi))];
    *out_ebx = 0xfffff9a4u - (uint32_t)self;
    *out_eax = eax;
    *out_edx = t12;
    t13 = YkJpgBit_WriteByte((struct o_101d09c0_0 *)((struct o_101cf660_0 *)self)->f_8, t12);
    t14 = (uint32_t)(*out_edx);
    if ((uintptr_t)(((uint32_t *)edi) + (1)) < (uintptr_t)(g_1037e430))
    {
        eax = t13;
        edi = (uintptr_t)(((uint32_t *)edi) + (1));
        goto L_101cf74b;
    }
    eax = t13;
    edx = t14;
    *out_ebx = 0xfffff9a4u - (uint32_t)self;
    *out_eax = eax;
    *out_edx = edx;
    {
        reg_ecx = (uintptr_t)((struct o_101cf660_0 *)self)->f_8;
        t15 = JpegScreenshot_PutFFThenByte((*out_eax), 0xdbu, &reg_ecx);
    }
    t16 = (uint32_t)(*out_edx);
    *out_ebx = 0xfffff9a4u - (uint32_t)self;
    *out_edx = t16;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)((struct o_101cf660_0 *)self)->f_8;
        t17 = (JpegScreenshot_PutWordBE(0x43u, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    }
    t18 = (uint32_t)(*out_edx);
    *out_ebx = 0xfffff9a4u - (uint32_t)self;
    *out_edx = t18;
    YkJpgBit_WriteByte((struct o_101d09c0_0 *)((struct o_101cf660_0 *)self)->f_8, 1u);
    t19 = (uint32_t)(*out_edx);
    edx = t19;
    edi = (uintptr_t)(&g_1037e330);
L_101cf790:;
    t20 = ((struct o_101cf660_0 *)self)->a_65c[(int32_t)(*((uint32_t *)edi))];
    *out_ebx = 0xfffff9a4u - (uint32_t)self;
    *out_edx = edx;
    YkJpgBit_WriteByte((struct o_101d09c0_0 *)((struct o_101cf660_0 *)self)->f_8, t20);
    t21 = (uint32_t)(*out_edx);
    if ((uintptr_t)(((uint32_t *)edi) + (1)) < (uintptr_t)(g_1037e430))
    {
        edx = t21;
        edi = (uintptr_t)(((uint32_t *)edi) + (1));
        goto L_101cf790;
    }
    eax = self + 0x61cu;
    edi = (uintptr_t)(&g_1037e630);
L_101cf7c1:;
    *((uint8_t *)eax) = (uint8_t)((uint8_t)((uint32_t)(((int32_t)((((uint32_t)((int16_t)(*((uint16_t *)edi)))) * (*((uint8_t *)eax))) + 0x400u)) >> 0xbu)));
    if (((int32_t)(((uint32_t)(((uintptr_t)((uint8_t *)eax) - self) / XI_BY(1, 8) * XI_BY(1, 4))) - 0x61bu)) < 64)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        edi = (uintptr_t)(((uint16_t *)edi) + (1));
        goto L_101cf7c1;
    }
    eax = arg_0x4;
    esi = (uintptr_t)(&g_1037e630);
L_101cf7eb:;
    *((uint8_t *)eax) = (uint8_t)((uint8_t)((uint32_t)(((int32_t)((((uint32_t)((int16_t)(*((uint16_t *)esi)))) * (*((uint8_t *)eax))) + 0x400u)) >> 0xbu)));
    if (((int32_t)(((uint32_t)(((uintptr_t)((uint8_t *)eax) - self) / XI_BY(1, 8) * XI_BY(1, 4))) - 0x65bu)) < 64)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        esi = (uintptr_t)(((uint16_t *)esi) + (1));
        goto L_101cf7eb;
    }
    *out_ebx = in_ebx;
    return;
L_101cf6c7:;
    if (((int32_t)ecx) >= 50)
    {
        goto L_101cf689;
    }
    t3 = xi_divs(0x1388u, (uint32_t)ecx);
    t4 = xi_mods(0x1388u, (uint32_t)ecx);
    ebp = t3;
    goto L_101cf692;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkJpeg_MakeQt(a0, a1, a2, a3, a4, a5, a6) YkJpeg_MakeQt((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
