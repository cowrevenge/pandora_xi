/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f5e3b */
#define XI_TYPED
#include "D3DX_reset_input_controller_102f5e3b.h"

uintptr_t D3DX_reset_input_controller(void *self, struct o_102f5e3b_1 *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_102f5e3b_v1 *t1;
    uint32_t t2;
    uint32_t t3;
    struct o_100013c0_t3 *t4;
    uintptr_t t5;
    uint32_t t6;
    t1 = arg1->f_18c;
    t1->f_10 = (uint8_t)0u;
    t1->f_11 = (uint8_t)0u;
    t1->f_0 = (uintptr_t)c_102f5da8;
    t1->f_14 = (uint8_t)1u;
    *out_edx = in_edx;
    XI_CALL_AT(-4, (uintptr_t)arg1->f_0->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)arg1);
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    *out_eax = (uintptr_t)arg1->f_190;
    *out_edx = t3;
    t4 = arg1->f_190;
    XI_CALL_AT(-8, (uintptr_t)t4->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)t2, (uintptr_t)0u, 1u, (uintptr_t)arg1);
    t5 = (uint32_t)(*out_eax);
    t6 = (uint32_t)(*out_edx);
    arg1->f_8c = 0u;
    *out_edx = t6;
    return t5;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_reset_input_controller(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) D3DX_reset_input_controller((void *)(uintptr_t)(a0), (struct o_102f5e3b_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
