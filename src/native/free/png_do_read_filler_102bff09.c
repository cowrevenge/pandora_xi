/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bff09.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_do_read_filler_102bff09.h"

void png_do_read_filler(uint32_t pnx_entry, unsigned char *self, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t arg_0x4, uint32_t arg_0x7, uint32_t arg_0x8, uint32_t arg_0x10, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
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
    ;
    switch (pnx_entry)
    {
    case 0x102bff2au: eax = in_eax; ecx = in_ecx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102bff2a;
    case 0x102bff32u: eax = in_eax; ecx = in_ecx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102bff32;
    case 0x102bff40u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102bff40;
    case 0x102bff45u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102bff45;
    case 0x102bff4bu: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102bff4b;
    case 0x102bff59u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102bff59;
    case 0x102bff5eu: eax = in_eax; ecx = in_ecx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102bff5e;
    case 0x102bff62u: eax = in_eax; ecx = in_ecx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102bff62;
    case 0x102bff65u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102bff65;
    case 0x102bff73u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102bff73;
    case 0x102bff82u: eax = in_eax; ecx = in_ecx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102bff82;
    case 0x102bff8bu: eax = in_eax; ecx = in_ecx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102bff8b;
    case 0x102bff94u: eax = in_eax; ecx = in_ecx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102bff94;
    case 0x102bffa0u: eax = in_eax; ecx = in_ecx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102bffa0;
    case 0x102bffa9u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102bffa9;
    case 0x102bffc3u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102bffc3;
    case 0x102bffcbu: eax = in_eax; ecx = in_ecx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102bffcb;
    case 0x102bffd7u: eax = in_eax; ecx = in_ecx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102bffd7;
    case 0x102bffdau: eax = in_eax; ecx = in_ecx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102bffda;
    case 0x102bfffbu: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102bfffb;
    case 0x102c000bu: eax = in_eax; ecx = in_ecx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c000b;
    case 0x102c0014u: eax = in_eax; ecx = in_ecx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c0014;
    case 0x102c001cu: eax = in_eax; ecx = in_ecx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c001c;
    case 0x102c0025u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c0025;
    case 0x102c0034u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c0034;
    case 0x102c003au: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c003a;
    case 0x102c0054u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c0054;
    case 0x102c0059u: eax = in_eax; ecx = in_ecx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c0059;
    case 0x102c0067u: eax = in_eax; ecx = in_ecx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c0067;
    case 0x102c006au: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c006a;
    case 0x102c0084u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c0084;
    case 0x102c0090u: eax = in_eax; ecx = in_ecx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c0090;
    case 0x102c0099u: eax = in_eax; ecx = in_ecx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c0099;
    case 0x102c00acu: eax = in_eax; ecx = in_ecx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c00ac;
    case 0x102c00b1u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c00b1;
    case 0x102c00b7u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c00b7;
    case 0x102c00e9u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c00e9;
    case 0x102c00ecu: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c00ec;
    case 0x102c00f4u: eax = in_eax; ecx = in_ecx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c00f4;
    case 0x102c00f8u: eax = in_eax; ecx = in_ecx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c00f8;
    case 0x102c00fbu: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c00fb;
    case 0x102c012du: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c012d;
    case 0x102c0134u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c0134;
    case 0x102c0138u: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c0138;
    case 0x102c013bu: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c013b;
    default: break;
    }
E_102bff09:
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
    t2 = xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (8));
    t3 = arg_0x4;
    arg_0x7 = (uint32_t)((uint8_t)(arg3 >> 8u));
    if ((uint8_t)t2 != 0u)
    {
        eax = t1;
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | t2);
        esi = t3;
        goto L_102c000b;
    }
    eax = t1;
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | t2);
    esi = t3;
E_102bff2a:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (9)) != 8u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (9));
        goto L_102bff82;
    }
