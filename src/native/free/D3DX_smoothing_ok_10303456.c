/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10303456.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_smoothing_ok_10303456.h"

uint32_t D3DX_smoothing_ok(uint32_t in_eax, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if (xi_ld8(XI_PTR(unsigned char *, in_esi + 0xc8u)) == 0u)
    {
        eax = in_eax;
        goto L_10303533;
    }
    edi = xi_ld32(XI_PTR(unsigned char *, in_esi + 0x184u));
    loc_8 = xi_ld32(pnx_sp0 + (-8)) & 0xffffffu;
    if (xi_ld32(XI_PTR(unsigned char *, in_esi + 0x8cu)) == 0u)
    {
        eax = in_eax;
        goto L_10303533;
    }
    if (xi_ld32(XI_PTR(unsigned char *, edi + 0x70u)) == 0u)
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, in_esi + 0x20u)) * 0x18u;
        *out_eax = t1;
        t2 = pnx_gcall_at((pnx_sp0_src - 0x2cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi + 4u)))), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, in_esi + 4u)), 0u, 0u);
        xi_st32(XI_PTR(unsigned char *, edi + 0x70u), (uint32_t)(t2));
    }
    t3 = xi_ld32(XI_PTR(unsigned char *, edi + 0x70u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, in_esi + 0x20u)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, in_esi + 0xc4u));
        goto L_1030352e;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, in_esi + 0xc4u));
    loc_c = t3;
    loc_14 = 0u;
    loc_10 = 0u;
    loc_18 = eax + 0x4cu;
    eax = eax + 0x4cu;
L_103034bb: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax));
        goto L_10303533;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax));
    if (xi_ld16(XI_PTR(unsigned char *, eax)) == 0u) goto L_10303533;
    if (xi_ld16(XI_PTR(unsigned char *, eax + 2u)) == 0u) goto L_10303533;
    if (xi_ld16(XI_PTR(unsigned char *, eax + 0x10u)) == 0u) goto L_10303533;
    if (xi_ld16(XI_PTR(unsigned char *, eax + 0x20u)) == 0u) goto L_10303533;
    if (xi_ld16(XI_PTR(unsigned char *, eax + 0x12u)) == 0u) goto L_10303533;
    if (xi_ld16(XI_PTR(unsigned char *, eax + 4u)) == 0u) goto L_10303533;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, loc_10 + xi_ld32(XI_PTR(unsigned char *, in_esi + 0x8cu)))) < 0)
    {
        eax = loc_10 + xi_ld32(XI_PTR(unsigned char *, in_esi + 0x8cu));
        goto L_10303533;
    }
    eax = loc_10 + xi_ld32(XI_PTR(unsigned char *, in_esi + 0x8cu));
    ecx = eax + 4u;
    edx = loc_c - eax;
    eax = 5u;
L_103034fc: ;
    xi_st32(XI_PTR(unsigned char *, ecx + edx), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx))));
    if (xi_ld32(XI_PTR(unsigned char *, ecx)) != 0u)
    {
        loc_8 = (loc_8 & 0xffffffu) | 0x1000000u;
    }
    if (eax != 1u)
    {
        eax = eax - 1u;
        ecx = ecx + 4u;
        goto L_103034fc;
    }
    if ((int32_t)(loc_14 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, in_esi + 0x20u)))
    {
        eax = loc_18 + 0x54u;
        loc_c = loc_c + 0x18u;
        loc_14 = loc_14 + 1u;
        loc_10 = loc_10 + 0x100u;
        loc_18 = loc_18 + 0x54u;
        goto L_103034bb;
    }
    eax = loc_18 + 0x54u;
L_1030352e: ;
    eax = (eax & 0xffffff00u) | loc_8 >> 0x18u;
L_10303535: ;
    return eax;
L_10303533: ;
    eax = eax & 0xffffff00u;
    goto L_10303535;
    return 0u;
}
