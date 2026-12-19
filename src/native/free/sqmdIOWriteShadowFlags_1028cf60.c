/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028cf60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdIOWriteShadowFlags_1028cf60.h"
#include "fn_10312031_10312031.h"
#include "fn_10314d95_10314d95.h"

void sqmdIOWriteShadowFlags(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[348];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 308;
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
;
    xi_st32(pnx_sp0 + (-260), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(0x103d3c84u));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0x1034f7e0u));
    xi_st32(pnx_sp0 + (-276), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    xi_st32(pnx_sp0 + (-280), xi_ld32(pnx_sp0 + (-256)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0x1034f7e0u, 0x103d3c84u, eax, in_ebp, ecx, in_edx, in_esi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx, &pnx_callee_esi);
    if ((xi_ld8(XI_PTR(unsigned char *, arg3 * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (84)))) & 0x40u) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (84));
        xi_st32(pnx_sp0 + (-268), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
        xi_st32(pnx_sp0 + (-272), (uint32_t)(0x103ba2d4u));
        xi_st32(pnx_sp0 + (-276), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
        xi_st32(pnx_sp0 + (256), xi_ld32(pnx_sp0 + (-256)));
        fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0x103ba2d4u, (uint32_t)(uintptr_t)(pnx_sp0 + (-256)), eax, in_ebp, ecx, in_edx, in_esi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx, &pnx_callee_esi);
    }
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, arg3 * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (84)))) < 0)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (84));
        xi_st32(pnx_sp0 + (-268), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
        xi_st32(pnx_sp0 + (-272), (uint32_t)(0x103ba2c8u));
        xi_st32(pnx_sp0 + (-276), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
        xi_st32(pnx_sp0 + (256), xi_ld32(pnx_sp0 + (-256)));
        fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0x103ba2c8u, (uint32_t)(uintptr_t)(pnx_sp0 + (-256)), eax, in_ebp, ecx, in_edx, in_esi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx, &pnx_callee_esi);
    }
    if ((xi_ld32(XI_PTR(unsigned char *, arg3 * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (84)))) >> 8u & 8u) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (84));
        xi_st32(pnx_sp0 + (-268), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
        xi_st32(pnx_sp0 + (-272), (uint32_t)(0x103ba2bcu));
        xi_st32(pnx_sp0 + (-276), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
        xi_st32(pnx_sp0 + (256), xi_ld32(pnx_sp0 + (-256)));
        fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0x103ba2bcu, (uint32_t)(uintptr_t)(pnx_sp0 + (-256)), eax, in_ebp, ecx, in_edx, in_esi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx, &pnx_callee_esi);
    }
    if ((xi_ld32(XI_PTR(unsigned char *, arg3 * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (84)))) >> 8u & 0x20u) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (84));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (84));
        xi_st32(pnx_sp0 + (-268), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
        xi_st32(pnx_sp0 + (-272), (uint32_t)(0x103ba2b0u));
        xi_st32(pnx_sp0 + (-276), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (256), xi_ld32(pnx_sp0 + (-256)));
        fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0x103ba2b0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-256)), eax, in_ebp, ecx, in_edx, in_esi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx, &pnx_callee_esi);
        t1 = (*out_ecx);
        ecx = t1;
    }
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (~ecx - 1u > 2u)
    {
        xi_st32(pnx_sp0 + (-260), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
        xi_st32(pnx_sp0 + (-264), (uint32_t)(0x103ba2a8u));
        xi_st32(pnx_sp0 + (-268), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (256), xi_ld32(pnx_sp0 + (-248)));
        fn_10314d95(XI_CAST(unsigned char *, arg2), 0x103ba2a8u, (uint32_t)(uintptr_t)(pnx_sp0 + (-256)), eax, 0u, ecx, edi, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx);
    }
    return;
}
