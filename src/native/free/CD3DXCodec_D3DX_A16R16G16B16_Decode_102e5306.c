/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e5306.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodec_D3DX_A16R16G16B16_Decode_102e5306.h"
#include "CD3DXCodec_ColorKey_102e23f6.h"
#include "free_aullshr_103152d0_103152d0.h"

void CD3DXCodec_D3DX_A16R16G16B16_Decode(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t in_cf, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
unsigned cf;
    double d12;
    double d18;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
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
    double x0;
    double x1;
    unsigned zf;
    ;
    switch (pnx_entry)
    {
    case 0x102e533fu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102e533f;
    case 0x102e5345u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102e5345;
    case 0x102e5351u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102e5351;
    case 0x102e5363u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102e5363;
    case 0x102e5369u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102e5369;
    case 0x102e5385u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102e5385;
    case 0x102e538bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102e538b;
    case 0x102e539eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102e539e;
    case 0x102e53a4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102e53a4;
    case 0x102e53c5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102e53c5;
    case 0x102e53c9u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102e53c9;
    case 0x102e53cfu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102e53cf;
    case 0x102e53e0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102e53e0;
    default: break;
    }
E_102e5306:
    t1 = xi_ld32(self + (24)) + xi_ld32(self + (4184)) * 8u + xi_ld32(self + (4180)) * arg2 + xi_ld32(self + (4176)) * arg_0x4;
    t2 = xi_ld32(self + (24));
    t3 = xi_ld32(self + (4180));
    t4 = xi_ld32(self + (4176));
    t5 = arg_0x4;
    t6 = arg_0xc;
    t7 = xi_ld32(self + (4184));
    arg_0x4 = (uint32_t)(t1);
    if (t2 + t3 * arg2 + t4 * t5 >= t2 + t7 * 8u + t3 * arg2 + t4 * t5)
    {
        eax = t1;
        edx = in_edx;
        edi = t6;
    }
    else
    {
        esi = t2 + t3 * arg2 + t4 * (uint32_t)(uintptr_t)(t5);
        edi = t6;
E_102e533f:
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_102e5345: ;
E_102e5345:
        t8 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        t9 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
        t10 = free_aullshr_103152d0(XI_CAST(unsigned char *, (ecx & 0xffffff00u) | 0x20u), t8, t9, &pnx_callee_edx);
        t11 = machine_edx;
        eax = t10;
        edx = t11;
E_102e5351:
        d12 = (double)(XI_GLOBAL(uint32_t, 0x10329e9cu));
        arg_0xc = (uint32_t)((uint16_t)eax);
        if ((int32_t)(uint16_t)eax >= 0)
        {
            pf = PARITY((uint8_t)eax);
            zf = (uint16_t)eax == 0u;
            sf = (int32_t)(uint16_t)eax < 0;
            x1 = (double)(int32_t)arg_0xc;
            x0 = d12;
        }
        else
        {
            pf = PARITY((uint8_t)eax);
            zf = (uint16_t)eax == 0u;
            sf = (int32_t)(uint16_t)eax < 0;
            x1 = (double)(int32_t)arg_0xc;
            x0 = d12;
E_102e5363:
            x1 = xi_fr(pnx_fcw, x1 + (double)(XI_GLOBAL(uint32_t, 0x10345da4u)));
        }
E_102e5369:
        xi_stf32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((float)xi_fr(pnx_fcw, x1 * x0)));
        t13 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        t14 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        eax = t13;
        ecx = t14;
        cf = 0u;
        of = 0u;
        { /* shrd eax, ecx, 0x10 */ { unsigned c = (unsigned)(0x10u) & 31u; if (c) { uint32_t a = eax, b = ecx, r; r = (a >> c) | (b << (32 - c)); cf = (a >> (c - 1)) & 1u; of = ((r ^ a) >> 31) & 1u; zf = (uint32_t)r == 0; sf = ((r) >> 31) & 1u; pf = PARITY(r); eax = (uint32_t)(r); } } }
        arg_0xc = (uint32_t)((uint16_t)eax);
        if ((int32_t)(uint16_t)eax >= 0)
        {
            ecx = ecx >> 0x10u;
            x1 = (double)(int32_t)arg_0xc;
        }
        else
        {
            ecx = ecx >> 0x10u;
            x1 = (double)(int32_t)arg_0xc;
E_102e5385:
            x1 = xi_fr(pnx_fcw, x1 + (double)(XI_GLOBAL(uint32_t, 0x10345da4u)));
        }
E_102e538b:
        xi_stf32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)((float)xi_fr(pnx_fcw, x1 * x0)));
        t15 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        arg_0xc = (uint32_t)((uint16_t)t15);
        if ((int32_t)(uint16_t)t15 >= 0)
        {
            x1 = (double)(int32_t)arg_0xc;
        }
        else
        {
            x1 = (double)(int32_t)arg_0xc;
E_102e539e:
            x1 = xi_fr(pnx_fcw, x1 + (double)(XI_GLOBAL(uint32_t, 0x10345da4u)));
        }
E_102e53a4:
        t16 = arg_0x4;
        xi_stf32(XI_PTR(unsigned char *, edi) + (8), (uint32_t)((float)xi_fr(pnx_fcw, x1 * x0)));
        t17 = xi_ld16(XI_PTR(unsigned char *, esi) + (6));
        arg_0xc = (uint32_t)(t17);
        d18 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * x0);
        xi_stf32(XI_PTR(unsigned char *, edi) + (12), (uint32_t)((float)d18));
        if (esi + 8u < t16)
        {
            esi = esi + 8u;
            edi = edi + 0x10u;
            goto L_102e5345;
        }
        eax = t17;
        edi = edi + 0x10u;
E_102e53c5: ;
    }
E_102e53c9:
    if (xi_ld32(self + (16)) != 0u)
    {
E_102e53cf:
        t19 = edi - (xi_ld32(self + (4184)) << 4u);
        *out_eax = xi_ld32(self + (4184)) << 4u;
        *out_edx = edx;
        t20 = xi_ld32(self + (4184));
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-16)));
    t21 = (uint32_t)(uintptr_t)((CD3DXCodec_ColorKey((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t19, 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u));
        t22 = machine_edx;
        eax = t21;
        edx = t22;
    }
E_102e53e0:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
