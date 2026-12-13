/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c8f60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "linkshell_name_buffer_set_101c8f60.h"
#include "fn_100ed590_100ed590.h"

uint32_t linkshell_name_buffer_set(uint32_t arg1, uint32_t in_df)
{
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
    unsigned zf;
    XI_GLOBAL(uint32_t, 0x10662e40u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10662e44u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10662e48u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10662e4cu) = (uint32_t)(0u);
;
    edi = arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (~ecx - 1u < 0x14u)
    {
        ecx = ~ecx - 1u;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        fn_100ed590(0x10662e40u, 0x10u, arg1, 0x10662e40u);
        XI_GLOBAL(uint32_t, 0x10662e4fu) = (uint8_t)(0u);
;
    }
    return 0x10662e40u;
    return eax;
}
