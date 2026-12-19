/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e2860.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "net_packet_decrypt_100e2860.h"
#include "MD5Final_100ddf60.h"
#include "MD5Init_100dde90.h"
#include "MD5Update_100ddec0.h"
#include "blowfish_init_key_100dc710.h"

uint32_t net_packet_decrypt(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[4400];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 4360;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t loc_10b4;
    uint32_t loc_10b8;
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
;
    switch (pnx_entry)
    {
    case 0x100e287au: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-4280)); in_ebx = xi_ld32(pnx_sp0 + (-4276)); *out_ebx = xi_ld32(pnx_sp0 + (-4276)); *out_esi = xi_ld32(pnx_sp0 + (-4280)); goto E_100e287a;
    case 0x100e2886u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-4280)); in_ebx = xi_ld32(pnx_sp0 + (-4276)); *out_ebx = xi_ld32(pnx_sp0 + (-4276)); *out_esi = xi_ld32(pnx_sp0 + (-4280)); goto E_100e2886;
    case 0x100e288du: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-4280)); in_ebx = xi_ld32(pnx_sp0 + (-4276)); *out_ebx = xi_ld32(pnx_sp0 + (-4276)); *out_esi = xi_ld32(pnx_sp0 + (-4280)); goto E_100e288d;
    case 0x100e2898u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-4280)); in_ebx = xi_ld32(pnx_sp0 + (-4276)); *out_ebx = xi_ld32(pnx_sp0 + (-4276)); *out_esi = xi_ld32(pnx_sp0 + (-4280)); goto E_100e2898;
    case 0x100e28a3u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-4280)); in_ebx = xi_ld32(pnx_sp0 + (-4276)); *out_ebx = xi_ld32(pnx_sp0 + (-4276)); *out_esi = xi_ld32(pnx_sp0 + (-4280)); goto E_100e28a3;
    case 0x100e291cu: eax = (*out_eax); ecx = (*out_ecx); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100e291c;
    case 0x100e2923u: eax = (*out_eax); ecx = (*out_ecx); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100e2923;
    case 0x100e2962u: ecx = (*out_ecx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100e2962;
    case 0x100e2967u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100e2967;
    case 0x100e296bu: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100e296b;
    case 0x100e2979u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_10b8 = xi_ld32(pnx_sp0 + (-4280)); loc_10b4 = xi_ld32(pnx_sp0 + (-4276)); goto E_100e2979;
    default: break;
    }
E_100e2860:
    xi_st32(pnx_sp0 + (-4276), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-4280), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (4)) != 0u) goto L_100e2898;
E_100e287a:
    if (xi_ld16(XI_PTR(unsigned char *, arg2) + (8)) < xi_ld32(XI_PTR(unsigned char *, arg2) + (0)))
    {
        eax = xi_ld16(XI_PTR(unsigned char *, arg2) + (8));
        goto L_100e288d;
    }
    eax = xi_ld16(XI_PTR(unsigned char *, arg2) + (8));
    ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
E_100e2886:
    if (ecx < eax + 0x14u) goto L_100e2898;
    eax = eax + 0x14u;
L_100e288d: ;
E_100e288d:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (eax & 0xffffff00u) | 1u;
L_100e2898: ;
E_100e2898:
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) <= 0x1cu)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        loc_10b4 = in_ebx;
        loc_10b8 = in_esi;
        goto L_100e2979;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
