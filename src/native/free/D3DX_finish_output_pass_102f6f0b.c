/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f6f0b */
#define XI_TYPED
#include "D3DX_finish_output_pass_102f6f0b.h"

uintptr_t D3DX_finish_output_pass(struct o_102f6f0b_0 *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    if (arg1->f_4a == 0u)
    {
        eax = (uintptr_t)arg1;
        edx = in_edx;
        esi = (uintptr_t)arg1->f_17c;
    }
    else
    {
        esi = (uintptr_t)arg1->f_17c;
        *out_eax = (uintptr_t)arg1;
        *out_edx = in_edx;
        XI_CALL_AT(0, (uintptr_t)arg1->f_1a4->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg1->f_1a4, (uintptr_t)arg1);
        t1 = (uint32_t)(*out_eax);
        t2 = (uint32_t)(*out_edx);
        eax = t1;
        edx = t2;
    }
    ((struct o_10038e10_v592 *)esi)->f_c = (uint32_t)(((struct o_10038e10_v592 *)esi)->f_c + 1u);
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_finish_output_pass(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) D3DX_finish_output_pass((struct o_102f6f0b_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
