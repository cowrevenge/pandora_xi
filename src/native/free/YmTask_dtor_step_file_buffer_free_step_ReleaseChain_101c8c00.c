/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c8c00 */
#define XI_TYPED
#include "YmTask_dtor_step_file_buffer_free_step_ReleaseChain_101c8c00.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "YmResource_fn_10071050_10071050.h"

void YmTask_dtor_step_file_buffer_free_step_ReleaseChain(uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    struct o_10004ed0_0 *eax;
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    if (g_10662f18 != 0)
    {
        eax = g_10662f18;
        if (eax->f_0 != 0)
        {
            ecx = eax->f_0;
            *out_eax = (uintptr_t)eax;
            *out_edx = in_edx;
            {
                pnx_callee_eax = (*out_eax);
                t1 = (XI_AT(-4) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)ecx, reg_edi, (*out_edx), reg_esi, (struct o_10071ec0_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t2 = (*out_edx);
            {
                reg_ecx = (uintptr_t)(&g_10662f18);
                (XI_AT(-4) YmResource_fn_10071050((*out_eax), reg_edi, reg_esi, &reg_ecx, out_edx));
            }
            g_10662f18 = 0;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_dtor_step_file_buffer_free_step_ReleaseChain(a0, a1, a2, a3, a4, a5) (XI_SP(a3) YmTask_dtor_step_file_buffer_free_step_ReleaseChain((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
