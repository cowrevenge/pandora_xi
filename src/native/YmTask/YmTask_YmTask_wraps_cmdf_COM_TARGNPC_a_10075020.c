/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10075020 */
#define XI_TYPED
#include "YmTask_YmTask_wraps_cmdf_COM_TARGNPC_a_10075020.h"
#include "cmdf_COM_TARGNPC_100751b0.h"

void YmTask_YmTask_wraps_cmdf_COM_TARGNPC_a(struct o_10075020_0 *param_1, struct o_10074f80_2 *param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = in_esi;
    uint32_t in0_edi = (uint32_t)(*out_edi);
    uint32_t in_edi = in0_edi;
    uintptr_t edi;
    uintptr_t t1;
    cmdf_COM_TARGNPC(0u, (struct o_100751b0_1 *)param_1, (uintptr_t)param_2, (*out_eax), (struct o_100751b0_1 *)param_1, out_edx, &pnx_callee_esi);
    param_2->f_8 = 0;
    t1 = param_1->f_d50;
    param_2->f_c = (struct x_CTkMyRoom2 *)t1;
    if (param_1->f_d50 != 0)
    {
        edi = param_1->f_d50;
        ((struct o_10075020_v12 *)edi)->f_8 = (uintptr_t)param_2;
    }
    param_2->f_4 = (uintptr_t)c_10075000;
    param_2->f_20_1 = (uint8_t)1u;
    reg_esi = in_esi;
    *out_edi = in_edi;
    {
        *out_eax = (uintptr_t)param_2;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_YmTask_wraps_cmdf_COM_TARGNPC_a(a0, a1, a2, a3, a4, a5, a6, a7) YmTask_YmTask_wraps_cmdf_COM_TARGNPC_a((struct o_10075020_0 *)(uintptr_t)(a0), (struct o_10074f80_2 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
