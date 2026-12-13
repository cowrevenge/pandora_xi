/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e4099.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodec_D3DX_A16R16G16B16_Encode_102e4099.h"
#include "CD3DXCodec_Convert_102e17b2.h"
#include "D3DX_codec_fpu_set_truncate_102e2005.h"

void CD3DXCodec_D3DX_A16R16G16B16_Encode(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_cf, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_eax, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[132];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 92;
unsigned cf;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_c;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    ;
    switch (pnx_entry)
    {
    case 0x102e40afu: in_eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_102e40af;
    case 0x102e40b7u: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_102e40b7;
    case 0x102e40bdu: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_102e40bd;
    case 0x102e40f1u: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_102e40f1;
    case 0x102e4103u: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_102e4103;
    case 0x102e4105u: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_102e4105;
    case 0x102e41e3u: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_102e41e3;
    default: break;
    }
E_102e4099:
    t1 = xi_ld32(self + (4168));
    if (t1 != 0u)
    {
E_102e40af:
        t2 = arg_0xc;
        *out_eax = in_eax;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-60)));
    t3 = (uint32_t)(uintptr_t)(CD3DXCodec_Convert(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t2, eax, (uint32_t)(uintptr_t)(self), edx, esi, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebp, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
        eax = t3;
E_102e40b7:
        arg_0xc = (uint32_t)(eax);
    }
E_102e40bd:
    t4 = (arg1 & 3u) * 0x20u + ((uint32_t)(uintptr_t)(arg2) & 3u) * 4u + xi_ld32(self + (44));
    *out_edx = (uint32_t)(uintptr_t)(arg2) & 3u;
    t5 = xi_ld32(self + (24));
    t6 = xi_ld32(self + (4176));
    t7 = xi_ld32(self + (4180));
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-48)));
    (D3DX_codec_fpu_set_truncate(XI_CAST(unsigned char *, xi_ld32(self + (44))), pnx_fcw, &pnx_fcw), 0u);
    t8 = in_edx;
    edx = t8;
    esi = t5 + t6 * arg1 + t7 * (uint32_t)(uintptr_t)(arg2);
    loc_14 = t4;
E_102e40f1:
    t9 = xi_ld32(self + (4184));
    if (t9 != 0u)
    {
E_102e4103:
        ecx = 0u;
        loc_c = 0u;
L_102e4105: ;
E_102e4105:
        d10 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, loc_14 + (loc_c & 3u) * 4u));
        d11 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + arg_0xc)) * (double)(XI_GLOBAL(uint32_t, 0x10329e90u))) + (double)xi_ldf32(XI_PTR(unsigned char *, loc_14 + (loc_c & 3u) * 4u)));
        d12 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + arg_0xc + 4u)) * (double)(XI_GLOBAL(uint32_t, 0x10329e90u))) + d10);
        d13 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + arg_0xc + 8u)) * (double)(XI_GLOBAL(uint32_t, 0x10329e90u))) + d10);
        d14 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + arg_0xc + 0xcu)) * (double)(XI_GLOBAL(uint32_t, 0x10329e90u))) + d10);
        t15 = (uint32_t)xi_fist32(pnx_fcw, d14);
        t16 = (uint32_t)xi_fist32(pnx_fcw, d11);
        t17 = (uint32_t)xi_fist32(pnx_fcw, d12);
        t18 = (uint32_t)xi_fist32(pnx_fcw, d13);
        eax = t15;
        edx = (uint32_t)((int32_t)t15 >> 0x1fu);
        cf = 0u;
        pf = PARITY(loc_c & 3u);
        zf = (loc_c & 3u) == 0u;
        sf = (int32_t)(loc_c & 3u) < 0;
        of = 0u;
        { /* shld edx, eax, 0x10 */ { unsigned c = (unsigned)(0x10u) & 31u; if (c) { uint32_t a = edx, b = eax, r; r = (a << c) | (b >> (32 - c)); cf = (a >> (32 - c)) & 1u; of = ((r ^ a) >> 31) & 1u; zf = (uint32_t)r == 0; sf = ((r) >> 31) & 1u; pf = PARITY(r); edx = (uint32_t)(r); } } }
        t19 = eax;
        eax = edx | (uint32_t)((int32_t)t16 >> 0x1fu);
        ebx = t19 << 0x10u | t16;
        cf = 0u;
        pf = PARITY((uint8_t)(edx | (uint32_t)((int32_t)t16 >> 0x1fu)));
        zf = (edx | (uint32_t)((int32_t)t16 >> 0x1fu)) == 0u;
        sf = (int32_t)(edx | (uint32_t)((int32_t)t16 >> 0x1fu)) < 0;
        of = 0u;
        { /* shld eax, ebx, 0x10 */ { unsigned c = (unsigned)(0x10u) & 31u; if (c) { uint32_t a = eax, b = ebx, r; r = (a << c) | (b >> (32 - c)); cf = (a >> (32 - c)) & 1u; of = ((r ^ a) >> 31) & 1u; zf = (uint32_t)r == 0; sf = ((r) >> 31) & 1u; pf = PARITY(r); eax = (uint32_t)(r); } } }
        t20 = ebx;
        ebx = t20 << 0x10u | t17;
        edi = eax | (uint32_t)((int32_t)t17 >> 0x1fu);
        cf = 0u;
        pf = PARITY((uint8_t)(eax | (uint32_t)((int32_t)t17 >> 0x1fu)));
        zf = (eax | (uint32_t)((int32_t)t17 >> 0x1fu)) == 0u;
        sf = (int32_t)(eax | (uint32_t)((int32_t)t17 >> 0x1fu)) < 0;
        of = 0u;
        { /* shld edi, ebx, 0x10 */ { unsigned c = (unsigned)(0x10u) & 31u; if (c) { uint32_t a = edi, b = ebx, r; r = (a << c) | (b >> (32 - c)); cf = (a >> (32 - c)) & 1u; of = ((r ^ a) >> 31) & 1u; zf = (uint32_t)r == 0; sf = ((r) >> 31) & 1u; pf = PARITY(r); edi = (uint32_t)(r); } } }
        t21 = ebx << 0x10u | t18;
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t21));
        t22 = edi | (uint32_t)((int32_t)t18 >> 0x1fu);
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t22));
        if (loc_c + 1u < xi_ld32(self + (4184)))
        {
            ecx = ecx + 0x10u;
            esi = esi + 8u;
            loc_c = loc_c + 1u;
            goto L_102e4105;
        }
        edx = loc_c + 1u;
    }
E_102e41e3:
    pnx_fcw = (uint16_t)(XI_GLOBAL(uint32_t, 0x109b1a4cu));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    (XI_GLOBAL(uint32_t, 0x109b1a4cu)); return;
}