E_102bff32:
    t4 = arg_0x10;
    if ((t4 & 0x80u) == 0u)
    {
        ecx = eax + arg_0x8;
        edi = eax * 2u + arg_0x8;
E_102bff5e:
        if (eax != 0u)
        {
E_102bff62:
            arg_0x8 = (uint32_t)(eax);
            ebx = arg3 >> 8u;
L_102bff65: ;
E_102bff65:
            t7 = xi_ld8(XI_PTR(unsigned char *, ecx) + (-1));
            xi_st8(XI_PTR(unsigned char *, edi) + (-1), (uint8_t)((uint8_t)t7));
            t8 = arg_0x8;
            arg_0x8 = (uint32_t)(t8 - 1u);
            xi_st8(XI_PTR(unsigned char *, edi) + (-2), (uint8_t)((uint8_t)arg3));
            if (t8 != 1u)
            {
                ecx = ecx - 1u;
                ebx = (ebx & 0xffffff00u) | t7;
                edi = edi - 2u;
                goto L_102bff65;
            }
        }
    }
    else
    {
        ecx = eax + arg_0x8;
        edi = eax * 2u + arg_0x8;
E_102bff40:
        if (eax > 1u)
        {
E_102bff45:
            arg_0x8 = (uint32_t)(eax - 1u);
            ebx = eax - 1u;
L_102bff4b: ;
E_102bff4b:
            xi_st8(XI_PTR(unsigned char *, edi) + (-1), (uint8_t)((uint8_t)arg3));
            t5 = arg_0x8;
            t6 = xi_ld8(XI_PTR(unsigned char *, ecx) + (-1));
            arg_0x8 = (uint32_t)(t5 - 1u);
            xi_st8(XI_PTR(unsigned char *, edi) + (-2), (uint8_t)((uint8_t)t6));
            if (t5 != 1u)
            {
                ecx = ecx - 1u;
                ebx = (ebx & 0xffffff00u) | t6;
                edi = edi - 2u;
                goto L_102bff4b;
            }
            edi = edi - 2u;
        }
E_102bff59:
        xi_st8(XI_PTR(unsigned char *, edi) + (-1), (uint8_t)((uint8_t)arg3));
    }
E_102bff73:
    xi_st8(XI_PTR(unsigned char *, esi) + (10), (uint8_t)(2u));
    xi_st8(XI_PTR(unsigned char *, esi) + (11), (uint8_t)(0x10u));
    eax = eax * 2u;
L_102c0138: ;
E_102c0138:
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(eax));
L_102c013b: ;
E_102c013b:
    return;
L_102bff82: ;
E_102bff82:
    if ((uint8_t)ecx != 0x10u) goto L_102c013b;
E_102bff8b:
    t9 = arg_0x10;
    if ((t9 & 0x80u) == 0u)
    {
        ecx = arg_0x8;
E_102bffcb:
        arg_0x8 = (uint32_t)(eax + ecx);
        if (eax != 0u)
        {
            edi = eax * 2u + ecx;
E_102bffd7:
            arg_0x10 = (uint32_t)(eax);
L_102bffda: ;
E_102bffda:
            t13 = arg_0x8;
            arg_0x8 = (uint32_t)(t13 - 1u);
            t14 = arg_0x8;
            t15 = arg_0x8;
            arg_0x8 = (uint32_t)(t14 - 1u);
            xi_st8(XI_PTR(unsigned char *, edi) + (-1), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t15) + (0))));
            xi_st8(XI_PTR(unsigned char *, edi) + (-2), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg_0x8) + (0))));
            xi_st8(XI_PTR(unsigned char *, edi) + (-3), (uint8_t)((uint8_t)(arg3 >> 8u)));
            t16 = arg_0x10;
            arg_0x10 = (uint32_t)(t16 - 1u);
            xi_st8(XI_PTR(unsigned char *, edi) + (-4), (uint8_t)((uint8_t)arg3));
            if (t16 != 1u)
            {
                edi = edi - 4u;
                goto L_102bffda;
            }
        }
    }
    else
    {
        ecx = arg_0x8;
E_102bff94:
        arg_0x10 = (uint32_t)(eax + ecx);
        if (eax <= 1u)
        {
            ecx = eax * 2u + ecx;
            ebx = arg3 >> 8u;
        }
        else
        {
            ecx = eax * 2u + ecx;
E_102bffa0:
            arg_0x8 = (uint32_t)(eax - 1u);
            ebx = arg3 >> 8u;
            edi = arg_0x10;
L_102bffa9: ;
E_102bffa9:
            xi_st8(XI_PTR(unsigned char *, ecx) + (-1), (uint8_t)((uint8_t)ebx));
            xi_st8(XI_PTR(unsigned char *, ecx) + (-2), (uint8_t)((uint8_t)arg3));
            t10 = xi_ld8(XI_PTR(unsigned char *, edi) + (-1));
            xi_st8(XI_PTR(unsigned char *, ecx) + (-3), (uint8_t)((uint8_t)t10));
            t11 = arg_0x8;
            t12 = xi_ld8(XI_PTR(unsigned char *, edi) + (-2));
            arg_0x8 = (uint32_t)(t11 - 1u);
            xi_st8(XI_PTR(unsigned char *, ecx) + (-4), (uint8_t)((uint8_t)t12));
            if (t11 != 1u)
            {
                ecx = ecx - 4u;
                ebx = ((ebx | t10 | t12) & 0xffffff00u) | arg_0x7;
                edi = edi - 2u;
                goto L_102bffa9;
            }
            ecx = ecx - 4u;
            ebx = ((ebx | t10 | t12) & 0xffffff00u) | arg_0x7;
        }
E_102bffc3:
        xi_st8(XI_PTR(unsigned char *, ecx) + (-1), (uint8_t)((uint8_t)ebx));
        xi_st8(XI_PTR(unsigned char *, ecx) + (-2), (uint8_t)((uint8_t)arg3));
    }
