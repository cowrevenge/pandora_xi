/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10067d40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_do_script_value_set_string_a_10067d40.h"
#include "script_value_set_string_100679e0.h"

uint32_t script_do_script_value_set_string_a(unsigned char *self, uint32_t in_df, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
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
    uint32_t t2;
    uint32_t t3;
    unsigned zf;

    xi_st32(pnx_sp0 + (-1028), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-1032), (uint32_t)(in_edi));
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    ecx = (uint32_t)(uintptr_t)(self);
    edx = pnx_sp0_src - 0x400u - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
L_10067d53: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, eax + edx), (uint8_t)((uint8_t)t1));
    if ((uint8_t)t1 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t1;
        goto L_10067d53;
    }
    ecx = (ecx & 0xffffff00u) | t1;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-1024));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    xi_st32(pnx_sp0 + (-1036), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
    t2 = (XI_GLOBAL(uint16_t, 0x1034f2b8u));
    xi_st16(XI_PTR(unsigned char *, edi - 1u), (uint16_t)((uint16_t)t2));
    script_value_set_string(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), in_df, reg_edi, edx, reg_esi, (pnx_sp0_src - 0x410u), &reg_ecx, out_edx);
    t3 = (*out_edx);
    *out_edx = t3;
    return (uint32_t)(uintptr_t)(self);
}
