/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1030aaf8.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jpeg_idct_4x4_1030aaf8.h"

void D3DX_jpeg_idct_4x4(uint32_t arg4, uint32_t arg5, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_edx)
{
    unsigned char pnx_frame[240];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 200;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_8;
    uint32_t loc_c;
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
    uint32_t t43;
    uint32_t t44;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (284)) + 0x80u;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t1));
    t2 = arg_0x8;
    t3 = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (80));
    t4 = arg_0xc;
    arg_0x4 = (uint32_t)(8u);
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t4 + 0x60u));
    eax = t2;
    ecx = t3 + 0x60u;
    edx = t1;
    ebx = in_ebx;
    esi = t4 + 0x60u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124));
    loc_10 = t1;
    loc_14 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124));
    loc_18 = t4 + 0x60u;
L_1030ab35: ;
    if (arg_0x4 != 4u)
    {
        t5 = xi_ld16(XI_PTR(unsigned char *, esi) + (-16));
        xi_st16(XI_PTRP(unsigned char *, pnx_sp0) + (12), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (16))));
        t6 = xi_ld16(XI_PTR(unsigned char *, esi) + (0));
        arg_0x8 = (uint32_t)((uint16_t)t5);
        xi_st16(XI_PTRP(unsigned char *, pnx_sp0) + (-8), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (-48))));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t6));
        t7 = xi_ld16(XI_PTR(unsigned char *, esi) + (-80));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t7));
        if ((uint16_t)(t6 | xi_ld16(XI_PTR(unsigned char *, esi) + (-80)) | xi_ld32(pnx_sp0 + (-8)) | arg_0x8 | arg_0xc | xi_ld16(XI_PTR(unsigned char *, esi) + (-64))) != 0u)
        {
            eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (-96));
            ebx = xi_ld16(XI_PTR(unsigned char *, esi) + (-64));
            loc_1c = t6;
            loc_c = t7;
            t10 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (-16)) * (uint32_t)(int16_t)arg_0x8;
            t11 = xi_ld16(XI_PTR(unsigned char *, esi) + (-96));
            t12 = xi_ld16(XI_PTR(unsigned char *, ecx) + (-64));
            t13 = xi_ld16(XI_PTR(unsigned char *, ecx) + (0));
            t14 = xi_ld16(XI_PTR(unsigned char *, ecx) + (16));
            t15 = arg_0xc;
            t16 = xi_ld16(pnx_sp0 + (-8));
            arg_0x8 = (uint32_t)(t10);
            t17 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (-48)) * (uint32_t)(int16_t)t16;
            arg_0xc = (uint32_t)(t17);
            t18 = (uint32_t)(int16_t)arg_0x8;
            t19 = xi_ld16(XI_PTR(unsigned char *, ecx) + (-80));
            arg_0x8 = (uint32_t)(t18);
            t20 = (uint32_t)(int16_t)t19 * (uint32_t)(int16_t)loc_c;
            xi_st32(pnx_sp0 + (-12), (uint32_t)(t20));
            xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(int16_t)t20));
            t21 = (uint32_t)(int16_t)((uint32_t)(int16_t)t14 * (uint32_t)(int16_t)t15);
            t22 = arg_0xc;
            arg_0xc = (uint32_t)(t21);
            t23 = (uint32_t)(int16_t)t20 * 0x5203u + (uint32_t)(int16_t)t22 * 0x1ccdu - arg_0xc * 0x1050u - arg_0x8 * 0x133eu;
            t24 = arg_0x8;
            t25 = arg_0xc;
            arg_0xc = (uint32_t)(t23);
            t26 = (uint32_t)((int32_t)((uint32_t)(int16_t)(t12 * (uint16_t)ebx) * 0x3b21u + (eax * (uint32_t)(int16_t)t11 << 0xeu) - (uint32_t)(int16_t)(t13 * (uint16_t)loc_1c) * 0x187eu + (uint32_t)(int16_t)t20 * 0x5203u + (uint32_t)(int16_t)t22 * 0x1ccdu - t25 * 0x1050u - t24 * 0x133eu + 0x800u) >> 0xcu);
            t27 = arg_0xc;
            xi_st32(XI_PTR(unsigned char *, loc_14) + (-32), (uint32_t)(t26));
            t28 = (uint32_t)((int32_t)((uint32_t)(int16_t)(t12 * (uint16_t)ebx) * 0x3b21u + (eax * (uint32_t)(int16_t)t11 << 0xeu) - (uint32_t)(int16_t)(t13 * (uint16_t)loc_1c) * 0x187eu - t27 + 0x800u) >> 0xcu);
            xi_st32(XI_PTR(unsigned char *, loc_14) + (64), (uint32_t)(t28));
            t29 = (uint32_t)((int32_t)((eax * (uint32_t)(int16_t)t11 << 0xeu) - ((uint32_t)(int16_t)(t12 * (uint16_t)ebx) * 0x3b21u - (uint32_t)(int16_t)(t13 * (uint16_t)loc_1c) * 0x187eu) + (uint32_t)(int16_t)t20 * 0x21f9u + t24 * 0x2e75u - t25 * 0x6c2u - (uint32_t)(int16_t)t22 * 0x4587u + 0x800u) >> 0xcu);
            xi_st32(XI_PTR(unsigned char *, loc_14) + (0), (uint32_t)(t29));
            eax = (uint32_t)((int32_t)((eax * (uint32_t)(int16_t)t11 << 0xeu) - ((uint32_t)(int16_t)(t12 * (uint16_t)ebx) * 0x3b21u - (uint32_t)(int16_t)(t13 * (uint16_t)loc_1c) * 0x187eu) - ((uint32_t)(int16_t)t20 * 0x21f9u + t24 * 0x2e75u - t25 * 0x6c2u - (uint32_t)(int16_t)t22 * 0x4587u) + 0x800u) >> 0xcu);
            edx = loc_10;
            ebx = 0x800u;
            esi = loc_18;
            edi = loc_14;
            loc_8 = (uint32_t)(int16_t)t20;
        }
        else
        {
            eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (-96));
            t8 = eax * (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (-96)) * 4u;
            t9 = xi_ld16(XI_PTR(unsigned char *, esi) + (-96));
            xi_st32(XI_PTR(unsigned char *, edi) + (-32), (uint32_t)(t8));
            xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t8));
            xi_st32(XI_PTR(unsigned char *, edi) + (64), (uint32_t)(t8));
            eax = t8;
            ebx = (uint32_t)(int16_t)t9;
        }
        xi_st32(XI_PTR(unsigned char *, edi) + (32), (uint32_t)(eax));
    }
    arg_0x4 = (uint32_t)(arg_0x4 - 1u);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi + 2u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi + 4u));
    if ((int32_t)arg_0x4 > 0)
    {
        ecx = ecx + 2u;
        loc_14 = edi + 4u;
        edi = edi + 4u;
        loc_18 = esi + 2u;
        esi = esi + 2u;
        goto L_1030ab35;
    }
    arg_0x4 = (uint32_t)(0u);
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156));
L_1030accb: ;
    if ((xi_ld32(XI_PTR(unsigned char *, ecx) + (4)) | xi_ld32(XI_PTR(unsigned char *, ecx) + (12)) | xi_ld32(XI_PTR(unsigned char *, ecx) + (20)) | xi_ld32(XI_PTR(unsigned char *, ecx) + (28)) | xi_ld32(XI_PTR(unsigned char *, ecx) + (24)) | xi_ld32(XI_PTR(unsigned char *, ecx) + (8))) != 0u)
    {
        eax = arg5 + xi_ld32(XI_PTR(unsigned char *, arg4 + arg_0x4 * 4u));
        ebx = xi_ld32(XI_PTR(unsigned char *, ecx) + (20));
        t31 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (4));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t31));
        t32 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (28));
        t33 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t34 = xi_ld16(XI_PTR(unsigned char *, ecx) + (8));
        t35 = xi_ld16(XI_PTR(unsigned char *, ecx) + (24));
        arg_0xc = (uint32_t)(t32);
        arg_0x8 = (uint32_t)((uint32_t)(int16_t)ebx);
        t36 = (t33 << 0xeu) - ((uint32_t)(int16_t)t34 * 0x3b21u - (uint32_t)(int16_t)t35 * 0x187eu);
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t36));
        t37 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (12));
        t38 = t31 * 0x5203u + t37 * 0x1ccdu - arg_0xc * 0x1050u - arg_0x8 * 0x133eu;
        t39 = arg_0xc;
        t40 = arg_0x8;
        arg_0xc = (uint32_t)(t38);
        t41 = xi_ld8(XI_PTR(unsigned char *, loc_10 + ((uint32_t)((int32_t)((t33 << 0xeu) + (uint32_t)(int16_t)t34 * 0x3b21u - (uint32_t)(int16_t)t35 * 0x187eu + t31 * 0x5203u + t37 * 0x1ccdu - t39 * 0x1050u - t40 * 0x133eu + 0x40000u) >> 0x13u) & 0x3ffu)));
        t42 = arg_0xc;
        xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)t41));
        xi_st8(XI_PTR(unsigned char *, eax) + (3), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, loc_10 + ((uint32_t)((int32_t)((t33 << 0xeu) + (uint32_t)(int16_t)t34 * 0x3b21u - (uint32_t)(int16_t)t35 * 0x187eu - t42 + 0x40000u) >> 0x13u) & 0x3ffu)))));
        t43 = xi_ld8(XI_PTR(unsigned char *, loc_10 + ((uint32_t)((int32_t)(t36 + t31 * 0x21f9u + (uint32_t)(int16_t)ebx * 0x2e75u - t39 * 0x6c2u - t37 * 0x4587u + 0x40000u) >> 0x13u) & 0x3ffu)));
        xi_st8(XI_PTR(unsigned char *, eax) + (1), (uint8_t)((uint8_t)t43));
        edx = loc_10;
        ebx = ((((uint32_t)((int32_t)(t36 + t31 * 0x21f9u + (uint32_t)(int16_t)ebx * 0x2e75u - t39 * 0x6c2u - t37 * 0x4587u + 0x40000u) >> 0x13u) & 0x300u) | t43) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, loc_10 + ((uint32_t)((int32_t)(t36 - (t31 * 0x21f9u + (uint32_t)(int16_t)ebx * 0x2e75u - t39 * 0x6c2u - t37 * 0x4587u) + 0x40000u) >> 0x13u) & 0x3ffu)));
    }
    else
    {
        eax = arg5 + xi_ld32(XI_PTR(unsigned char *, arg4 + arg_0x4 * 4u));
        ebx = xi_ld32(XI_PTR(unsigned char *, ecx) + (20));
        t30 = xi_ld8(XI_PTR(unsigned char *, edx + ((uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) + 0x10u) >> 5u) & 0x3ffu)));
        xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)t30));
        xi_st8(XI_PTR(unsigned char *, eax) + (1), (uint8_t)((uint8_t)t30));
        xi_st8(XI_PTR(unsigned char *, eax) + (3), (uint8_t)((uint8_t)t30));
        ebx = (ebx & 0xffffff00u) | t30;
    }
    arg_0x4 = (uint32_t)(arg_0x4 + 1u);
    t44 = arg_0x4;
    xi_st8(XI_PTR(unsigned char *, eax) + (2), (uint8_t)((uint8_t)ebx));
    if ((int32_t)t44 < 4)
    {
        ecx = ecx + 0x20u;
        goto L_1030accb;
    }
    *out_edx = edx;
    return;
}
