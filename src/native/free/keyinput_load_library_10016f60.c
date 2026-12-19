/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10016f60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "keyinput_load_library_10016f60.h"

uint32_t keyinput_load_library(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_edi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char pnx_frame[340];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 300;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t10;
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
    case 0x10016f73u: eax = (*out_eax); ecx = (*out_ecx); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10016f73;
    case 0x10016f7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10016f7d;
    case 0x10016fcbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10016fcb;
    case 0x10016fe5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10016fe5;
    default: break;
    }
E_10016f60:
    eax = arg2;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_10016f73: ;
E_10016f73:
    t1 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) - arg2 - 0x104u), (uint8_t)((uint8_t)t1));
    if ((uint8_t)t1 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t1;
        goto L_10016f73;
    }
    ecx = (ecx & 0xffffff00u) | t1;
E_10016f7d:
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
    t2 = (XI_GLOBAL(uint32_t, 0x10350738u));
    t3 = (XI_GLOBAL(uint32_t, 0x1035073cu));
    t4 = (XI_GLOBAL(uint32_t, 0x10350740u));
    xi_st32(XI_PTR(unsigned char *, edi) + (-1), (uint32_t)(t2));
    t5 = (XI_GLOBAL(uint16_t, 0x10350744u));
    xi_st32(XI_PTR(unsigned char *, edi) + (3), (uint32_t)(t3));
    t6 = (XI_GLOBAL(uint8_t, 0x10350746u));
    xi_st32(XI_PTR(unsigned char *, edi) + (7), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-268), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));
    xi_st16(XI_PTR(unsigned char *, edi) + (11), (uint16_t)((uint16_t)t5));
    xi_st8(XI_PTR(unsigned char *, edi) + (13), (uint8_t)((uint8_t)t6));
    *out_eax = (t2 & 0xffff0000u) | t5;
    *out_ecx = (t3 & 0xffffff00u) | t6;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260));
    xi_st32(pnx_sp0 + (-272), xi_ld32(pnx_sp0 + (-264)));
    t7 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329134u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));   /* kernel32.dll!LoadLibraryA */
    t8 = (*out_ecx);
    t9 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x10456a44u) = (uint32_t)(t7);
;
    if (t7 == 0u)
    {
        eax = t7;
        goto L_10016fe5;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
E_10016fcb:
    xi_st32(pnx_sp0 + (-264), (uint32_t)(0x1035072cu));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(eax));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (264), xi_ld32(pnx_sp0 + (-260)));
    t10 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329138u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(eax), 0x1035072cu);   /* kernel32.dll!GetProcAddress */
    XI_GLOBAL(uint32_t, 0x10456a48u) = (uint32_t)(t10);
;
    *out_edi = in_edi;
    return (t10 & 0xffffff00u) | 1u;
L_10016fe5: ;
E_10016fe5:
    *out_edi = in_edi;
    return eax & 0xffffff00u;
    return eax;
}
