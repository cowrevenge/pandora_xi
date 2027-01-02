/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1017af80 */
#define XI_TYPED
#include "VCalibrate2_es_anmo_inner_step_1017af80.h"
#include "zone_do_FindEntryByName_1017afe0.h"

void VCalibrate2_es_anmo_inner_step(uintptr_t param_1, uintptr_t param_2, struct o_1017af80_2 *param_3, struct o_100384b0_1 *param_4, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_2;
    *out_ebx = (*out_ecx);
    uint32_t iVar1;
    uintptr_t piVar2;
    if ((((struct o_1017af80_1 *)param_2)->f_0 != 0) && (((XI_AT(-32) zone_do_FindEntryByName(0u, (struct o_1017afe0_1 *)param_2, (struct o_1017afe0_2 *)param_3, (struct o_100384b0_v27 *)param_4, (uintptr_t)param_4, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebx, in_edi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax)), ((int32_t)param_3->f_14) != 0))
    {
        return;
    }
    iVar1 = 0;
    piVar2 = (uint32_t)((uint32_t)param_1 + 0x60);
    while ((((struct o_1017af80_v24 *)piVar2)->f_0 == 0) || (((XI_AT(-32) zone_do_FindEntryByName(0u, (struct o_1017afe0_1 *)((struct o_1017af80_v24 *)piVar2), (struct o_1017afe0_2 *)param_3, (struct o_100384b0_v27 *)param_4, (uintptr_t)param_4, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebx, in_edi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax)), ((int32_t)param_3->f_14) == 0))
    {
        iVar1 = iVar1 + 1;
        piVar2 = (uintptr_t)(&((struct o_1017af80_v24 *)piVar2)->a_4c[11]);
        if (1 < iVar1)
        {
            return;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_es_anmo_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) VCalibrate2_es_anmo_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_1017af80_2 *)(uintptr_t)(a2), (struct o_100384b0_1 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
