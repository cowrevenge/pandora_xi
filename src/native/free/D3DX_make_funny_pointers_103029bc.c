/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103029bc.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_make_funny_pointers_103029bc.h"

uint32_t D3DX_make_funny_pointers(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t reg_eax = in_eax;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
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
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x103029e9u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; in_edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); goto E_103029e9;
    case 0x103029f8u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; in_edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_103029f8;
    case 0x103029fbu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; in_edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_103029fb;
    case 0x10302a32u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; in_edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_10302a32;
    case 0x10302a42u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; in_edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_10302a42;
    case 0x10302a55u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; in_edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_10302a55;
    case 0x10302a5bu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; in_edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_10302a5b;
    case 0x10302a62u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; in_edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_10302a62;
    case 0x10302a94u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; in_edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_10302a94;
    case 0x10302ab6u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; in_edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_10302ab6;
    case 0x10302abau: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; in_edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_10302aba;
    case 0x10302ac8u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; in_edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_10302ac8;
    case 0x10302ad2u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; in_edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_10302ad2;
    case 0x10302ae9u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; in_edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_10302ae9;
    case 0x10302aeau: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; in_edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); goto E_10302aea;
    default: break;
    }

    t1 = xi_ld32(XI_PTR(unsigned char *, in_edi + 0x114u));
    t2 = xi_ld32(XI_PTR(unsigned char *, in_edi + 0x180u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, in_edi + 0x20u)) > 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, in_edi + 0xc4u));
        ebx = t2;
        loc_20 = t1;
        loc_2c = t2;
    E_103029e9: ;
        ecx = eax + 0xcu;
        loc_10 = 0u;
        loc_1c = eax + 0xcu;
        loc_18 = ebx + 8u;
L_103029fb: ;
    E_103029fb: ;
        t3 = xi_divs(xi_ld32(XI_PTR(unsigned char *, ecx + 0x18u)) * xi_ld32(XI_PTR(unsigned char *, ecx)), xi_ld32(XI_PTR(unsigned char *, in_edi + 0x114u)));
        t4 = xi_mods(xi_ld32(XI_PTR(unsigned char *, ecx + 0x18u)) * xi_ld32(XI_PTR(unsigned char *, ecx)), xi_ld32(XI_PTR(unsigned char *, in_edi + 0x114u)));
        t5 = xi_ld32(XI_PTR(unsigned char *, loc_10 * 4u + xi_ld32(XI_PTR(unsigned char *, ebx + 0x38u))));
        if ((int32_t)((loc_20 + 2u) * t3) <= 0)
        {
            eax = t3;
            edx = xi_ld32(XI_PTR(unsigned char *, loc_10 * 4u + xi_ld32(XI_PTR(unsigned char *, ebx + 0x3cu))));
            esi = xi_ld32(XI_PTR(unsigned char *, loc_18));
            loc_28 = t5;
            loc_24 = t3;
        }
        else
        {
            ecx = (loc_20 + 2u) * t3;
            edx = xi_ld32(XI_PTR(unsigned char *, loc_10 * 4u + xi_ld32(XI_PTR(unsigned char *, ebx + 0x3cu))));
            esi = xi_ld32(XI_PTR(unsigned char *, loc_18));
            loc_28 = t5;
            loc_24 = t3;
    E_10302a32: ;
            eax = edx;
            ebx = loc_28 - edx;
            loc_8 = esi - edx;
            loc_14 = ecx;
L_10302a42: ;
    E_10302a42: ;
            t6 = xi_ld32(XI_PTR(unsigned char *, eax + loc_8));
            xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(t6));
            xi_st32(XI_PTR(unsigned char *, eax + ebx), (uint32_t)(t6));
            if (loc_14 != 1u)
            {
                eax = eax + 4u;
                loc_14 = loc_14 - 1u;
                goto L_10302a42;
            }
    E_10302a55: ;
            eax = loc_24;
            ebx = loc_2c;
        }
    E_10302a5b: ;
        if ((int32_t)(eax * 2u) > 0)
        {
    E_10302a62: ;
            t7 = edx + eax * loc_20 * 4u;
            t8 = esi + (loc_20 - 2u) * loc_24 * 4u;
            eax = loc_24;
            ecx = t8;
            loc_24 = loc_24 * 2u;
            loc_8 = esi - edx;
            loc_14 = edx - esi;
            loc_c = t7;
L_10302a94: ;
    E_10302a94: ;
            t9 = xi_ld32(XI_PTR(unsigned char *, loc_8 + loc_c));
            xi_st32(XI_PTR(unsigned char *, ecx + loc_14), (uint32_t)(t9));
            xi_st32(XI_PTR(unsigned char *, loc_c), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx))));
            if (loc_24 != 1u)
            {
                ecx = ecx + 4u;
                loc_24 = loc_24 - 1u;
                loc_c = loc_c + 4u;
                goto L_10302a94;
            }
        }
    E_10302ab6: ;
        if ((int32_t)eax > 0)
        {
    E_10302aba: ;
            ecx = loc_28 - (eax << 2u);
            edx = loc_28;
L_10302ac8: ;
    E_10302ac8: ;
            xi_st32(XI_PTR(unsigned char *, ecx), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edx))));
            if (eax != 1u)
            {
                eax = eax - 1u;
                ecx = ecx + 4u;
                goto L_10302ac8;
            }
        }
    E_10302ad2: ;
        if ((int32_t)(loc_10 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, in_edi + 0x20u)))
        {
            loc_10 = loc_10 + 1u;
            loc_1c = loc_1c + 0x54u;
            loc_18 = loc_18 + 4u;
            goto L_103029f8;
        }
    E_10302ae9: ;
    }
    E_10302aea: ;
    return reg_eax;
L_103029f8: ;
    E_103029f8: ;
    ecx = loc_1c;
    goto L_103029fb;
    return 0u;
}
