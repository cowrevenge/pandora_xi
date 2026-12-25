/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102642b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CDynamicOutputPin_NonDelegatingQueryInterface_102642b0.h"
#include "CBasePin_NonDelegatingQueryInterface_102625c0.h"
#include "GetInterface_10265b00.h"

void CDynamicOutputPin_NonDelegatingQueryInterface(uint32_t arg1, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
unsigned af;
    unsigned cf;
    uint32_t eax;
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
    t1 = arg_0x8;
    esi = t1;
    edi = 0x1033e2a8u;
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint32_t a = xi_ld32(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld32(XI_PTR(unsigned char *, edi) + (0)), r = (uint32_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 31 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 31) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; if (!zf) break; }
    if (!zf)
    {
        eax = t1;
        goto L_102642f5;
    }
    if (arg1 == 0u) goto L_102642e5;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = GetInterface(arg1 + 0xa0u, arg3, (pnx_esp - 0xcu));
    t3 = (*out_edx);
    *out_edx = t3;
    return;
L_102642e5: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = GetInterface(0u, arg3, (pnx_esp - 0xcu));
    t5 = (*out_edx);
    *out_edx = t5;
    return;
L_102642f5: ;
    arg_0x8 = (uint32_t)(eax);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = 0u;
    CBasePin_NonDelegatingQueryInterface(arg_0x4, arg_0xc, in_df, pnx_esp, arg_0x4, arg_0x8, arg_0xc, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
}
