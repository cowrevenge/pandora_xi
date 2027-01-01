/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10295a40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoKeyChannelGetValue_10295a40.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqmoKeyChannelGetValue(uint32_t pnx_entry, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    double d10;
    double d11;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    switch (pnx_entry)
    {
    case 0x10295a51u: in_eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10295a51;
    case 0x10295a5cu: in_eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10295a5c;
    case 0x10295a7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10295a7e;
    case 0x10295a80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10295a80;
    case 0x10295a90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10295a90;
    case 0x10295a98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10295a98;
    case 0x10295aa9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10295aa9;
    case 0x10295aaeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10295aae;
    case 0x10295ac1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10295ac1;
    case 0x10295ad5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10295ad5;
    case 0x10295ae0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10295ae0;
    case 0x10295af9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10295af9;
    case 0x10295b25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10295b25;
    case 0x10295b2du: in_eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10295b2d;
    case 0x10295b41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10295b41;
    case 0x10295b53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10295b53;
    default: break;
    }

    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x28u)) <= 0)
    {
        edx = in_edx;
        ebx = arg_0x4;
        goto L_10295b2d;
    }
    ebx = arg_0x4;
    esi = xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x28u));
    E_10295a51: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebx + 0x1cu)) <= 0)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, ebx + 0x1cu));
        goto L_10295b2d;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, ebx + 0x1cu));
    E_10295a5c: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, ebx + 0x2cu));
    d2 = xi_fr(pnx_fcw, (double)arg_0x8 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x20u)));
    arg_0x4 = xi_as_u32((float)((float)d2));
    d3 = (double)xi_as_f32(arg_0x4);
    if (!(d3 <= (double)xi_ldf32(XI_PTR(unsigned char *, t1))))
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d3, (double)xi_ldf32(XI_PTR(unsigned char *, t1)), (*pnx_top), 0u, in_fswx);
        ecx = t1;
        goto L_10295a98;
    }
    E_10295a7e: ;
    edi = 0u;
L_10295a80: ;
    E_10295a80: ;
    t12 = edi;
    esi = edx * t12 * 4u + xi_ld32(XI_PTR(unsigned char *, ebx + 0x30u));
    edi = xi_ld32(XI_PTR(unsigned char *, ebx + 0x34u));
    ecx = edx;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    edx = edx * t12;
L_10295a90: ;
    E_10295a90: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return xi_ld32(XI_PTR(unsigned char *, ebx + 0x34u));
L_10295a98: ;
    E_10295a98: ;
    d4 = (double)xi_as_f32(arg_0x4);
    d5 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx + esi * 4u - 4u));
    if ((xi_fsw(d4, d5, (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d4, d5, (*pnx_top), 0u, in_fswx) & 0x100u;
        goto L_10295aae;
    }
    E_10295aa9: ;
    edi = esi - 1u;
    goto L_10295a80;
L_10295aae: ;
    E_10295aae: ;
    d6 = (double)xi_as_f32(arg_0x4);
    d7 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 4u));
    if ((xi_fsw(d6, d7, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        ebp = 1u;
        goto L_10295ad5;
    }
    eax = xi_fsw(d6, d7, (*pnx_top), 0u, in_fswx) & 0x4100u;
    ebp = 1u;
    esi = ecx + 4u;
L_10295ac1: ;
    E_10295ac1: ;
    d8 = (double)xi_as_f32(arg_0x4);
    d9 = (double)xi_ldf32(XI_PTR(unsigned char *, esi + 4u));
    if ((xi_fsw(d8, d9, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        eax = xi_fsw(d8, d9, (*pnx_top), 0u, in_fswx) & 0x4100u;
        ebp = ebp + 1u;
        esi = esi + 4u;
        goto L_10295ac1;
    }
    ebp = ebp + 1u;
L_10295ad5: ;
    E_10295ad5: ;
    if (xi_ld32(XI_PTR(unsigned char *, ebx + 0x24u)) != 1u)
    {
        edi = ebp - 1u;
        goto L_10295a80;
    }
    edi = ebp - 1u;
    E_10295ae0: ;
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx + edi * 4u))) / xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp * 4u + ecx)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx + edi * 4u))));
    arg_0x4 = xi_as_u32((float)((float)d10));
    if ((int32_t)edx <= 0) goto L_10295a90;
    eax = 0u;
L_10295af9: ;
    E_10295af9: ;
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + edx * ebp * 4u + xi_ld32(XI_PTR(unsigned char *, ebx + 0x30u)))) - (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + edx * edi * 4u + xi_ld32(XI_PTR(unsigned char *, ebx + 0x30u))))) * (double)xi_as_f32(arg_0x4)) + (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + edx * edi * 4u + xi_ld32(XI_PTR(unsigned char *, ebx + 0x30u)))));
    xi_stf32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, ebx + 0x34u))), (float)((float)d11));
    if ((int32_t)(eax + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebx + 0x1cu)))
    {
        eax = eax + 1u;
        edx = xi_ld32(XI_PTR(unsigned char *, ebx + 0x1cu));
        goto L_10295af9;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, ebx + 0x1cu));
    E_10295b25: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return xi_ld32(XI_PTR(unsigned char *, ebx + 0x34u));
L_10295b2d: ;
    E_10295b2d: ;
    *out_ebx = ebx;
    *out_eax = in_eax;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103bb964u)); xi_st32(pnx_sp0 + (-12), (uint32_t)(0xe2u)); t13 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx); }
    eax = t13;
    E_10295b41: ;
    t14 = xi_ld32(XI_PTR(unsigned char *, ebx + 0x1cu));
    t15 = xi_ld32(XI_PTR(unsigned char *, ebx + 0x28u));
    *out_ebx = ebx;
    *out_edx = t15;
    { xi_st32(pnx_sp0 + (-28), (uint32_t)(t15)); xi_st32(pnx_sp0 + (-24), (uint32_t)(t14)); sq_debug_printf(0x103bba00u, (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx); }
    t16 = (*out_edx);
    edx = t16;
    E_10295b53: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 0u;
}
