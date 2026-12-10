/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028a240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdIO_string_scan_small_1028a240.h"
#include "SqmdSort_return_false_indirect_1029b5d0.h"

uint32_t sqmdIO_string_scan_small(uint32_t arg1, uint32_t in_df, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t2;
    unsigned zf;
    const unsigned char *sp0 = pnx_sp0 + (0);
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
    if (xi_ld8(XI_PTR(unsigned char *, arg1 + ~ecx - 2u)) != 0x2fu)
    {
        ecx = ~ecx - 1u;
        goto L_1028a262;
    }
    *out_edx = arg1;
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
L_1028a262: ;
    *out_edx = arg1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-44)));
    t1 = (SqmdSort_return_false_indirect(&pnx_callee_eax), 0u);
    t2 = in_edx;
    *out_edx = t2;
    return t1 & 0xffffff00u;
    return eax;
}
