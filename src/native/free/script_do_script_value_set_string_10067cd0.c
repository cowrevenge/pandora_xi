/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10067cd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_do_script_value_set_string_10067cd0.h"
#include "script_value_set_string_100679e0.h"

uint32_t script_do_script_value_set_string(unsigned char *self, uint32_t param_2, uint32_t eax, uint32_t ebp, uint32_t ebx, uint32_t ecx, uint32_t edi, uint32_t edx, uint32_t esi, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t reg_ebp = ebp;
    uint32_t reg_ebx = ebx;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = edi;
    uint32_t reg_edx = edx;
    uint32_t reg_esi = esi;
    unsigned af;
    unsigned cf;
    uint32_t v_eax;
    uint32_t v_ecx;
    uint32_t v_edi;
    uint32_t v_edx;
    uint32_t v_esi;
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
    unsigned zf;

    xi_st32(pnx_sp0 + (-1028), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-1032), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-1036), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(edi));
    v_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    v_ecx = (uint32_t)(uintptr_t)(self);
    v_edx = pnx_sp0_src - 0x400u - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    loc_404 = ebx;
    loc_408 = ebp;
    loc_40c = esi;
    loc_410 = edi;
L_10067ce5: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, v_eax));
    xi_st8(XI_PTR(unsigned char *, v_eax + v_edx), (uint8_t)((uint8_t)t1));
    if ((uint8_t)t1 != 0u)
    {
        v_eax = v_eax + 1u;
        v_ecx = (v_ecx & 0xffffff00u) | t1;
        loc_404 = xi_ld32(pnx_sp0 + (-1028));
        loc_408 = xi_ld32(pnx_sp0 + (-1032));
        loc_40c = xi_ld32(pnx_sp0 + (-1036));
        loc_410 = xi_ld32(pnx_sp0 + (-1040));
        goto L_10067ce5;
    }
    v_ecx = (v_ecx & 0xffffff00u) | t1;
    t2 = param_2;
    v_edi = t2;
    v_eax = 0u;
    v_ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (v_ecx) { { uint8_t a = (uint8_t)v_eax, b = xi_ld8(XI_PTR(unsigned char *, v_edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } v_edi += (0u ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t3 = v_edi - ~v_ecx;
    t4 = v_ecx;
    v_edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-1024));
    v_ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while (v_ecx) { { uint8_t a = (uint8_t)v_eax, b = xi_ld8(XI_PTR(unsigned char *, v_edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } v_edi += (0u ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t5 = v_edi;
    v_esi = t3;
    v_edi = t5 - 1u;
    v_ecx = ~t4 >> 2u;
    while (v_ecx) { xi_st32(XI_PTR(unsigned char *, v_edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, v_esi)))); v_esi += (0u ? (uint32_t)-4 : 4u); v_edi += (0u ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-1044), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
    v_ecx = ~t4 & 3u;
    while (v_ecx) { xi_st8(XI_PTR(unsigned char *, v_edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, v_esi)))); v_esi += (0u ? (uint32_t)-1 : 1u); v_edi += (0u ? (uint32_t)-1 : 1u); ecx--; }
    script_value_set_string(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), xi_ld32(pnx_sp0 + (-1044)), 0u, reg_edi, (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), reg_esi, (pnx_sp0_src - 0x418u), &reg_ecx, &reg_edx);
    reg_ebx = xi_ld32(pnx_sp0 + (-1028));
    reg_esi = xi_ld32(pnx_sp0 + (-1036));
    reg_edi = xi_ld32(pnx_sp0 + (-1040));
    reg_ebp = xi_ld32(pnx_sp0 + (-1032));
    return (uint32_t)(uintptr_t)(self);
}
