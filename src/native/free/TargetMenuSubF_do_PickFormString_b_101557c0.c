/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101557c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenuSubF_do_PickFormString_b_101557c0.h"
#include "DmsgText_GetFormString_10258060.h"
#include "DmsgText_PickFormString_10258170.h"
#include "fn_10312090_10312090.h"

void TargetMenuSubF_do_PickFormString_b(uint32_t pnx_entry, uint32_t arg4, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebx;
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
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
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
    case 0x101557d8u: in_edx = machine_edx; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101557d8;
    case 0x101557e0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101557e0;
    case 0x10155806u: eax = in_eax; ecx = in_ecx; edx = machine_edx; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10155806;
    case 0x1015580cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015580c;
    case 0x10155816u: eax = in_eax; ecx = in_ecx; edx = machine_edx; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10155816;
    case 0x10155819u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10155819;
    case 0x1015582bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015582b;
    case 0x1015583cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015583c;
    default: break;
    }
E_101557c0:
    if (arg2 == 0u)
    {
        eax = 0u;
        edx = in_edx;
        esi = 0u;
    }
    else
    {
E_101557d8:
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
        fn_10312090(arg4, arg1, arg2, 0u, machine_edx, &pnx_callee_edx);
E_101557e0:
        *out_eax = arg6;
        *out_edx = arg7;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-28)));
        t1 = DmsgText_PickFormString(arg6, arg7, 1u, arg9, arg8 == 4u, &pnx_callee_edx);
        t2 = machine_edx;
        eax = t1;
        edx = t2;
E_10155806:
        ecx = arg4 + arg2;
L_1015580c: ;
E_1015580c:
        t3 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)t3));
        if ((uint8_t)t3 != 0u)
        {
            eax = eax + 1u;
            ecx = ecx + 1u;
            edx = (edx & 0xffffff00u) | t3;
            goto L_1015580c;
        }
        edx = (edx & 0xffffff00u) | t3;
E_10155816:
        eax = arg2 + 2u;
        esi = arg2 + 1u;
    }
E_10155819:
    *out_ecx = arg3 - esi;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-16)));
    fn_10312090(arg4 + eax, arg1 + esi, arg3 - esi, eax, machine_edx, &pnx_callee_edx);
    t4 = in_ecx;
    ecx = t4;
    ebx = arg4 + eax;
E_1015582b:
    *out_eax = arg7;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-28)));
    t5 = (DmsgText_GetFormString(arg7, 1u, arg8, &pnx_callee_eax), 0u);
    t6 = in_ecx;
    eax = t5;
    ecx = t6;
E_1015583c:
    t7 = eax;
    edi = t7;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)) < (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40));
    pf = PARITY((uint8_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    af = ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40)) ^ 0x18u ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))) >> 4u & 1u;
    zf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) == 0x10u;
    sf = (int32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))) < 0;
    of = (((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40)) ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))) & ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)) ^ 0x18u)) >> 0x1fu;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t8 = edi - ~ecx;
    t9 = ecx;
    edi = ebx;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t10 = edi;
    esi = t8;
    edi = t10 - 1u;
    ecx = ~t9 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = ~t9 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    edi = arg1 + arg3 + 1u;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t11 = edi - ~ecx;
    t12 = ecx;
    edi = ebx;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t13 = edi;
    esi = t11;
    edi = t13 - 1u;
    ecx = ~t12 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = ~t12 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
