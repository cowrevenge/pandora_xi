/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10264cd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseAllocator_NonDelegatingQueryInterface_10264cd0.h"
#include "CUnknown_NonDelegatingQueryInterface_10265a50.h"
#include "GetInterface_10265b00.h"

void CBaseAllocator_NonDelegatingQueryInterface(uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    unsigned zf;
    t1 = arg_0x8;
    t2 = arg_0x4;
    esi = t1;
    edi = 0x1033e8c8u;
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint32_t a = xi_ld32(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld32(XI_PTR(unsigned char *, edi) + (0)), r = (uint32_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 31 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 31) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; if (!zf) break; }
    if (zf)
    {
        edx = t2;
        goto L_10264d16;
    }
    eax = t1;
    edx = t2;
    esi = eax;
    edi = 0x1033e8b8u;
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint32_t a = xi_ld32(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld32(XI_PTR(unsigned char *, edi) + (0)), r = (uint32_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 31 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 31) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; if (!zf) break; }
    if (!zf) goto L_10264d07;
    if (xi_ld32(XI_PTR(unsigned char *, edx) + (92)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, edx) + (92));
        goto L_10264d16;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, edx) + (92));
L_10264d07: ;
    arg_0x8 = (uint32_t)(eax);
    arg_0x4 = (uint32_t)(edx);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    CUnknown_NonDelegatingQueryInterface((uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (8))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (12))), &pnx_callee_eax); return;
L_10264d16: ;
    if (edx == 0u) goto L_10264d2d;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t3 = GetInterface(edx + 0xcu, arg3);
    t4 = in_edx;
    *out_edx = t4;
    return;
L_10264d2d: ;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t5 = GetInterface(0u, arg3);
    t6 = in_edx;
    *out_edx = t6;
    return;
}
