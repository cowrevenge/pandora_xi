/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10292dd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoKeyChannel_Sample_10292dd0.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqmoKeyChannel_Sample(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
double d12;
    double d13;
    double d17;
    double d18;
    double d22;
    double d23;
    double d27;
    double d28;
    double d31;
    double d33;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t32;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10292de3u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10292de3;
    case 0x10292decu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10292dec;
    case 0x10292df3u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10292df3;
    case 0x10292e00u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10292e00;
    case 0x10292e04u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10292e04;
    case 0x10292e0du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10292e0d;
    case 0x10292e25u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10292e25;
    case 0x10292e33u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10292e33;
    case 0x10292e3au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10292e3a;
    case 0x10292e41u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10292e41;
    case 0x10292e48u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10292e48;
    case 0x10292e4fu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10292e4f;
    case 0x10292e53u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10292e53;
    case 0x10292e5cu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10292e5c;
    case 0x10292e74u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10292e74;
    case 0x10292e76u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10292e76;
    case 0x10292e81u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10292e81;
    case 0x10292e82u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10292e82;
    case 0x10292eb5u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10292eb5;
    case 0x10292ec4u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10292ec4;
    case 0x10292f1au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10292f1a;
    case 0x10292f1eu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10292f1e;
    case 0x10292f23u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10292f23;
    case 0x10292f25u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10292f25;
    case 0x10292f29u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10292f29;
    case 0x10292f4fu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10292f4f;
    case 0x10292f5cu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10292f5c;
    case 0x10292f5fu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10292f5f;
    case 0x10292f6au: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10292f6a;
    default: break;
    }
E_10292dd0:
    if ((int32_t)arg2 < 0)
    {
        ebx = arg_0x4;
        goto L_10292f6a;
    }
    ebx = arg_0x4;
E_10292de3:
    if ((int32_t)arg2 >= (int32_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (36))) goto L_10292f6a;
E_10292dec:
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (44)) == 0u) goto L_10292e00;
    eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (44));
E_10292df3:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax + xi_ld32(XI_PTR(unsigned char *, ebx) + (28)) * arg2 * 4u;
L_10292e00: ;
E_10292e00:
    if (arg2 != 0u) goto L_10292e33;
E_10292e04:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (28)) <= 0) goto L_10292e25;
    eax = 0u;
L_10292e0d: ;
E_10292e0d:
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, ebx) + (52))))) + (0));
    xi_st32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, ebx) + (56))), (uint32_t)(t1));
    if ((int32_t)(eax + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (28)))
    {
        eax = eax + 1u;
        goto L_10292e0d;
    }
L_10292e25: ;
E_10292e25:
    t2 = xi_ld32(XI_PTR(unsigned char *, ebx) + (56));
    xi_st32(XI_PTR(unsigned char *, ebx) + (72), (uint32_t)(0u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return t2;
L_10292e33: ;
E_10292e33:
    if (arg2 != xi_ld32(XI_PTR(unsigned char *, ebx) + (72)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (72));
        goto L_10292e41;
    }
E_10292e3a:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return xi_ld32(XI_PTR(unsigned char *, ebx) + (56));
L_10292e41: ;
E_10292e41:
    if (arg2 != eax - 1u) goto L_10292e4f;
E_10292e48:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return xi_ld32(XI_PTR(unsigned char *, ebx) + (60));
L_10292e4f: ;
E_10292e4f:
    if ((int32_t)arg2 < (int32_t)eax)
    {
E_10292e53:
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (28)) <= 0) goto L_10292e74;
        eax = 0u;
L_10292e5c: ;
E_10292e5c:
        t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, ebx) + (52))))) + (0));
        xi_st32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, ebx) + (56))), (uint32_t)(t3));
        if ((int32_t)(eax + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (28)))
        {
            eax = eax + 1u;
            goto L_10292e5c;
        }
L_10292e74: ;
E_10292e74:
        eax = 0u;
    }
