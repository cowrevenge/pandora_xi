/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f5e83 */
#define XI_TYPED
#include "D3DX_jinit_input_controller_102f5e83.h"

void D3DX_jinit_input_controller(void *self, struct o_102f5e83_1 *arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t *t1;
    struct o_102f5e83_v7 *t2;
    uintptr_t t3;
    *out_eax = (uintptr_t)arg1->f_4;
    *out_edx = in_edx;
    t1 = arg1->f_4;
    t2 = (struct o_102f5e83_v7 *)((struct o_102f5e83_v7 *)(XI_CALL_AT(0, (uintptr_t)(*t1), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)self, (uintptr_t)arg1, (uintptr_t)0u, (uintptr_t)0x18u)));
    t3 = (*out_edx);
    arg1->f_18c = (uintptr_t)t2;
    t2->f_10 = (uint8_t)0u;
    t2->f_11 = (uint8_t)0u;
    t2->f_0 = (uintptr_t)c_102f5da8;
    t2->f_4 = (uintptr_t)c_102f5e3b;
    t2->f_8 = (uintptr_t)c_102f5d6e;
    t2->f_c = (uintptr_t)c_102f5e72;
    t2->f_14 = (uint8_t)1u;
    *out_edx = t3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jinit_input_controller(a0, a1, a2, a3, a4, a5) (XI_SP(a3) D3DX_jinit_input_controller((void *)(uintptr_t)(a0), (struct o_102f5e83_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
