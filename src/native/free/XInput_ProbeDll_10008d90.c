/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10008d90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XInput_ProbeDll_10008d90.h"

uint32_t XInput_ProbeDll(unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    if ((XI_GLOBAL(uint8_t, 0x10455c38u)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10455c38u));
        goto L_10008e09;
    }
    xi_st8(self + (3232), (uint8_t)(0u));
    eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (16));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xca0u);
L_10008db0: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t1));
    if ((uint8_t)t1 != 0u)
    {
        eax = (eax & 0xffffff00u) | t1;
        ecx = ecx + 1u;
        edx = edx + 1u;
        goto L_10008db0;
    }
    ecx = ecx + 1u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xca0u);
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t2 = (XI_GLOBAL(uint32_t, 0x1034fb68u));
    xi_st32(XI_PTR(unsigned char *, edi) + (-1), (uint32_t)(t2));
    t3 = (XI_GLOBAL(uint32_t, 0x1034fb6cu));
    xi_st32(XI_PTR(unsigned char *, edi) + (3), (uint32_t)(t3));
    t4 = (XI_GLOBAL(uint32_t, 0x1034fb70u));
    xi_st32(XI_PTR(unsigned char *, edi) + (7), (uint32_t)(t4));
    t5 = (XI_GLOBAL(uint16_t, 0x1034fb74u));
    xi_st16(XI_PTR(unsigned char *, edi) + (11), (uint16_t)((uint16_t)t5));
    t6 = (XI_GLOBAL(uint8_t, 0x1034fb76u));
    xi_st8(XI_PTR(unsigned char *, edi) + (13), (uint8_t)((uint8_t)t6));
    *out_eax = t4;
    *out_edx = (t3 & 0xffffff00u) | t6;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t7 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329134u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((t2 & 0xffff0000u) | t5), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xca0u))));
    t8 = in_ecx;
    t9 = in_edx;
    if (t7 == 0u)
    {
        eax = t7;
        goto L_10008e09;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
    t10 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329130u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
    return (t10 & 0xffffff00u) | 1u;
L_10008e09: ;
    return eax & 0xffffff00u;
    return eax;
}