E_10292e76:
    if ((int32_t)eax >= (int32_t)arg2)
    {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    else
    {
        ebp = eax;
E_10292e81:
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_10292e82: ;
E_10292e82:
        t4 = xi_ld32(XI_PTR(unsigned char *, ebx) + (68));
        t5 = xi_ld32(XI_PTR(unsigned char *, ebx) + (56));
        t6 = xi_ld32(XI_PTR(unsigned char *, ebx) + (60));
        esi = t5;
        edi = t6;
        ecx = t4 >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = t4 & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        t7 = xi_ld32(XI_PTR(unsigned char *, ebx) + (28));
        t8 = xi_ld32(XI_PTR(unsigned char *, ebx) + (56));
        t9 = xi_ld32(XI_PTR(unsigned char *, ebx) + (52));
        arg_0x4 = (uint32_t)(0u);
        if ((int32_t)(uint32_t)((int32_t)(t7 + ((uint32_t)((int32_t)t7 >> 0x1fu) & 3u)) >> 2u) <= 0)
        {
            ecx = 0u;
        }
        else
        {
            eax = (uint32_t)((int32_t)(t7 + ((uint32_t)((int32_t)t7 >> 0x1fu) & 3u)) >> 2u);
            edx = (uint32_t)((int32_t)t7 >> 0x1fu) & 3u;
            esi = t8;
            edi = t9;
E_10292eb5:
            arg_0x4 = (uint32_t)(eax * 4u);
            ecx = eax * 4u;
            loc_4 = eax;
L_10292ec4: ;
E_10292ec4:
            *out_edx = edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-28)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (20))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
            t10 = (*out_ecx);
            t11 = (*out_edx);
            d12 = xi_fpop(pnx_st, pnx_top);
            d13 = xi_fr(pnx_fcw, d12 + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
            xi_stf32(XI_PTR(unsigned char *, esi) + (0), (float)((float)d13));
            t14 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
            *out_edx = t11;
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-36)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (20))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t10));
            t15 = (*out_ecx);
            t16 = (*out_edx);
            d17 = xi_fpop(pnx_st, pnx_top);
            d18 = xi_fr(pnx_fcw, d17 + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)));
            xi_stf32(XI_PTR(unsigned char *, esi) + (4), (float)((float)d18));
            t19 = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
            *out_edx = t16;
            xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-44)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (20))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t15));
            t20 = (*out_ecx);
            t21 = (*out_edx);
            d22 = xi_fpop(pnx_st, pnx_top);
            d23 = xi_fr(pnx_fcw, d22 + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)));
            xi_stf32(XI_PTR(unsigned char *, esi) + (8), (float)((float)d23));
            t24 = xi_ld32(XI_PTR(unsigned char *, edi) + (12));
            *out_edx = t21;
            xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-52)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t24) + (20))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t20));
            t25 = (*out_ecx);
            t26 = (*out_edx);
            d27 = xi_fpop(pnx_st, pnx_top);
            d28 = xi_fr(pnx_fcw, d27 + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (12)));
            xi_stf32(XI_PTR(unsigned char *, esi) + (12), (float)((float)d28));
            if (loc_4 != 1u)
            {
                ecx = t25;
                edx = t26;
                esi = esi + 0x10u;
                edi = edi + 0x10u;
                loc_4 = loc_4 - 1u;
                goto L_10292ec4;
            }
            loc_4 = loc_4 - 1u;
E_10292f1a:
            ecx = arg_0x4;
        }
E_10292f1e:
        if ((int32_t)ecx < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (28)))
        {
E_10292f23:
L_10292f29: ;
E_10292f29:
            t29 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + xi_ld32(XI_PTR(unsigned char *, ebx) + (52))));
            t30 = xi_ld32(XI_PTR(unsigned char *, ebx) + (56));
            xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-28)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t29) + (20))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
            d31 = xi_fpop(pnx_st, pnx_top);
            t32 = arg_0x4 + 1u;
            d33 = xi_fr(pnx_fcw, d31 + (double)xi_ldf32(XI_PTR(unsigned char *, ecx * 4u + t30)));
            arg_0x4 = (uint32_t)(t32);
            xi_stf32(XI_PTR(unsigned char *, ecx * 4u + t30), (float)((float)d33));
            if ((int32_t)t32 < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (28))) goto L_10292f25;
        }
E_10292f4f:
        if ((int32_t)(ebp + 1u) < (int32_t)arg2)
        {
            ebp = ebp + 1u;
            goto L_10292e82;
        }
E_10292f5c: ;
    }
E_10292f5f:
    t34 = xi_ld32(XI_PTR(unsigned char *, ebx) + (56));
    xi_st32(XI_PTR(unsigned char *, ebx) + (72), (uint32_t)(arg2));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return t34;
L_10292f25: ;
E_10292f25:
    ecx = arg_0x4;
    goto L_10292f29;
L_10292f6a: ;
E_10292f6a:
    *out_ebx = ebx;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-16)));
    sq_debug_printf(0x103b379cu, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t35 = (*out_ecx);
    t36 = (*out_edx);
    t37 = xi_ld32(XI_PTR(unsigned char *, ebx) + (36));
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-28)));
    sq_debug_printf(0x103bb414u, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
    return eax;
}
