/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022ed70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_Append_1022ed70.h"

uint32_t MenuPanels_Append(unsigned char *self, uint32_t arg1, uint32_t in_df)
{
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    unsigned zf;

    edi = arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if ((int32_t)xi_ld32(self + (20)) < (int32_t)xi_ld32(self + (0)))
    {
        eax = xi_ld32(self + (20));
        ecx = ~ecx - 1u;
        goto L_1022ed96;
    }
    return 0u;
L_1022ed96: ;
    if ((int32_t)(ecx + xi_ld32(self + (24)) + 1u) <= (int32_t)xi_ld32(self + (4)))
    {
        edi = xi_ld32(self + (24));
        goto L_1022edae;
    }
    return 0u;
L_1022edae: ;
    xi_st32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(self + (12))), (uint32_t)(edi));
    t1 = xi_ld32(self + (20)) + 1u;
    t2 = xi_ld32(self + (16));
    t3 = xi_ld32(self + (24));
    xi_st32(self + (20), (uint32_t)(t1));
    eax = t2 + t3;
    ebx = t1;
    esi = arg1;
L_1022edc3: ;
    t4 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)t4));
    if ((uint8_t)t4 != 0u)
    {
        eax = eax + 1u;
        ebx = (ebx & 0xffffff00u) | t4;
        esi = esi + 1u;
        goto L_1022edc3;
    }
    t5 = ecx + xi_ld32(self + (24)) + 1u;
    xi_st32(self + (24), (uint32_t)(t5));
    return 1u;
    return eax;
}
