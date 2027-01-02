/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c7952 */
#define XI_TYPED
#include "inflate_blocks_free_102c7952.h"
#include "inflate_blocks_reset_102c70f0.h"

void inflate_blocks_free(struct o_102c7952_0 *param_1, struct o_102c7952_1 *param_2, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    void *in0_ecx = ((void *)(*out_ecx));
    void *self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = ((XI_AT(-24) inflate_blocks_reset(self, (struct o_102c70f0_1 *)param_1, (struct o_102c70f0_2 *)param_2, 0, reg_edi, in_edx, reg_esi, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    t4 = (uint32_t)param_1->f_28;
    t5 = param_2->f_28;
    *out_eax = eax;
    *out_edx = edx;
    t6 = XI_CALL_AT(-20, (uintptr_t)param_2->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)t5, (uintptr_t)t4);
    t7 = (uintptr_t)((void *)(*out_ecx));
    t8 = (uint32_t)(*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
    t9 = (uint32_t)param_1->f_24;
    t10 = param_2->f_28;
    *out_eax = eax;
    *out_edx = edx;
    t11 = XI_CALL_AT(-28, (uintptr_t)param_2->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)t10, (uintptr_t)t9);
    t12 = (uintptr_t)((void *)(*out_ecx));
    t13 = (uint32_t)(*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
    t14 = param_2->f_28;
    XI_CALL_AT(-36, (uintptr_t)param_2->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)t14, (uintptr_t)param_1);
    reg_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define inflate_blocks_free(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) inflate_blocks_free((struct o_102c7952_0 *)(uintptr_t)(a0), (struct o_102c7952_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
