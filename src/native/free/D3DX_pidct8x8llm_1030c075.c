/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1030c075.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_pidct8x8llm_1030c075.h"

void D3DX_pidct8x8llm(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char pnx_frame[156];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 116;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_3c;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_8;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1030c0adu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-76)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_1030c0ad;
    case 0x1030c2cfu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-76)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_1030c2cf;
    case 0x1030c2e3u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-76)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_1030c2e3;
    case 0x1030c4d2u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-76)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_1030c4d2;
    default: break;
    }
E_1030c075:
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (64));
    edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (96));
    ebx = xi_ld32(XI_PTR(unsigned char *, arg2) + (32));
    loc_48 = arg1;
    loc_44 = arg2;
    loc_40 = arg3;
    loc_3c = 8u;
L_1030c0ad: ;
E_1030c0ad:
    t1 = (uint32_t)((int32_t)(((eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, loc_48) + (32))) << 0x10u) >> 0x10u) * (uint32_t)((int32_t)(((ebx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, loc_44) + (32))) << 0x10u) >> 0x10u);
    t2 = -((uint32_t)((int32_t)(((ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, loc_48) + (96))) << 0x10u) >> 0x10u) * (uint32_t)((int32_t)(((edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, loc_44) + (96))) << 0x10u) >> 0x10u) * 0x3b21u) + t1 * 0x1151u + (uint32_t)((int32_t)(((ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, loc_48) + (96))) << 0x10u) >> 0x10u) * (uint32_t)((int32_t)(((edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, loc_44) + (96))) << 0x10u) >> 0x10u) * 0x1151u;
    t3 = t1 * 0x29cfu + (uint32_t)((int32_t)(((ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, loc_48) + (96))) << 0x10u) >> 0x10u) * (uint32_t)((int32_t)(((edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, loc_44) + (96))) << 0x10u) >> 0x10u) * 0x1151u;
    t4 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, loc_48) + (64)) * (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, loc_44) + (64));
    t5 = (t4 + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, loc_48) + (0)) * (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, loc_44) + (0))) << 0xdu;
    t6 = ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, loc_48) + (0)) * (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, loc_44) + (0)) - t4) << 0xdu;
    t7 = (uint32_t)((int32_t)((((uint32_t)((int32_t)(((t5 - t3 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, loc_44) + (112))) << 0x10u) >> 0x10u) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, loc_48) + (16))) << 0x10u) >> 0x10u) * (uint32_t)((int32_t)((((uint32_t)((int32_t)(((t6 - t2 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, loc_44) + (48))) << 0x10u) >> 0x10u) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, loc_44) + (16))) << 0x10u) >> 0x10u);
    t8 = (uint32_t)((int32_t)(((t2 + t6 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, loc_48) + (112))) << 0x10u) >> 0x10u) * (uint32_t)((int32_t)(((t5 - t3 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, loc_44) + (112))) << 0x10u) >> 0x10u);
    t9 = (uint32_t)((int32_t)(((t3 + t5 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, loc_48) + (48))) << 0x10u) >> 0x10u) * (uint32_t)((int32_t)(((t6 - t2 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, loc_44) + (48))) << 0x10u) >> 0x10u);
    t10 = (uint32_t)((int32_t)(((t8 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, loc_48) + (80))) << 0x10u) >> 0x10u) * (uint32_t)((int32_t)((((uint32_t)((int32_t)((((uint32_t)((int32_t)(((t6 - t2 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, loc_44) + (48))) << 0x10u) >> 0x10u) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, loc_44) + (16))) << 0x10u) >> 0x10u) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, loc_44) + (80))) << 0x10u) >> 0x10u);
    t11 = -(t7 * 0x1ccdu) - t8 * 0x1ccdu;
    t12 = (uint32_t)((int32_t)(t5 - t3 - (t11 + t10 * 0x25a1u + t7 * 0x25a1u - t8 * 0x1924u - t9 * 0x1924u + t8 * 0x98eu) + 0x400u) >> 0xbu);
    xi_st32(XI_PTR(unsigned char *, loc_40) + (128), (uint32_t)(t12));
    t13 = (uint32_t)((int32_t)(t11 + t10 * 0x25a1u + t7 * 0x25a1u - t8 * 0x1924u - t9 * 0x1924u + t8 * 0x98eu + t5 - t3 + 0x400u) >> 0xbu);
    xi_st32(XI_PTR(unsigned char *, loc_40) + (96), (uint32_t)(t13));
    t14 = (uint32_t)((int32_t)(t6 - t2 - (t10 * 0x8d5u + t7 * 0x1925u + t8 * 0x25a1u - t9 * 0x2c62u) + 0x400u) >> 0xbu);
    xi_st32(XI_PTR(unsigned char *, loc_40) + (160), (uint32_t)(t14));
    t15 = (uint32_t)((int32_t)(t2 + t6 - (t7 * 0x25a1u - t10 * 0x2c62u - t8 * 0x1924u - t9 * 0x8d3u) + 0x400u) >> 0xbu);
    xi_st32(XI_PTR(unsigned char *, loc_40) + (192), (uint32_t)(t15));
    t16 = (uint32_t)((int32_t)(t10 * 0x8d5u + t7 * 0x1925u + t8 * 0x25a1u - t9 * 0x2c62u + t6 - t2 + 0x400u) >> 0xbu);
    xi_st32(XI_PTR(unsigned char *, loc_40) + (64), (uint32_t)(t16));
    t17 = (uint32_t)((int32_t)(t7 * 0x25a1u - t10 * 0x2c62u - t8 * 0x1924u - t9 * 0x8d3u + t2 + t6 + 0x400u) >> 0xbu);
    xi_st32(XI_PTR(unsigned char *, loc_40) + (32), (uint32_t)(t17));
    t18 = (uint32_t)((int32_t)(t3 + t5 - (t11 + t10 * 0x1925u + t7 * 0x1925u + t8 * 0x25a1u + t9 * 0x25a1u + t7 * 0x300bu) + 0x400u) >> 0xbu);
    xi_st32(XI_PTR(unsigned char *, loc_40) + (224), (uint32_t)(t18));
    t19 = (uint32_t)((int32_t)(t3 + t5 + t11 + t10 * 0x1925u + t7 * 0x1925u + t8 * 0x25a1u + t9 * 0x25a1u + t7 * 0x300bu + 0x400u) >> 0xbu);
    xi_st32(XI_PTR(unsigned char *, loc_40) + (0), (uint32_t)(t19));
    if (loc_3c != 1u)
    {
        eax = loc_3c - 1u;
        ecx = t17;
        edx = t16;
        ebx = t19;
        loc_48 = loc_48 + 2u;
        loc_44 = loc_44 + 2u;
        loc_40 = loc_40 + 4u;
        loc_3c = loc_3c - 1u;
        goto L_1030c0ad;
    }
