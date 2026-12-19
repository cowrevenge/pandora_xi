/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10016e40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "imeui_load_functions_10016e40.h"

uint32_t imeui_load_functions(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[344];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 304;
unsigned af;
    unsigned cf;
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
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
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
    case 0x10016e53u: eax = (*out_eax); ecx = (*out_ecx); in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10016e53;
    case 0x10016e5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10016e5d;
    case 0x10016e98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10016e98;
    case 0x10016ea2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10016ea2;
    case 0x10016eb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10016eb1;
    case 0x10016ec4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10016ec4;
    case 0x10016ed6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10016ed6;
    case 0x10016ee5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10016ee5;
    case 0x10016ef1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10016ef1;
    case 0x10016ef4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10016ef4;
    case 0x10016efdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10016efd;
    default: break;
    }
E_10016e40:
    eax = arg2;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_10016e53: ;
E_10016e53:
    t1 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) - arg2 - 0x104u), (uint8_t)((uint8_t)t1));
    if ((uint8_t)t1 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t1;
        goto L_10016e53;
    }
    ecx = (ecx & 0xffffff00u) | t1;
E_10016e5d:
    xi_st32(pnx_sp0 + (-264), (uint32_t)(in_edi));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t2 = (XI_GLOBAL(uint32_t, 0x1035071cu));
    t3 = (XI_GLOBAL(uint32_t, 0x10350720u));
    t4 = (XI_GLOBAL(uint32_t, 0x10350724u));
    xi_st32(XI_PTR(unsigned char *, edi) + (-1), (uint32_t)(t2));
    t5 = (XI_GLOBAL(uint16_t, 0x10350728u));
    xi_st32(XI_PTR(unsigned char *, edi) + (3), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-268), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));
    xi_st32(XI_PTR(unsigned char *, edi) + (7), (uint32_t)(t4));
    xi_st16(XI_PTR(unsigned char *, edi) + (11), (uint16_t)((uint16_t)t5));
    *out_eax = (t2 & 0xffff0000u) | t5;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260));
    *out_edx = t4;
    xi_st32(pnx_sp0 + (-276), xi_ld32(pnx_sp0 + (-264)));
    t6 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329134u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-268))));   /* kernel32.dll!LoadLibraryA */
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
E_10016e98:
    XI_GLOBAL(uint32_t, 0x10456a34u) = (uint32_t)(eax);
;
    if (eax == 0u)
    {
        edi = xi_ld32(pnx_sp0 + (-264));
        goto L_10016efd;
    }
    edi = xi_ld32(pnx_sp0 + (-264));
E_10016ea2:
    xi_st32(pnx_sp0 + (-264), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(0x103506f4u));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = ecx;
    t9 = (XI_GLOBAL(uint32_t, 0x10329138u));
    xi_st32(pnx_sp0 + (264), xi_ld32(pnx_sp0 + (-264)));
    t10 = pnx_gcall((uint32_t)(uintptr_t)(t9), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(eax), 0x103506f4u);   /* kernel32.dll!GetProcAddress */
    t11 = (*out_ecx);
    eax = t10;
    ecx = t11;
    esi = t9;
E_10016eb1:
    xi_st32(pnx_sp0 + (-268), (uint32_t)(0x103506d8u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-272), (uint32_t)((XI_GLOBAL(uint32_t, 0x10456a34u))));
    t12 = (XI_GLOBAL(uint32_t, 0x10456a34u));
    XI_GLOBAL(uint32_t, 0x10456a38u) = (uint32_t)(eax);
;
    *out_eax = eax;
    *out_edx = t12;
    xi_st32(pnx_sp0 + (264), xi_ld32(pnx_sp0 + (-264)));
    t13 = pnx_gcall((uint32_t)(uintptr_t)(esi), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t12), 0x103506d8u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
E_10016ec4:
    XI_GLOBAL(uint32_t, 0x10456a3cu) = (uint32_t)(eax);
;
    xi_st32(pnx_sp0 + (-268), (uint32_t)(0x103506bcu));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-272), (uint32_t)((XI_GLOBAL(uint32_t, 0x10456a34u))));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10456a34u));
    *out_edx = edx;
    t16 = (XI_GLOBAL(uint32_t, 0x10456a34u));
    xi_st32(pnx_sp0 + (264), xi_ld32(pnx_sp0 + (-264)));
    t17 = pnx_gcall((uint32_t)(uintptr_t)(esi), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t16), 0x103506bcu);
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
E_10016ed6:
    XI_GLOBAL(uint32_t, 0x10456a40u) = (uint32_t)(eax);
;
    if ((XI_GLOBAL(uint32_t, 0x10456a38u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456a38u));
        esi = xi_ld32(pnx_sp0 + (-264));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456a38u));
        esi = xi_ld32(pnx_sp0 + (-264));
E_10016ee5:
        xi_st32(pnx_sp0 + (-264), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-268), (uint32_t)(arg1));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (264), xi_ld32(pnx_sp0 + (-260)));
        t19 = pnx_gcall((uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg1), 0u);
        eax = t19;
E_10016ef1: ;
    }
E_10016ef4:
    *out_esi = esi;
    *out_edi = edi;
    return (eax & 0xffffff00u) | 1u;
L_10016efd: ;
E_10016efd:
    *out_esi = in_esi;
    *out_edi = edi;
    return eax & 0xffffff00u;
    return eax;
}
