/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e7580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_strnicmp_wrapper_100e7580_100e7580.h"
#include "free_strnicmp_10325d40_10325d40.h"

uint32_t free_strnicmp_wrapper_100e7580(uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
unsigned af;
    unsigned cf;
    uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t edi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    unsigned zf;
    edi = arg2 + 0xb4u;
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
    free_strnicmp_10325d40(arg1 + 0xb4u, arg2 + 0xb4u, t1, in_eax, 0u, 0u, (*out_ecx), arg2 + 0xb4u, 0u, arg2 + 0xb4u, &pnx_callee_edx);
    return (uint32_t)(eax);
}
