/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10015bf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "InstallerDebugHandler_10015bf0.h"
#include "InstallerDebugHandler_get_global_helper_10016480.h"
#include "fn_10312031_10312031.h"

uint32_t InstallerDebugHandler(unsigned char *self, uint32_t param_1, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
    uint32_t in_ebx = 0u;
    uint32_t in_edi = 0u;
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

    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3cb8u)) + 0x20u)) - 1u > 3u) goto L_10015c38;
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3cb8u)) + 0x20u)) - 1u;
    switch (eax)
    {
    case 0: case 1: goto L_10015c0b;
    case 2: goto L_10015c1e;
    case 3: ecx = (uint32_t)(uintptr_t)(self); goto L_10015c49;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_10015c0b: ;
    eax = 0u;
    ecx = (uint32_t)(uintptr_t)(self);
L_10015c0d: ;
    t5 = xi_ld8(XI_PTR(unsigned char *, 0x10350664u + eax));
    xi_st8(XI_PTR(unsigned char *, eax + pnx_sp0_src - 0x108u), (uint8_t)((uint8_t)t5));
    if ((uint8_t)t5 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t5;
        goto L_10015c0d;
    }
    ecx = (ecx & 0xffffff00u) | t5;
L_10015c49: ;
    xi_st32(pnx_sp0 + (-268), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(in_edi));
    t7 = param_1;
    edi = t7;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (0u ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t8 = edi - ~ecx;
    t9 = ecx;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-264));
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
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-264));
    ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-264));
    edx = t7 - (pnx_sp0_src - 0x108u);
    ebx = xi_ld32(pnx_sp0 + (-268));
    ebp = xi_ld32(pnx_sp0 + (-272));
    esi = xi_ld32(pnx_sp0 + (-276));
    edi = xi_ld32(pnx_sp0 + (-280));
L_10015c8d: ;
    t11 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, eax + edx), (uint8_t)((uint8_t)t11));
    if ((uint8_t)t11 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t11;
        goto L_10015c8d;
    }
    eax = eax + 1u;
    reg_ebx = ebx;
    reg_esi = esi;
    reg_edi = edi;
    reg_ebp = ebp;
    *out_edx = edx;
    return eax;
L_10015c1e: ;
    reg_eax = eax;
    *out_edx = in_edx;
    { pnx_callee_eax = reg_eax; t2 = (InstallerDebugHandler_get_global_helper(&pnx_callee_eax), pnx_callee_eax); }
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    xi_st32(pnx_sp0 + (-268), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0x1035065cu));
    xi_st32(pnx_sp0 + (-276), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-264))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-264));
    { xi_st32(pnx_sp0 + (-268), (uint32_t)(eax)); pnx_callee_eax = reg_eax; fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-264)), 0x1035065cu, reg_ebp, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x118u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t4 = (*out_ecx);
    ecx = t4;
    goto L_10015c49;
L_10015c38: ;
    eax = 0u;
    ecx = (uint32_t)(uintptr_t)(self);
L_10015c3a: ;
    t6 = xi_ld8(XI_PTR(unsigned char *, 0x10350664u + eax));
    xi_st8(XI_PTR(unsigned char *, eax + pnx_sp0_src - 0x108u), (uint8_t)((uint8_t)t6));
    if ((uint8_t)t6 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t6;
        goto L_10015c3a;
    }
    ecx = (ecx & 0xffffff00u) | t6;
    goto L_10015c49;
    return 0u;
}
