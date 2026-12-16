/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025cdb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FontGlyphRenderer_glyph_height_scaled_1025cdb0.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t FontGlyphRenderer_glyph_height_scaled(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
double d6;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    if (xi_ld16(XI_PTR(unsigned char *, arg_0x4) + (0)) == 0u)
    {
        edx = in_edx;
        ebx = 0u;
        ebp = in_ebp;
        loc_c = in_ebx;
        loc_10 = in_esi;
        loc_14 = in_edi;
    }
    else
    {
        eax = (in_eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg_0x4) + (0));
        esi = arg_0x4;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
        ebx = 0u;
L_1025cdc7: ;
        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0));
        t1 = xi_ld32(self + (4));
        t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0));
        xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-24)));
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (24))))(t1, eax, (uint32_t)(uintptr_t)(pnx_sp0 + (-8)));
        t3 = in_ecx;
        t4 = machine_edx;
        t5 = (uint32_t)(int8_t)xi_ld8(pnx_sp0 + (-4));
        arg_0x4 = (uint32_t)(t5);
        *out_edx = t4;
        d6 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)xi_ldf32(self + (12)));
        xi_fpush(pnx_st, pnx_top, d6);
        t7 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        t8 = machine_edx;
        if (xi_ld16(XI_PTR(unsigned char *, esi) + (2)) != 0u)
        {
            eax = (t7 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (2));
            ebx = ebx + t7;
            esi = esi + 2u;
            goto L_1025cdc7;
        }
        edx = t8;
        ebx = ebx + t7;
        ebp = xi_ld32(pnx_sp0 + (-24));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
    }
    *out_ebx = loc_c;
    *out_esi = loc_10;
    *out_edi = loc_14;
    *out_ebp = ebp;
    *out_edx = edx;
    return ebx;
    return eax;
}
