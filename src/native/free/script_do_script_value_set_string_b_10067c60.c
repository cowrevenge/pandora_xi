/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10067c60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_do_script_value_set_string_b_10067c60.h"
#include "script_value_set_string_100679e0.h"

uint32_t script_do_script_value_set_string_b(unsigned char *self, uint32_t arg, uint32_t ebx, uint32_t pnx_sp0_src, uint32_t *out_edx, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = ebx;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_404;
    uint32_t loc_408;
    uint32_t loc_40c;
    uint32_t loc_410;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    unsigned zf;

    xi_st32(pnx_sp0 + (-1028), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-1032), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-1036), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(in_edi));
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    ecx = (uint32_t)(uintptr_t)(self);
    edx = pnx_sp0_src - 0x400u - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    loc_404 = ebx;
    loc_408 = in_ebp;
    loc_40c = in_esi;
    loc_410 = in_edi;
L_10067c75: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, eax + edx), (uint8_t)((uint8_t)t1));
    if ((uint8_t)t1 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t1;
        loc_404 = xi_ld32(pnx_sp0 + (-1028));
        loc_408 = xi_ld32(pnx_sp0 + (-1032));
        loc_40c = xi_ld32(pnx_sp0 + (-1036));
        loc_410 = xi_ld32(pnx_sp0 + (-1040));
        goto L_10067c75;
    }
    ecx = (ecx & 0xffffff00u) | t1;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg + 4u));
    edi = t2;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (0u ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t3 = edi - ~ecx;
    t4 = ecx;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-1024));
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (0u ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t5 = edi;
    esi = t3;
    edi = t5 - 1u;
    ecx = ~t4 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (0u ? (uint32_t)-4 : 4u); edi += (0u ? (uint32_t)-4 : 4u); ecx--; }
    ecx = ~t4 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (0u ? (uint32_t)-1 : 1u); edi += (0u ? (uint32_t)-1 : 1u); ecx--; }
    xi_st32(pnx_sp0 + (-1044), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
    script_value_set_string(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), 0u, reg_edi, (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), reg_esi, (pnx_sp0_src - 0x418u), &reg_ecx, out_edx);
    t6 = (*out_edx);
    edx = t6;
    reg_ebx = xi_ld32(pnx_sp0 + (-1028));
    reg_esi = xi_ld32(pnx_sp0 + (-1036));
    reg_edi = xi_ld32(pnx_sp0 + (-1040));
    reg_ebp = xi_ld32(pnx_sp0 + (-1032));
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
}
