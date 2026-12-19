/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006b900.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_do__strcmpi_wrapper_1006b900.h"
#include "script_do__strcmpi_1006b940.h"

uint32_t script_do__strcmpi_wrapper(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    unsigned zf;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)(script_do__strcmpi((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, 0u, in_df, 0u, edi, edx, 0u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t2 = (*out_ecx);
    if (t1 == 0u)
    {
        eax = 0u;
        edx = t1;
    }
    else
    {
        ecx = t2;
        edx = t1;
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
        t3 = ~ecx + xi_ld32(self + (4)) - 1u;
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t3));
        eax = edx;
    }
    *out_edx = edx;
    return eax;
    return eax;
}