E_100e28a3:
    xi_st32(pnx_sp0 + (-4284), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4272))));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg2 + eax - 4u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (7812), (uint32_t)(t1));
    *out_eax = t1;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4272));
    xi_st32(pnx_sp0 + (-4332), xi_ld32(pnx_sp0 + (-4280)));
    t2 = (MD5Init(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4272)))), 0u);
    t3 = (*out_ecx);
    xi_st32(pnx_sp0 + (-4288), (uint32_t)(0x18u));
    xi_st32(pnx_sp0 + (-4292), (uint32_t)(arg1 + 0x1e74u));
    xi_st32(pnx_sp0 + (-4296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4272))));
    *out_ecx = t3;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4272));
    xi_st32(pnx_sp0 + (4280), xi_ld32(pnx_sp0 + (-4148)));
    (MD5Update((uint32_t)(uintptr_t)(pnx_sp0 + (-4272)), arg1 + 0x1e74u, 0x18u, 0u, 0u, edi, (*out_edx), esi, &pnx_callee_edx), 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-4300), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4272))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4272));
    xi_st32(pnx_sp0 + (4148), xi_ld32(pnx_sp0 + (-4152)));
    t6 = (MD5Final((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4272)), edi, (*out_edx), esi, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    xi_st32(pnx_sp0 + (-4304), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-4308), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184))));
    xi_st32(pnx_sp0 + (-4312), (uint32_t)(0x1048u));
    xi_st32(pnx_sp0 + (-4316), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4168))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4168));
    xi_st32(pnx_sp0 + (4152), xi_ld32(pnx_sp0 + (-4300)));
    blowfish_init_key((uint32_t)(uintptr_t)(pnx_sp0 + (-4184)), (uint32_t)(uintptr_t)(pnx_sp0 + (-4168)), 0x1048u);
    t7 = (*out_edx);
    t8 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) - 0xcu;
    xi_st32(pnx_sp0 + (-4320), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-4324), (uint32_t)(arg2 + 8u));
    xi_st32(pnx_sp0 + (-4328), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4168))));
    *out_eax = t8;
    xi_st32(pnx_sp0 + (4300), xi_ld32(pnx_sp0 + (-4308)));
    t9 = pnx_gcall(0x100dcf60u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4168))), (uint32_t)(uintptr_t)(arg2 + 8u), (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4168))), 0x1048u);
    if (xi_ld16(XI_PTR(unsigned char *, arg2) + (8)) >= xi_ld32(XI_PTR(unsigned char *, arg2) + (0)))
    {
        eax = xi_ld16(XI_PTR(unsigned char *, arg2) + (8));
        loc_10b4 = in_ebx;
        loc_10b8 = in_esi;
        goto L_100e2979;
    }
    eax = xi_ld16(XI_PTR(unsigned char *, arg2) + (8));
    ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
E_100e291c:
    if (ecx < eax + 0x14u)
    {
        eax = eax + 0x14u;
        loc_10b4 = xi_ld32(pnx_sp0 + (-4276));
        loc_10b8 = xi_ld32(pnx_sp0 + (-4280));
        goto L_100e2979;
    }
    eax = eax + 0x14u;
E_100e2923:
    xi_st32(pnx_sp0 + (-4284), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-4288), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4272))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4272));
    xi_st32(pnx_sp0 + (4308), xi_ld32(pnx_sp0 + (-4284)));
    (MD5Init(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4272)))), 0u);
    t10 = (*out_edx);
    t11 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) - 0x1cu;
    xi_st32(pnx_sp0 + (-4292), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-4296), (uint32_t)(arg2 + 8u));
    xi_st32(pnx_sp0 + (-4300), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4272))));
    *out_eax = t11;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4272));
    xi_st32(pnx_sp0 + (4284), xi_ld32(pnx_sp0 + (-4152)));
    t12 = (MD5Update((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4272)), arg2 + 8u, t11, 0u, 0u, edi, (*out_edx), esi, &pnx_callee_edx), 0u);
    t13 = (*out_ecx);
    xi_st32(pnx_sp0 + (-4304), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4272))));
    xi_st32(pnx_sp0 + (4152), xi_ld32(pnx_sp0 + (-4156)));
    (MD5Final((uint32_t)(uintptr_t)(pnx_sp0 + (-4272)), edi, (*out_edx), esi, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    esi = arg2 + xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) - 0x14u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4184));
    ecx = 0x10u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (zf)
    {
        eax = 0u;
    }
    else
    {
E_100e2962:
        eax = -cf + 1u - cf;
    }
E_100e2967:
    if (eax != 0u)
    {
        loc_10b4 = xi_ld32(pnx_sp0 + (-4276));
        loc_10b8 = xi_ld32(pnx_sp0 + (-4280));
        goto L_100e2979;
    }
E_100e296b:
    xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(eax));
    *out_ebx = xi_ld32(pnx_sp0 + (-4276));
    *out_esi = xi_ld32(pnx_sp0 + (-4280));
    *out_edi = in_edi;
    return (eax & 0xffffff00u) | 1u;
L_100e2979: ;
E_100e2979:
    *out_ebx = loc_10b4;
    *out_esi = loc_10b8;
    *out_edi = in_edi;
    return eax & 0xffffff00u;
    return eax;
}
