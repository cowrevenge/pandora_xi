/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021f030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaCompass_SearchNearestYell_1021f030.h"

uint32_t KaCompass_SearchNearestYell(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    double d1;
    double d2;
    uint32_t eax;
    uint32_t ecx;
    uint32_t esi;
    double loc_10_f;
    uint32_t loc_14;
    double loc_14_f;
    double x0;
    double x1;
    double x2;
    double x3;
    switch (pnx_entry)
    {
    case 0x1021f04du: eax = in_eax; ecx = in_ecx; in_esi = machine_esi; in_edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1021f04d;
    case 0x1021f059u: eax = in_eax; ecx = in_ecx; in_esi = machine_esi; in_edi = machine_edi; goto E_1021f059;
    case 0x1021f06eu: eax = in_eax; ecx = in_ecx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1021f06e;
    case 0x1021f078u: eax = in_eax; ecx = in_ecx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1021f078;
    case 0x1021f086u: eax = in_eax; ecx = in_ecx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1021f086;
    case 0x1021f097u: eax = in_eax; ecx = in_ecx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1021f097;
    case 0x1021f0a0u: eax = in_eax; ecx = in_ecx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1021f0a0;
    case 0x1021f0abu: eax = in_eax; ecx = in_ecx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1021f0ab;
    case 0x1021f0b0u: eax = in_eax; ecx = in_ecx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1021f0b0;
    case 0x1021f0edu: eax = in_eax; ecx = in_ecx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1021f0ed;
    case 0x1021f0f8u: eax = in_eax; ecx = in_ecx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1021f0f8;
    case 0x1021f102u: eax = in_eax; ecx = in_ecx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1021f102;
    case 0x1021f11bu: eax = in_eax; ecx = in_ecx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1021f11b;
    case 0x1021f11du: eax = in_eax; ecx = in_ecx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1021f11d;
    case 0x1021f11fu: eax = in_eax; ecx = in_ecx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1021f11f;
    case 0x1021f12eu: eax = in_eax; ecx = in_ecx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1021f12e;
    default: break;
    }

    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u));
        goto L_1021f059;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u));
    E_1021f04d: ;
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(float, 0x103295d8u)));
    return eax;
L_1021f059: ;
    E_1021f059: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    esi = 0x10480af0u;
    loc_14 = 0u;
    x1 = (double)xi_ldf32(XI_PTR(unsigned char *, eax + 0xcu));
    x0 = (double)xi_ldf32(XI_PTR(unsigned char *, eax + 4u));
L_1021f06e: ;
    E_1021f06e: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi));
    E_1021f078: ;
        if (xi_ld32(XI_PTR(unsigned char *, ecx + 0xa0u)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ecx + 0xa0u));
        }
        else
        {
    E_1021f086: ;
            if (!(xi_ld32(XI_PTR(unsigned char *, ecx + 0x120u)) >> 0xdu & 1u))
            {
                eax = xi_ld32(XI_PTR(unsigned char *, ecx + 0x120u)) >> 0xdu;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, ecx + 0x120u)) >> 0xdu;
    E_1021f097: ;
                if (xi_ld8(XI_PTR(unsigned char *, ecx + 0x127u)) & 1u)
                {
    E_1021f0a0: ;
                    if (xi_ld32(XI_PTR(unsigned char *, ecx + 0x170u)) == 2u)
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, ecx + 0x170u));
                    }
                    else
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, ecx + 0x170u));
    E_1021f0ab: ;
                        if (eax != 3u)
                        {
    E_1021f0b0: ;
                            d1 = xi_fr(pnx_fcw, x0 - (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 4u)));
                            xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)d1));
                            d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 - (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0xcu))) * (double)(XI_GLOBAL(float, 0x1032a3f0u)));
                            if (cow_bits2f(loc_14) == (double)(XI_GLOBAL(float, 0x103295d8u)))
                            {
                                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(cow_bits2f(loc_14), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 4u, in_fswx);
                                loc_10_f = (double)(float)d1;
                                x3 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d2 * d2) + xi_fr(pnx_fcw, (double)(float)d1 * (double)(float)d1))));
                                x2 = d2;
                                goto L_1021f0f8;
                            }
                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(cow_bits2f(loc_14), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 4u, in_fswx);
                            loc_10_f = (double)(float)d1;
                            x3 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d2 * d2) + xi_fr(pnx_fcw, (double)(float)d1 * (double)(float)d1))));
                            x2 = d2;
    E_1021f0ed: ;
                            if (!(x3 < cow_bits2f(loc_14)))
                            {
                                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x3, cow_bits2f(loc_14), (*pnx_top), 4u, in_fswx);
                                goto L_1021f11b;
                            }
                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x3, cow_bits2f(loc_14), (*pnx_top), 4u, in_fswx);
L_1021f0f8: ;
    E_1021f0f8: ;
                            xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)x3));
                            xi_st32(XI_PTR(unsigned char *, arg2), (uint32_t)(ecx));
                            if (arg1 == 0u) goto L_1021f11d;
                            loc_14_f = (double)(float)x3;
    E_1021f102: ;
                            xi_st32(XI_PTR(unsigned char *, arg1 + 8u), (uint32_t)(0u));
                            xi_stf32(XI_PTR(unsigned char *, arg1 + 4u), (float)((float)x2));
                            xi_st32(XI_PTR(unsigned char *, arg1), (uint32_t)(cow_f2bits(loc_10_f)));
                            xi_st32(XI_PTR(unsigned char *, arg1 + 0xcu), (uint32_t)(0x3f800000u));
                        }
                    }
                }
            }
        }
    }
L_1021f11f: ;
    E_1021f11f: ;
    if ((int32_t)(esi + 4u) < (int32_t)0x10482ef0u)
    {
        esi = esi + 4u;
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_1021f06e;
    }
    E_1021f12e: ;
    *out_edx = arg1;
    xi_fpush(pnx_st, pnx_top, (double)xi_ldf32(pnx_sp0 + (-20)));
    return eax;
L_1021f11b: ;
    E_1021f11b: ;
L_1021f11d: ;
    E_1021f11d: ;
    goto L_1021f11f;
    return 0u;
}
