/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10307f43.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_color_quantize3_10307f43.h"

void D3DX_color_quantize3(uint32_t pnx_entry, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t arg_0x4, uint32_t arg_0x10, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
    switch (pnx_entry)
    {
    case 0x10307f73u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_10307f73;
    case 0x10307f84u: ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_10307f84;
    case 0x10307f8du: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_10307f8d;
    case 0x10307f90u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_10307f90;
    case 0x10307fbdu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_10307fbd;
    case 0x10307fc3u: ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_10307fc3;
    case 0x10307fcbu: ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_10307fcb;
    case 0x10307fceu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_10307fce;
    default: break;
    }
E_10307f43:
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (420))) + (24))) + (0));
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (420))) + (24))) + (4));
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (420))) + (24))) + (8));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (92));
    if ((int32_t)arg_0x10 <= 0)
    {
        eax = t3;
        edx = t4;
    }
    else
    {
        ecx = arg_0x10;
        edx = t4;
        loc_8 = t1;
        loc_c = t2;
        loc_10 = t3;
        loc_14 = t4;
E_10307f73:
        arg_0x10 = (uint32_t)(ecx);
        edi = arg3;
L_10307f84: ;
E_10307f84:
        if (edx != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, arg2 + edi - arg3));
            esi = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
E_10307f8d:
            arg_0x4 = (uint32_t)(edx);
L_10307f90: ;
E_10307f90:
            xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, loc_8 + xi_ld8(XI_PTR(unsigned char *, ecx) + (0)))) + xi_ld8(XI_PTR(unsigned char *, loc_10 + xi_ld8(XI_PTR(unsigned char *, ecx) + (2)))) + xi_ld8(XI_PTR(unsigned char *, loc_c + xi_ld8(XI_PTR(unsigned char *, ecx) + (1)))))));
            t5 = arg_0x4;
            arg_0x4 = (uint32_t)(t5 - 1u);
            if (t5 != 1u)
            {
                ecx = ecx + 3u;
                esi = esi + 1u;
                goto L_10307f90;
            }
E_10307fbd:
            edx = loc_14;
        }
E_10307fc3:
        t6 = arg_0x10;
        arg_0x10 = (uint32_t)(t6 - 1u);
        if (t6 != 1u)
        {
            edi = edi + 4u;
            goto L_10307f84;
        }
E_10307fcb:
        eax = arg2 - arg3;
    }
E_10307fce:
    *out_edx = edx;
    return;
}
