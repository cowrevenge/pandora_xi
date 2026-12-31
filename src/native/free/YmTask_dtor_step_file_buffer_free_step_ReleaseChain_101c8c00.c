/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c8c00 */
#define XI_TYPED
#include "YmTask_dtor_step_file_buffer_free_step_ReleaseChain_101c8c00.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "YmResource_fn_10071050_10071050.h"

void YmTask_dtor_step_file_buffer_free_step_ReleaseChain(uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_10072610_v134 *eax;
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    if (((struct o_10662f18 *)&g_10662e98.f_80)->f_0 != 0)
    {
        eax = ((struct o_10662f18 *)&g_10662e98.f_80)->f_0;
        if (eax->f_0 != 0)
        {
            ecx = eax->f_0;
            *out_eax = (uintptr_t)eax;
            *out_edx = in_edx;
            t1 = (XI_AT(-4) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)ecx, in_edi, (*out_edx), in_esi, (struct o_10071ec0_1 *)in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t2 = (*out_edx);
            ((XI_AT(-4) YmResource_fn_10071050((uintptr_t)eax, 0u, 0u, &pnx_callee_ecx, out_edx)), 0u);
            ((struct o_10662f18 *)&g_10662e98.f_80)->f_0 = 0;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_dtor_step_file_buffer_free_step_ReleaseChain(a0, a1, a2, a3, a4, a5) (XI_SP(a3) YmTask_dtor_step_file_buffer_free_step_ReleaseChain((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
