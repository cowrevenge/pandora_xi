/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10260e30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseMediaFilter_NonDelegatingQueryInterface_10260e30.h"
#include "CUnknown_NonDelegatingQueryInterface_10265a50.h"
#include "GetInterface_10265b00.h"

uint32_t CBaseMediaFilter_NonDelegatingQueryInterface(uint32_t arg1, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    uint32_t t6;
    uint32_t t7;
    unsigned zf;
    t1 = arg_0x8;
    esi = t1;
    edi = 0x1033e928u;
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
        goto L_10260e75;
    }
    if (arg1 == 0u) goto L_10260e63;
    *out_eax = arg1 + 0xcu;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = GetInterface(arg1 + 0xcu, arg3);
    t3 = in_edx;
    *out_edx = t3;
    return t2;
L_10260e63: ;
    *out_eax = 0u;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t6 = GetInterface(0u, arg3);
    t7 = in_edx;
    *out_edx = t7;
    return t6;
L_10260e75: ;
    esi = eax;
    edi = 0x1034a158u;
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint32_t a = xi_ld32(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld32(XI_PTR(unsigned char *, edi) + (0)), r = (uint32_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 31 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 31) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; if (!zf) break; }
    if (!zf) goto L_10260ea2;
    if (arg1 == 0u) goto L_10260e63;
    *out_eax = arg1 + 0xcu;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t4 = GetInterface(arg1 + 0xcu, arg3);
    t5 = in_edx;
    *out_edx = t5;
    return t4;
L_10260ea2: ;
    arg_0x8 = (uint32_t)(eax);
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    *out_edx = 0u;
    return (CUnknown_NonDelegatingQueryInterface((uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (8))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (12))), (uint32_t *)(uintptr_t)(out_eax)), *out_eax);
    return eax;
}
