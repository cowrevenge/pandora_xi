/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10289f50 */
#define XI_TYPED
#include "SqopTrack_in_file_sqxfXformM_10289f50.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqxfXformM_Init_10289f70.h"

void SqopTrack_in_file_sqxfXformM(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    struct o_10289f50_v3 *uVar1;
    uVar1 = ((XI_AT(-20) SqMem_AllocZeroed(1u, 92u, (uintptr_t)(&g_103b9728), 28u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), ((struct o_10289f50_v3 *)(*out_eax)));
    (SqxfXformM_Init(((void *)(*out_ecx)), (uintptr_t)uVar1, (uintptr_t)uVar1), 0u);
    *out_eax = (uintptr_t)uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqopTrack_in_file_sqxfXformM(a0, a1, a2, a3) (XI_SP(a0) SqopTrack_in_file_sqxfXformM((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