E_102bfffb:
    xi_st8(XI_PTR(unsigned char *, esi) + (10), (uint8_t)(2u));
    xi_st8(XI_PTR(unsigned char *, esi) + (11), (uint8_t)(0x20u));
    eax = eax << 2u;
    goto L_102c0138;
L_102c000b: ;
E_102c000b:
    if ((uint8_t)ecx != 2u) goto L_102c013b;
E_102c0014:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (9)) != 8u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (9));
        goto L_102c0090;
    }
E_102c001c:
    t17 = arg_0x10;
    if ((t17 & 0x80u) == 0u)
    {
        ecx = arg_0x8;
E_102c0059:
        if (eax != 0u)
        {
            edi = eax * 3u + ecx;
            ecx = eax * 4u + ecx;
E_102c0067:
            arg_0x8 = (uint32_t)(eax);
            ebx = arg3 >> 8u;
L_102c006a: ;
E_102c006a:
            t22 = xi_ld8(XI_PTR(unsigned char *, edi) + (-1));
            xi_st8(XI_PTR(unsigned char *, ecx) + (-1), (uint8_t)((uint8_t)t22));
            t23 = xi_ld8(XI_PTR(unsigned char *, edi) + (-2));
            xi_st8(XI_PTR(unsigned char *, ecx) + (-2), (uint8_t)((uint8_t)t23));
            t24 = xi_ld8(XI_PTR(unsigned char *, edi) + (-3));
            xi_st8(XI_PTR(unsigned char *, ecx) + (-3), (uint8_t)((uint8_t)t24));
            t25 = arg_0x8;
            arg_0x8 = (uint32_t)(t25 - 1u);
            xi_st8(XI_PTR(unsigned char *, ecx) + (-4), (uint8_t)((uint8_t)arg3));
            if (t25 != 1u)
            {
                ecx = ecx - 4u;
                ebx = ((ebx | t22 | t23) & 0xffffff00u) | t24;
                edi = edi - 3u;
                goto L_102c006a;
            }
        }
    }
    else
    {
        ecx = arg_0x8;
E_102c0025:
        if (eax <= 1u)
        {
            edi = eax * 4u + ecx;
        }
        else
        {
            edi = eax * 4u + ecx;
            ecx = eax * 3u + ecx;
E_102c0034:
            arg_0x8 = (uint32_t)(eax - 1u);
            ebx = eax - 1u;
L_102c003a: ;
E_102c003a:
            xi_st8(XI_PTR(unsigned char *, edi) + (-1), (uint8_t)((uint8_t)arg3));
            t18 = xi_ld8(XI_PTR(unsigned char *, ecx) + (-1));
            xi_st8(XI_PTR(unsigned char *, edi) + (-2), (uint8_t)((uint8_t)t18));
            t19 = xi_ld8(XI_PTR(unsigned char *, ecx) + (-2));
            xi_st8(XI_PTR(unsigned char *, edi) + (-3), (uint8_t)((uint8_t)t19));
            t20 = arg_0x8;
            t21 = xi_ld8(XI_PTR(unsigned char *, ecx) + (-3));
            arg_0x8 = (uint32_t)(t20 - 1u);
            xi_st8(XI_PTR(unsigned char *, edi) + (-4), (uint8_t)((uint8_t)t21));
            if (t20 != 1u)
            {
                ecx = ecx - 3u;
                ebx = ((ebx | t18 | t19) & 0xffffff00u) | t21;
                edi = edi - 4u;
                goto L_102c003a;
            }
            edi = edi - 4u;
        }
E_102c0054:
        xi_st8(XI_PTR(unsigned char *, edi) + (-1), (uint8_t)((uint8_t)arg3));
    }
E_102c0084:
    xi_st8(XI_PTR(unsigned char *, esi) + (11), (uint8_t)(0x20u));
    eax = eax << 2u;
L_102c0134: ;
E_102c0134:
    xi_st8(XI_PTR(unsigned char *, esi) + (10), (uint8_t)(4u));
    goto L_102c0138;
L_102c0090: ;
E_102c0090:
    if ((uint8_t)ecx != 0x10u) goto L_102c013b;
