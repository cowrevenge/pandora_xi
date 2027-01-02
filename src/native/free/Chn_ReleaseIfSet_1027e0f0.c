/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027e0f0 */
#define XI_TYPED
#include "Chn_ReleaseIfSet_1027e0f0.h"
#include "SqMatrixConnect_ReleaseConnection_1027e3d0.h"

uintptr_t Chn_ReleaseIfSet(uintptr_t param_1, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t ecx;
    if (((struct o_1027e0f0_0 *)param_1)->f_1c == 0u)
    {
        goto L_1027e104;
    }
    eax = (uintptr_t)((struct o_1027e0f0_0 *)param_1);
    ecx = ((struct o_1027e0f0_0 *)param_1)->f_1c;
    param_1 = eax;
    {
        *out_ecx = ecx;
        *out_eax = (XI_AT(0) SqMatrixConnect_ReleaseConnection(in_edx, reg_esi, param_1, &pnx_callee_eax, out_ecx, out_edx));
    }
    return (*out_eax);
L_1027e104:;
    return (*out_eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Chn_ReleaseIfSet(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a1) Chn_ReleaseIfSet((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
