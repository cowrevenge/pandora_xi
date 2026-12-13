/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b0330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqParserLoad_102b0330.h"
#include "fn_10313fa8_10313fa8.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqParserLoad(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    t1 = (XI_GLOBAL(uint32_t, 0x103d3c84u));
    xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)((uint8_t)t1));
    if (arg2 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | t1;
        goto L_102b03b1;
    }
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
L_102b0346: ;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = fn_10313fa8(arg1, 0x3ffu, arg2, in_edi, machine_eax, 0u, in_ecx);
    t3 = in_ecx;
    t4 = machine_edx;
    if (t2 == 0u)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        goto L_102b037f;
    }
    ecx = t3;
    edx = t4;
    t5 = (XI_GLOBAL(uint32_t, 0x109aebc8u)) + 1u;
    XI_GLOBAL(uint32_t, 0x109aebc8u) = (uint32_t)(t5);
;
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
    if (~ecx - 1u != 1u) goto L_102b03b1;
    ecx = ~ecx - 1u;
    t6 = (XI_GLOBAL(uint32_t, 0x103d3c84u));
    xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)((uint8_t)t6));
    ecx = (ecx & 0xffffff00u) | t6;
    goto L_102b0346;
L_102b037f: ;
    if ((xi_ld8(XI_PTR(unsigned char *, arg2) + (12)) & 0x10u) == 0u)
    {
        *out_eax = eax;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
        t7 = (sq_debug_printf(0x103b379cu, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t8 = in_ecx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
        t9 = (sq_debug_printf(0x103bf72cu, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        eax = t9;
    }
    return eax & 0xffffff00u;
L_102b03b1: ;
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
    return eax;
}
