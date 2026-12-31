/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a9f90 */
#define XI_TYPED
#include "sqVtxAllocateField_wrapper_102a9f90.h"
#include "sqVtxAllocateField_102a99a0.h"

void sqVtxAllocateField_wrapper(struct o_102a9f90_0 *param_1, uintptr_t in_eax, struct o_102a9600_r *in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    struct o_100ff920_3 *iVar1;
    uint32_t iVar2;
    if (param_1->f_5c == 0)
    {
        ((XI_AT(-20) sqVtxAllocateField((struct o_102a99a0_0 *)in_esi, 2u, 2u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
    }
    iVar1 = param_1->f_5c;
    iVar2 = 0;
    if (((int32_t)0) < ((int32_t)param_1->f_14))
    {
        do
        {
            iVar1->a_0[(int32_t)iVar2].f_0 = 0;
            iVar1->a_0[(int32_t)iVar2].f_4 = 0;
            iVar2 = iVar2 + 1;
        }
        while (((int32_t)iVar2) < ((int32_t)param_1->f_14));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqVtxAllocateField_wrapper(a0, a1, a2, a3, a4, a5) (XI_SP(a3) sqVtxAllocateField_wrapper((struct o_102a9f90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_102a9600_r *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
