/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10067990.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_eval_logical_expression_inner_step_a_shared_step_10067990.h"
#include "Allocator_Generic_10311bfb.h"

uint32_t script_eval_logical_expression_inner_step_a_shared_step(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    unsigned zf;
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
    xi_st32(self + (0), (uint32_t)(~ecx));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = Allocator_Generic(~ecx, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    xi_st32(self + (4), (uint32_t)(t1));
    if (t1 != 0u)
    {
        eax = t1;
        ecx = arg1;
        edx = eax - arg1;
L_100679be: ;
        t2 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
        xi_st8(XI_PTR(unsigned char *, ecx + edx), (uint8_t)((uint8_t)t2));
        if ((uint8_t)t2 != 0u)
        {
            eax = (eax & 0xffffff00u) | t2;
            ecx = ecx + 1u;
            goto L_100679be;
        }
    }
    xi_st32(self + (8), (uint32_t)(0u));
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
