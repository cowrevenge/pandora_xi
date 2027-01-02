/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025ce70 */
#define XI_TYPED
#include "FontGlyphRenderer_glyph_advance_scaled_1025ce70.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t FontGlyphRenderer_glyph_advance_scaled(uint32_t pnx_entry, struct o_1025cdb0_0 *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, struct o_10001520_v178 *machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, struct o_1025cdb0_0 *machine_esi, uintptr_t arg_0x4, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10003710_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    uint32_t l_c;
    struct o_10003710_t3 l_8;
#endif
    double d16;
    double d17;
    double d8;
    double d9;
    uint32_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    struct o_100013c0_v172 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    struct o_10029cd0_v30 *t2;
    struct o_1002d9a0_2 *t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1025ceb8;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1025cefa;
        default:
            break;
    }
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    l_20.f_0 = (uintptr_t)(&l_8);
    t1 = ((uint32_t)((uintptr_t)(&l_8) & 0xffff0000u)) | ((struct o_1002d9a0_2 *)arg_0x4)->f_0;
    l_24.f_0 = t1;
    *out_edx = t1;
    t2 = self->f_4;
    t3 = ((struct o_1002d9a0_2 *)arg_0x4);
    XI_CALL_AT(-28, (uintptr_t)(*(uint32_t *)((unsigned char *)(t2->f_0) + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)t2, (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)(&l_8));
    t4 = (uint32_t)(*out_ecx);
    t5 = (uint32_t)(*out_edx);
    t6 = *((uint8_t *)&l_8.f_4);
    t7 = arg_0xc;
    arg_0x4 = xi_as_u32((float)((float)((double)((int32_t)t7))));
    arg_0xc = (uint32_t)((int8_t)t6);
    d8 = (double)xi_as_f32((uint32_t)arg_0x4);
    d9 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0xc)) * ((double)self->f_c));
    if (d8 < d9)
    {
        edx = t5;
        edi = 0u;
        x0 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0xc)) * ((double)self->f_c));
        goto L_1025cefa;
    }
    eax = (((uint32_t)((int8_t)t6)) & 0xffff0000u) | ((uint16_t)xi_fsw(d8, d9, (*pnx_top), 1u, in_fswx));
    ecx = t4;
    edx = t5;
    ebx = 0u;
    ebp = (uintptr_t)t3;
    edi = 0u;
    x0 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0xc)) * ((double)self->f_c));
L_1025ceb8:;
E_1025ceb8:;
    xi_fpush(pnx_st, pnx_top, x0);
    t10 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    l_20.f_0 = (uintptr_t)(&l_8);
    l_c = (uint32_t)(ebx + t10);
    t11 = ((uint32_t)((uintptr_t)(&l_8) & 0xffff0000u)) | ((struct o_100ff9c0_1 *)ebp)->a_2[(int32_t)edi];
    l_24.f_0 = t11;
    *out_eax = t11;
    *out_edx = (uintptr_t)self->f_4->f_0;
    t12 = self->f_4->f_0;
    t13 = XI_CALL_AT(-28, (uintptr_t)(*(uint32_t *)((unsigned char *)t12 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self->f_4, (uintptr_t)0u, 2u, (uintptr_t)t11, (uintptr_t)(&l_8));
    t14 = (*out_edx);
    t15 = (uint32_t)((int8_t)(*((uint8_t *)&l_8.f_4)));
    arg_0xc = t15;
    d16 = xi_fr(pnx_fcw, ((double)((int32_t)l_c)) + xi_fr(pnx_fcw, ((double)((int32_t)arg_0xc)) * ((double)self->f_c)));
    d17 = (double)xi_as_f32((uint32_t)arg_0x4);
    if ((xi_fsw(d16, d17, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d16, d17, (*pnx_top), 1u, in_fswx) & 0x4100u;
        ecx = t15;
        edx = t14;
        ebx = ebx + t10;
        edi = edi + 1u;
        x0 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0xc)) * ((double)self->f_c));
        goto L_1025ceb8;
    }
    edx = t14;
    edi = edi + 1u;
    x0 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0xc)) * ((double)self->f_c));
L_1025cefa:;
E_1025cefa:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return edi;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FontGlyphRenderer_glyph_advance_scaled(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a11) FontGlyphRenderer_glyph_advance_scaled(((a0) == 0x1025ceb8u ? 1u : (a0) == 0x1025cefau ? 2u : 0u), (struct o_1025cdb0_0 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (struct o_10001520_v178 *)(uintptr_t)(a7), (a8), (a9), (struct o_1025cdb0_0 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