E_1030c2cf:
    loc_40 = arg3;
    loc_3c = 8u;
    loc_8 = 0u;
L_1030c2e3: ;
E_1030c2e3:
    t20 = xi_ld32(XI_PTR(unsigned char *, loc_40) + (8));
    t21 = t20 * 0x1151u - xi_ld32(XI_PTR(unsigned char *, loc_40) + (24)) * 0x29d0u;
    t22 = t20 * 0x29cfu + xi_ld32(XI_PTR(unsigned char *, loc_40) + (24)) * 0x1151u;
    t23 = xi_ld32(XI_PTR(unsigned char *, loc_40) + (16));
    t24 = (t23 + xi_ld32(XI_PTR(unsigned char *, loc_40) + (0))) << 0xdu;
    t25 = (xi_ld32(XI_PTR(unsigned char *, loc_40) + (0)) - t23) << 0xdu;
    t26 = xi_ld32(XI_PTR(unsigned char *, loc_40) + (28));
    t27 = xi_ld32(XI_PTR(unsigned char *, loc_40) + (12));
    t28 = xi_ld32(XI_PTR(unsigned char *, loc_40) + (4));
    t29 = xi_ld32(XI_PTR(unsigned char *, loc_40) + (20));
    t30 = -(t26 * 0x1ccdu) - t28 * 0x1ccdu;
    t31 = t30 + t28 * 0x25a1u + t29 * 0x25a1u - t26 * 0x1924u - t27 * 0x1924u + t26 * 0x98eu;
    t32 = t26 * 0x25a1u + t28 * 0x1925u + t29 * 0x8d5u - t27 * 0x2c62u;
    t33 = t28 * 0x25a1u - t26 * 0x1924u - t27 * 0x8d3u - t29 * 0x2c62u;
    t34 = t30 + t26 * 0x25a1u + t27 * 0x25a1u + t28 * 0x1925u + t29 * 0x1925u + t28 * 0x300bu;
    t35 = ((((t31 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg6 + ((uint32_t)((int32_t)(t24 + t31 - t22 + 0x20000u) >> 0x12u) & 0x3ffu)))) << 8u | xi_ld8(XI_PTR(unsigned char *, arg6 + ((uint32_t)((int32_t)(t25 + t32 - t21 + 0x20000u) >> 0x12u) & 0x3ffu)))) << 8u | xi_ld8(XI_PTR(unsigned char *, arg6 + ((uint32_t)((int32_t)(t21 + t25 + t33 + 0x20000u) >> 0x12u) & 0x3ffu)))) << 8u;
    t36 = ((((t32 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg6 + ((uint32_t)((int32_t)(t22 + t24 - t34 + 0x20000u) >> 0x12u) & 0x3ffu)))) << 8u | xi_ld8(XI_PTR(unsigned char *, arg6 + ((uint32_t)((int32_t)(t21 + t25 - t33 + 0x20000u) >> 0x12u) & 0x3ffu)))) << 8u | xi_ld8(XI_PTR(unsigned char *, arg6 + ((uint32_t)((int32_t)(t25 - t21 - t32 + 0x20000u) >> 0x12u) & 0x3ffu)))) << 8u;
    t37 = (t35 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg6 + ((uint32_t)((int32_t)(t22 + t24 + t34 + 0x20000u) >> 0x12u) & 0x3ffu)));
    t38 = xi_ld8(XI_PTR(unsigned char *, arg6 + ((uint32_t)((int32_t)(t24 - t22 - t31 + 0x20000u) >> 0x12u) & 0x3ffu)));
    t39 = xi_ld32(XI_PTR(unsigned char *, arg4 + loc_8));
    xi_st32(XI_PTR(unsigned char *, arg5 + t39), (uint32_t)(t37));
    t40 = (t36 & 0xffffff00u) | t38;
    xi_st32(XI_PTR(unsigned char *, arg5 + t39 + 4u), (uint32_t)(t40));
    if (loc_3c != 1u)
    {
        loc_40 = loc_40 + 0x20u;
        loc_3c = loc_3c - 1u;
        loc_8 = loc_8 + 4u;
        goto L_1030c2e3;
    }
E_1030c4d2:
    return;
}
