/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f5d6e */
#define XI_TYPED
#include "D3DX_start_input_pass_102f5d6e.h"
#include "D3DX_latch_quant_tables_102f5cdc.h"
#include "D3DX_per_scan_setup_102f5b66.h"

void D3DX_start_input_pass(void *self, struct o_102f5d6e_1 *arg1, uint32_t in_ebx, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uint32_t t1;
    void *t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    *out_esi = (uintptr_t)arg1;
    *out_edx = in_edx;
    t1 = (XI_AT(-16) D3DX_per_scan_setup(0u, 0u, 0u, (uint32_t)(*out_edx), 0u, 0u, 0u, 0, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx));
    t2 = ((void *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    *out_ebx = (uintptr_t)arg1;
    ((XI_AT(-16) D3DX_latch_quant_tables(t2, 0u, 0, t3, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t4 = (uintptr_t)((void *)(*out_ecx));
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    XI_CALL_AT(0, (uintptr_t)arg1->f_194->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t4, (uintptr_t)arg1);
    t6 = (uintptr_t)((void *)(*out_ecx));
    t7 = (uint32_t)(*out_edx);
    XI_CALL_AT(-12, (uintptr_t)arg1->f_184->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t6, (uintptr_t)arg1);
    t8 = arg1->f_184->f_4;
    arg1->f_18c->f_0 = t8;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_start_input_pass(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) D3DX_start_input_pass((void *)(uintptr_t)(a0), (struct o_102f5d6e_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
