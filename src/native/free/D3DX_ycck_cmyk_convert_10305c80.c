/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10305c80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_ycck_cmyk_convert_10305c80.h"

void D3DX_ycck_cmyk_convert(uint32_t pnx_entry, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t arg_0x4, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[132];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 92;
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
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10305cc1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = in_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-52)); goto E_10305cc1;
    case 0x10305cd0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; edi = in_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_10305cd0;
    case 0x10305d07u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_10305d07;
    case 0x10305d24u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_10305d24;
    case 0x10305d2au: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_10305d2a;
    case 0x10305d9bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_10305d9b;
    case 0x10305da4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; edi = in_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_10305da4;
    case 0x10305dadu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_10305dad;
    case 0x10305dafu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = in_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-52)); goto E_10305daf;
    default: break;
    }
E_10305c80:
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (284));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (416));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (92));
    arg_0x4 = (uint32_t)(t1);
    t4 = xi_ld32(XI_PTR(unsigned char *, t2) + (8));
    t5 = xi_ld32(XI_PTR(unsigned char *, t2) + (12));
    t6 = xi_ld32(XI_PTR(unsigned char *, t2) + (20));
    t7 = xi_ld32(XI_PTR(unsigned char *, t2) + (16));
    if ((int32_t)(arg_0x14 - 1u) < 0)
    {
        eax = arg_0x14 - 1u;
        edx = in_edx;
    }
    else
    {
        eax = arg_0x14 - 1u;
        edi = t3;
        loc_1c = t4;
        loc_28 = t5;
        loc_20 = t6;
        loc_2c = t3;
        loc_24 = t7;
E_10305cc1:
        edx = arg3 << 2u;
        loc_c = eax + 1u;
L_10305cd0: ;
E_10305cd0:
        t8 = xi_ld32(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
        arg_0x14 = (uint32_t)(t8);
        t9 = xi_ld32(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, arg2) + (8))));
        t10 = xi_ld32(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, arg2) + (12))));
        t11 = arg_0x10;
        t12 = arg_0x10;
        t13 = xi_ld32(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, arg2) + (4))));
        arg_0x10 = (uint32_t)(t11 + 4u);
        if (edi == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, t12) + (0));
            edx = edx + 4u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, t12) + (0));
            ecx = t13;
            loc_8 = t9;
            loc_10 = t10;
            loc_30 = edx + 4u;
E_10305d07:
            t14 = arg_0x14 - ecx;
            ebx = t14;
            esi = loc_8 - ecx;
            loc_10 = loc_10 - ecx;
            loc_14 = t14;
            loc_18 = loc_8 - ecx;
            loc_8 = edi;
L_10305d2a: ;
E_10305d2a:
            t15 = xi_ld8(XI_PTR(unsigned char *, ebx + ecx));
            t16 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
            arg_0x14 = (uint32_t)(t15);
            t17 = xi_ld8(XI_PTR(unsigned char *, ecx + esi));
            xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg_0x4 - xi_ld32(XI_PTR(unsigned char *, loc_1c + t17 * 4u)) - arg_0x14 + 0xffu))));
            xi_st8(XI_PTR(unsigned char *, eax) + (1), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg_0x4 - (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, loc_20 + t16 * 4u)) + xi_ld32(XI_PTR(unsigned char *, loc_24 + t17 * 4u))) >> 0x10u) - arg_0x14 + 0xffu))));
            xi_st8(XI_PTR(unsigned char *, eax) + (2), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg_0x4 - xi_ld32(XI_PTR(unsigned char *, loc_28 + t16 * 4u)) - arg_0x14 + 0xffu))));
            xi_st8(XI_PTR(unsigned char *, eax) + (3), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx + loc_10))));
            if (loc_8 != 1u)
            {
                eax = eax + 4u;
                ecx = ecx + 1u;
                loc_8 = loc_8 - 1u;
                goto L_10305d24;
            }
            eax = eax + 4u;
E_10305d9b:
            edx = loc_30;
            edi = loc_2c;
        }
E_10305da4:
        if (loc_c != 1u)
        {
            loc_c = loc_c - 1u;
            goto L_10305cd0;
        }
E_10305dad: ;
    }
E_10305daf:
    *out_edx = edx;
    return;
L_10305d24: ;
E_10305d24:
    ebx = loc_14;
    esi = loc_18;
    goto L_10305d2a;
}