E_102c0099:
    t26 = arg_0x10;
    if ((t26 & 0x80u) == 0u)
    {
        ecx = eax * 4u + arg_0x8;
        edi = eax * 3u + arg_0x8;
E_102c00f4:
        if (eax != 0u)
        {
E_102c00f8:
            arg_0x8 = (uint32_t)(eax);
            ebx = arg3 >> 8u;
L_102c00fb: ;
E_102c00fb:
            t35 = xi_ld8(XI_PTR(unsigned char *, edi) + (-1));
            xi_st8(XI_PTR(unsigned char *, ecx) + (-1), (uint8_t)((uint8_t)t35));
            t36 = xi_ld8(XI_PTR(unsigned char *, edi) + (-2));
            xi_st8(XI_PTR(unsigned char *, ecx) + (-2), (uint8_t)((uint8_t)t36));
            t37 = xi_ld8(XI_PTR(unsigned char *, edi) + (-3));
            xi_st8(XI_PTR(unsigned char *, ecx) + (-3), (uint8_t)((uint8_t)t37));
            t38 = xi_ld8(XI_PTR(unsigned char *, edi) + (-4));
            xi_st8(XI_PTR(unsigned char *, ecx) + (-4), (uint8_t)((uint8_t)t38));
            t39 = xi_ld8(XI_PTR(unsigned char *, edi) + (-5));
            xi_st8(XI_PTR(unsigned char *, ecx) + (-5), (uint8_t)((uint8_t)t39));
            t40 = xi_ld8(XI_PTR(unsigned char *, edi) + (-6));
            xi_st8(XI_PTR(unsigned char *, ecx) + (-6), (uint8_t)((uint8_t)t40));
            t41 = arg_0x7;
            xi_st8(XI_PTR(unsigned char *, ecx) + (-7), (uint8_t)((uint8_t)t41));
            t42 = arg_0x8;
            arg_0x8 = (uint32_t)(t42 - 1u);
            xi_st8(XI_PTR(unsigned char *, ecx) + (-8), (uint8_t)((uint8_t)arg3));
            if (t42 != 1u)
            {
                ecx = ecx - 8u;
                ebx = ((ebx | t35 | t36 | t37 | t38 | t39 | t40) & 0xffffff00u) | t41;
                edi = edi - 6u;
                goto L_102c00fb;
            }
        }
    }
    else
    {
        ecx = eax * 4u + arg_0x8;
        edi = eax * 3u + arg_0x8;
E_102c00ac:
        if (eax <= 1u)
        {
            ebx = arg3 >> 8u;
        }
        else
        {
E_102c00b1:
            arg_0x8 = (uint32_t)(eax - 1u);
            ebx = eax - 1u;
L_102c00b7: ;
E_102c00b7:
            t27 = arg_0x7;
            xi_st8(XI_PTR(unsigned char *, ecx) + (-1), (uint8_t)((uint8_t)t27));
            xi_st8(XI_PTR(unsigned char *, ecx) + (-2), (uint8_t)((uint8_t)arg3));
            t28 = xi_ld8(XI_PTR(unsigned char *, edi) + (-1));
            xi_st8(XI_PTR(unsigned char *, ecx) + (-3), (uint8_t)((uint8_t)t28));
            t29 = xi_ld8(XI_PTR(unsigned char *, edi) + (-2));
            xi_st8(XI_PTR(unsigned char *, ecx) + (-4), (uint8_t)((uint8_t)t29));
            t30 = xi_ld8(XI_PTR(unsigned char *, edi) + (-3));
            xi_st8(XI_PTR(unsigned char *, ecx) + (-5), (uint8_t)((uint8_t)t30));
            t31 = xi_ld8(XI_PTR(unsigned char *, edi) + (-4));
            xi_st8(XI_PTR(unsigned char *, ecx) + (-6), (uint8_t)((uint8_t)t31));
            t32 = xi_ld8(XI_PTR(unsigned char *, edi) + (-5));
            xi_st8(XI_PTR(unsigned char *, ecx) + (-7), (uint8_t)((uint8_t)t32));
            t33 = arg_0x8;
            t34 = xi_ld8(XI_PTR(unsigned char *, edi) + (-6));
            arg_0x8 = (uint32_t)(t33 - 1u);
            xi_st8(XI_PTR(unsigned char *, ecx) + (-8), (uint8_t)((uint8_t)t34));
            if (t33 != 1u)
            {
                ecx = ecx - 8u;
                ebx = ((ebx | t27 | t28 | t29 | t30 | t31 | t32) & 0xffffff00u) | t34;
                edi = edi - 6u;
                goto L_102c00b7;
            }
            ecx = ecx - 8u;
            ebx = ((ebx | t27 | t28 | t29 | t30 | t31 | t32) & 0xffffff00u) | t34;
E_102c00e9:
            ebx = (ebx & 0xffffff00u) | arg_0x7;
        }
E_102c00ec:
        xi_st8(XI_PTR(unsigned char *, ecx) + (-1), (uint8_t)((uint8_t)ebx));
        xi_st8(XI_PTR(unsigned char *, ecx) + (-2), (uint8_t)((uint8_t)arg3));
    }
E_102c012d:
    xi_st8(XI_PTR(unsigned char *, esi) + (11), (uint8_t)(0x40u));
    eax = eax << 3u;
    goto L_102c0134;
}
