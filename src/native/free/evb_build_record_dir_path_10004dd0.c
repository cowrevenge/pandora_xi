/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10004dd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "evb_build_record_dir_path_10004dd0.h"

void evb_build_record_dir_path(uint32_t param, uint32_t pnx_sp0_src, uint32_t in_ecx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = in_ecx;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t in_ebp = 0u;
    unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;

    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3cb8u)) + 0x20u)) == 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3cb8u)) + 0x20u)) - 1u;
        xi_st32(pnx_sp0 + (-264), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-260))));
        xi_st32(pnx_sp0 + (-268), (uint32_t)(0x104u));
        reg_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-260));
        pnx_gcall_at((pnx_sp0_src - 0x104u), (XI_GLOBAL(uint32_t, 0x10329118u)), 0x10u, 0u, 0u, 0u, 2u, 0x104u, (uint32_t)(pnx_sp0_src + (uint32_t)(-260)));
        t2 = reg_ecx;
        ecx = t2;
    }
    else
    {
        eax = 0u;
        ecx = in_ecx;
L_10004de3: ;
        t1 = xi_ld8(XI_PTR(unsigned char *, 0x1034f8ecu + eax));
        xi_st8(XI_PTR(unsigned char *, eax + pnx_sp0_src - 0x104u), (uint8_t)((uint8_t)t1));
        if ((uint8_t)t1 != 0u)
        {
            eax = eax + 1u;
            ecx = (ecx & 0xffffff00u) | t1;
            goto L_10004de3;
        }
        ecx = (ecx & 0xffffff00u) | t1;
    }
    xi_st32(pnx_sp0 + (-264), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(in_edi));
    t3 = (XI_GLOBAL(uint32_t, 0x1034f8e4u));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-260));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (0u ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t4 = (XI_GLOBAL(uint8_t, 0x1034f8e8u));
    xi_st32(XI_PTR(unsigned char *, edi - 1u), (uint32_t)(t3));
    t5 = param;
    xi_st8(XI_PTR(unsigned char *, edi + 3u), (uint8_t)((uint8_t)t4));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-260));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (0u ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t6 = (XI_GLOBAL(uint16_t, 0x1034f8e0u));
    xi_st16(XI_PTR(unsigned char *, edi - 1u), (uint16_t)((uint16_t)t6));
    t7 = ecx;
    edi = t5;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (0u ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t8 = edi - ~ecx;
    t9 = ecx;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-260));
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (0u ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t10 = edi;
    esi = t8;
    edi = t10 - 1u;
    ecx = ~t9 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (0u ? (uint32_t)-4 : 4u); edi += (0u ? (uint32_t)-4 : 4u); ecx--; }
    ecx = ~t9 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (0u ? (uint32_t)-1 : 1u); edi += (0u ? (uint32_t)-1 : 1u); ecx--; }
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-260));
    ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-260));
    edx = t5 - (pnx_sp0_src - 0x104u);
    ebx = xi_ld32(pnx_sp0 + (-264));
    ebp = xi_ld32(pnx_sp0 + (-268));
    esi = xi_ld32(pnx_sp0 + (-272));
    edi = xi_ld32(pnx_sp0 + (-276));
L_10004e78: ;
    t11 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, eax + edx), (uint8_t)((uint8_t)t11));
    if ((uint8_t)t11 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t11;
        goto L_10004e78;
    }
    reg_ebx = ebx;
    reg_esi = esi;
    reg_edi = edi;
    reg_ebp = ebp;
    return;
}
