/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c8f60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "linkshell_name_buffer_set_101c8f60.h"
#include "fn_100ed590_100ed590.h"

uint32_t linkshell_name_buffer_set(uint32_t arg1, uint32_t in_df, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        fn_100ed590(0x10662e40u, 0x10u, arg1, (pnx_esp - 0x10u), 0x10662e40u);
        XI_GLOBAL(uint8_t, 0x10662e4fu) = (uint8_t)(0u);
;
    }
    return 0x10662e40u;
    return eax;
}
