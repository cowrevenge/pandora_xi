/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102625c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBasePin_NonDelegatingQueryInterface_102625c0.h"
#include "CUnknown_NonDelegatingQueryInterface_10265a50.h"
#include "GetInterface_10265b00.h"

void CBasePin_NonDelegatingQueryInterface(uint32_t arg1, uint32_t arg3, uint32_t in_df, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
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
    unsigned zf;
    t1 = arg_0x8;
    esi = t1;
    edi = 0x1033e978u;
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
        goto L_10262605;
    }
    if (arg1 == 0u) goto L_102625f3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = GetInterface(arg1 + 0xcu, arg3, (pnx_esp - 0xcu));
    return;
L_102625f3: ;
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_eax = GetInterface(0u, arg3, (pnx_esp - 0xcu));
    return;
L_10262605: ;
    esi = eax;
    edi = 0x1033e828u;
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint32_t a = xi_ld32(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld32(XI_PTR(unsigned char *, edi) + (0)), r = (uint32_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 31 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 31) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; if (!zf) break; }
    if (!zf) goto L_10262632;
    if (arg1 == 0u) goto L_102625f3;
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_eax = GetInterface(arg1 + 0x10u, arg3, (pnx_esp - 0xcu));
    return;
L_10262632: ;
    arg_0x8 = (uint32_t)(eax);
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_edx = 0u;
    CUnknown_NonDelegatingQueryInterface(arg_0x4, arg_0x8, arg_0xc, pnx_esp, (uint32_t *)(uintptr_t)(out_eax)); return;
    return;
}
