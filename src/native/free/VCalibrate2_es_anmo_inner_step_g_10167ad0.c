/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10167ad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VCalibrate2_es_anmo_inner_step_g_10167ad0.h"
#include "free_ftol_10311c6c_10311c6c.h"

void VCalibrate2_es_anmo_inner_step_g(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
double d1;
    double d5;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    ;
    switch (pnx_entry)
    {
    case 0x10167af0u: eax = in_eax; edx = in_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_10167af0;
    case 0x10167afcu: eax = in_eax; edx = in_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10167afc;
    case 0x10167b07u: eax = in_eax; edx = in_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10167b07;
    case 0x10167b19u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10167b19;
    case 0x10167b7bu: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10167b7b;
    case 0x10167b8du: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10167b8d;
    case 0x10167bacu: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10167bac;
    case 0x10167bb0u: eax = in_eax; edx = in_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10167bb0;
    case 0x10167bcdu: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10167bcd;
    case 0x10167bd0u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_10167bd0;
    default: break;
    }
E_10167ad0:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (16)) > 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
E_10167af0:
        loc_8 = 0u;
        loc_4 = eax + 0xd4u;
        eax = eax + 0xd4u;
L_10167afc: ;
E_10167afc:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) != 0u)
        {
            esi = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
E_10167b07:
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (0)) <= 0) goto L_10167bb0;
            ecx = arg1;
            edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            loc_c = 0u;
L_10167b19: ;
E_10167b19:
            *out_ecx = ecx;
            *out_edx = edx;
            d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16)) + (double)xi_ldf32(self + (64))) * (double)(XI_GLOBAL(uint32_t, 0x10329ce4u)));
            xi_fpush(pnx_st, pnx_top, d1);
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-28)));
            t2 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
            t3 = in_ecx;
            t4 = in_edx;
            d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (20)) + (double)xi_ldf32(self + (68))) * (double)(XI_GLOBAL(uint32_t, 0x10329ce4u)));
            xi_fpush(pnx_st, pnx_top, d5);
            t6 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
            t7 = ((t2 & 0x1ffu) << 0xeu ^ (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) & 0x17ffu) ^ t6 << 0x17u) | 0x800u;
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t7));
            if (xi_ld32(XI_PTR(unsigned char *, t2 * 4u + xi_ld32(self + (96)) + xi_ld32(self + (72)) * t6 * 4u)) == 0u)
            {
                ecx = t2 * 4u + xi_ld32(self + (96)) + xi_ld32(self + (72)) * t6 * 4u;
                goto L_10167b8d;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, t2 * 4u + xi_ld32(self + (96)) + xi_ld32(self + (72)) * t6 * 4u));
L_10167b7b: ;
E_10167b7b:
            if (xi_ld32(XI_PTR(unsigned char *, eax + (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) & 0x7ffu) * 8u + 4u)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, eax + (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) & 0x7ffu) * 8u + 4u));
                goto L_10167b7b;
            }
            ecx = eax + (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) & 0x7ffu) * 8u + 4u;
L_10167b8d: ;
E_10167b8d:
            xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(esi));
            if ((int32_t)(loc_c + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, loc_4) + (0)))
            {
                eax = loc_4;
                ecx = loc_c + 1u;
                edx = xi_ld32(XI_PTR(unsigned char *, loc_4) + (0));
                esi = esi + 0x1f0u;
                loc_c = loc_c + 1u;
                goto L_10167b19;
            }
            eax = loc_4;
E_10167bac: ;
        }
L_10167bb0: ;
E_10167bb0:
        if ((int32_t)(loc_8 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (16)))
        {
            loc_8 = loc_8 + 1u;
            loc_4 = eax + 0xf4u;
            eax = eax + 0xf4u;
            goto L_10167afc;
        }
E_10167bcd: ;
    }
E_10167bd0:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
