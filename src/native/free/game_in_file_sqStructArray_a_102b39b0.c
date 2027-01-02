/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b39b0 */
#define XI_TYPED
#include "game_in_file_sqStructArray_a_102b39b0.h"
#include "game_in_file_sqStructArray_d_102b39e0.h"
#include "sqMemFree_10276110.h"

void game_in_file_sqStructArray_a(struct o_10049570_r **param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uint32_t edx;
    struct o_10049570_r *t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_eax = (uintptr_t)(*param_1);
    *out_edx = in_edx;
    t1 = *param_1;
    {
        pnx_callee_eax = (*out_eax);
        t2 = ((XI_AT(-12) game_in_file_sqStructArray_d((struct o_10005a40_v6049 *)t1, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t3 = (uint32_t)(*out_edx);
    eax = t2;
    edx = t3;
    *out_eax = eax;
    *out_edx = edx;
    t4 = (uint32_t)(XI_AT(-24) sqMemFree((uintptr_t)(*param_1), (uintptr_t)(&g_103bfe40), 0x54u, 0u, &pnx_callee_eax, out_ecx, out_edx));
    t5 = (uint32_t)(*out_edx);
    eax = t4;
    edx = t5;
    *param_1 = 0;
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = (uint32_t)eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqStructArray_a(a0, a1, a2, a3, a4) (XI_SP(a1) game_in_file_sqStructArray_a((struct o_10049570_r **)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
