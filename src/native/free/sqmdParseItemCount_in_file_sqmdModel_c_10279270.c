/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10279270 */
#define XI_TYPED
#include "sqmdParseItemCount_in_file_sqmdModel_c_10279270.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "sqmdModelPreallocate_10279130.h"

void sqmdParseItemCount_in_file_sqmdModel_c(struct o_10279270_0 *param_1, uintptr_t param_2, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    char cVar1;
    uint32_t uVar2;
    cVar1 = (XI_AT(-24) sqmdModelPreallocate(((void *)(*out_ecx)), in_esi, in_edi, in_eax, (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, out_edx));
    if (cVar1 != '\0')
    {
        uVar2 = (uint32_t)((XI_AT(-28) SqMem_AllocZeroed(in_edi, 4u, (uintptr_t)(&g_103b37ec), 1243u, 0u, 0u, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
        param_1->f_4c = uVar2;
        uVar2 = (uint32_t)((XI_AT(-44) SqMem_AllocZeroed(in_edi, 4u, (uintptr_t)(&g_103b37ec), 1244u, 0u, 0u, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
        param_1->f_50 = uVar2;
        uVar2 = (uint32_t)((XI_AT(-60) SqMem_AllocZeroed(in_edi, 4u, (uintptr_t)(&g_103b37ec), 1245u, 0u, 0u, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
        param_1->f_98 = uVar2;
        uVar2 = (uint32_t)((XI_AT(-76) SqMem_AllocZeroed(in_edi, 4u, (uintptr_t)(&g_103b37ec), 1246u, 0u, 0u, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
        param_1->f_9c = uVar2;
        uVar2 = (uint32_t)((XI_AT(-28) SqMem_AllocZeroed(in_edi, 4u, (uintptr_t)(&g_103b37ec), 1247u, 0u, 0u, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
        param_1->f_a0 = uVar2;
        uVar2 = ((XI_AT(-44) SqMem_AllocZeroed(in_edi, 4u, (uintptr_t)(&g_103b37ec), 1248u, 0u, 0u, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        param_1->f_54 = uVar2;
        param_1->f_5c = param_2;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdParseItemCount_in_file_sqmdModel_c(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) sqmdParseItemCount_in_file_sqmdModel_c((struct o_10279270_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
