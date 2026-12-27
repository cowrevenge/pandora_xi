/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10279210 */
#define XI_TYPED
#include "sqmdParseItemCount_in_file_sqmdModel_d_10279210.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "sqmdModelPreallocate_10279130.h"

void sqmdParseItemCount_in_file_sqmdModel_d(struct o_10279210_0 *param_1, uintptr_t param_2, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_2;
    *out_ecx = (uintptr_t)g_1099d204;
    uintptr_t iVar1;
    char cVar2;
    uint32_t uVar3;
    iVar1 = (uintptr_t)(&g_1099d204->a_0[(int32_t)((uint32_t)param_2)]);
    cVar2 = (XI_AT(-16) sqmdModelPreallocate((void *)((struct o_10279210_v2 *)(*out_ecx)), in_edi, in_esi, (*out_edx), (*out_edx), out_eax, &pnx_callee_ecx, out_edx));
    if (cVar2 != '\0')
    {
        uVar3 = (uint32_t)((XI_AT(-20) SqMem_AllocZeroed(in_esi, 4u, (uintptr_t)(&g_103b37ec), 1233u, 0u, 0u, in_edi, in_esi, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
        param_1->f_3c = uVar3;
        uVar3 = ((XI_AT(-20) SqMem_AllocZeroed(in_esi, 4u, (uintptr_t)(&g_103b37ec), 1234u, 0u, 0u, in_edi, in_esi, out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
        param_1->f_40 = uVar3;
        param_1->f_48 = iVar1;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdParseItemCount_in_file_sqmdModel_d(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) sqmdParseItemCount_in_file_sqmdModel_d((struct o_10279210_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
