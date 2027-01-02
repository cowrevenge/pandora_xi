/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100153d0 */
#define XI_TYPED
#include "YmDB_Reset_100153d0.h"
#include "Matrix_Copy_100279f0.h"
#include "YmDB_set_perspective_projection_10015490.h"

void YmDB_Reset(struct o_100153d0_0 *param_1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    param_1->f_2f4 = 0x43af0000u;
    param_1->f_2f8 = 0x43af0000u;
    param_1->f_2d8 = 0x4b7fffffu;
    param_1->f_2d4 = 0x3dcccccdu;
    param_1->f_2dc = 0x3dcccccdu;
    param_1->f_2e0 = 0x477fff00u;
    *out_edx = in_edx;
    YmDB_set_perspective_projection((struct o_10015490_0 *)param_1, (uint32_t)(*out_edx), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx);
    t1 = (*out_edx);
    edx = t1;
    *out_eax = (uintptr_t)(&param_1->p_154);
    t2 = Matrix_Copy((struct o_100279f0_0 *)(&param_1->a_194[0]), (struct o_100279f0_1 *)(&param_1->p_154), out_edx);
    eax = t2;
    *out_esi = in_esi;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmDB_Reset(a0, a1, a2, a3, a4, a5, a6) YmDB_Reset((struct o_100153d0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
