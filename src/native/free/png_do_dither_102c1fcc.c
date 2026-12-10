/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c1fcc.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_do_dither_102c1fcc.h"

void png_do_dither(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    case 0x102c1fe3u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1fe3;
    case 0x102c1fe9u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1fe9;
    case 0x102c1fefu: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1fef;
    case 0x102c1ff9u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1ff9;
    case 0x102c2001u: eax = in_eax; edx = in_edx; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c2001;
    case 0x102c2034u: eax = in_eax; edx = in_edx; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c2034;
    case 0x102c2037u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c2037;
    case 0x102c2056u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c2056;
    case 0x102c205bu: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c205b;
    case 0x102c2061u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c2061;
    case 0x102c2067u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c2067;
    case 0x102c2071u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c2071;
    case 0x102c2079u: eax = in_eax; edx = in_edx; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c2079;
    case 0x102c20adu: eax = in_eax; edx = in_edx; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c20ad;
    case 0x102c20afu: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c20af;
    case 0x102c20b4u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c20b4;
    case 0x102c20bbu: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c20bb;
    case 0x102c20c1u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c20c1;
    case 0x102c20c8u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c20c8;
    case 0x102c20d4u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c20d4;
    default: break;
    }
E_102c1fcc:
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
    if (xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (8)) != 2u)
    {
        eax = t1;
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (8)));
        edi = arg_0x4;
        loc_8 = t1;
        goto L_102c2056;
    }
    eax = t1;
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (8)));
    edi = arg_0x4;
    loc_8 = t1;
E_102c1fe3:
    if (arg3 == 0u) goto L_102c2056;
E_102c1fe9:
    t2 = xi_ld8(XI_PTR(unsigned char *, edi) + (9));
    if ((uint8_t)t2 != 8u) goto L_102c2056;
E_102c1fef:
    t3 = arg_0x8;
    arg_0x8 = (uint32_t)(t3);
    if (eax == 0u) goto L_102c2037;
    edx = t3;
E_102c1ff9:
    arg_0x4 = (uint32_t)(eax);
L_102c2001: ;
E_102c2001:
    t4 = arg_0x8;
    t5 = xi_ld8(XI_PTR(unsigned char *, edx) + (0));
    t6 = xi_ld8(XI_PTR(unsigned char *, edx) + (1));
    t7 = xi_ld8(XI_PTR(unsigned char *, arg3 + (((xi_ld8(XI_PTR(unsigned char *, edx) + (0)) & 0xf8u) << 5u | (xi_ld8(XI_PTR(unsigned char *, edx) + (1)) & 0xf8u)) << 2u | ((uint32_t)((int32_t)xi_ld8(XI_PTR(unsigned char *, edx) + (2)) >> 3u) & 0x1fu))));
    t8 = arg_0x8;
    arg_0x8 = (uint32_t)(t4 + 1u);
    t9 = arg_0x4;
    arg_0x4 = (uint32_t)(t9 - 1u);
    xi_st8(XI_PTR(unsigned char *, t8) + (0), (uint8_t)((uint8_t)t7));
    if (t9 != 1u)
    {
        edx = edx + 3u;
        goto L_102c2001;
    }
L_102c2034: ;
E_102c2034:
    eax = loc_8;
    ecx = 0xf8u;
L_102c2037: ;
E_102c2037:
    t18 = xi_ld8(XI_PTR(unsigned char *, edi) + (9));
    xi_st8(XI_PTR(unsigned char *, edi) + (8), (uint8_t)(3u));
    xi_st8(XI_PTR(unsigned char *, edi) + (11), (uint8_t)((uint8_t)t18));
    xi_st8(XI_PTR(unsigned char *, edi) + (10), (uint8_t)(1u));
    t19 = ((uint8_t)t18 * eax + 7u) >> 3u;
    xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)(t19));
L_102c20d4: ;
E_102c20d4:
    return;
L_102c2056: ;
E_102c2056:
    if ((uint8_t)ecx != 6u) goto L_102c20af;
E_102c205b:
    if (arg3 == 0u) goto L_102c20af;
E_102c2061:
    t10 = xi_ld8(XI_PTR(unsigned char *, edi) + (9));
    if ((uint8_t)t10 != 8u) goto L_102c20af;
E_102c2067:
    t11 = arg_0x8;
    arg_0x8 = (uint32_t)(t11);
    if (eax == 0u) goto L_102c2037;
    edx = t11;
E_102c2071:
    arg_0x4 = (uint32_t)(eax);
L_102c2079: ;
E_102c2079:
    t12 = arg_0x8;
    t13 = xi_ld8(XI_PTR(unsigned char *, edx) + (0));
    t14 = xi_ld8(XI_PTR(unsigned char *, edx) + (1));
    t15 = xi_ld8(XI_PTR(unsigned char *, arg3 + (((xi_ld8(XI_PTR(unsigned char *, edx) + (0)) & 0xf8u) << 5u | (xi_ld8(XI_PTR(unsigned char *, edx) + (1)) & 0xf8u)) << 2u | ((uint32_t)((int32_t)xi_ld8(XI_PTR(unsigned char *, edx) + (2)) >> 3u) & 0x1fu))));
    t16 = arg_0x8;
    arg_0x8 = (uint32_t)(t12 + 1u);
    t17 = arg_0x4;
    arg_0x4 = (uint32_t)(t17 - 1u);
    xi_st8(XI_PTR(unsigned char *, t16) + (0), (uint8_t)((uint8_t)t15));
    if (t17 != 1u)
    {
        edx = edx + 4u;
        goto L_102c2079;
    }
E_102c20ad:
    goto L_102c2034;
L_102c20af: ;
E_102c20af:
    if ((uint8_t)ecx == 3u)
    {
E_102c20b4:
        if (arg4 != 0u)
        {
E_102c20bb:
            t20 = xi_ld8(XI_PTR(unsigned char *, edi) + (9));
            if ((uint8_t)t20 == 8u)
            {
E_102c20c1:
                if (eax == 0u) goto L_102c20d4;
                ecx = arg_0x8;
L_102c20c8: ;
E_102c20c8:
                xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg4 + xi_ld8(XI_PTR(unsigned char *, ecx) + (0))))));
                if (eax != 1u)
                {
                    eax = eax - 1u;
                    ecx = ecx + 1u;
                    goto L_102c20c8;
                }
            }
        }
    }
    goto L_102c20d4;
}
