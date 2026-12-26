/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d7ea0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_do_md5_init_second_copy_wrapper_100d7ea0.h"
#include "NetCellFont_do_md5_init_second_copy_100d7ed0.h"

void NetCellFont_do_md5_init_second_copy_wrapper(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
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
    uint32_t t1;
    unsigned zf;
    edi = arg2;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t1 = ~ecx - 1u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (NetCellFont_do_md5_init_second_copy(arg1, arg2, arg3, t1, in_df, 0u, edi, 0u, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_edx), pnx_callee_eax);
    return;
}
