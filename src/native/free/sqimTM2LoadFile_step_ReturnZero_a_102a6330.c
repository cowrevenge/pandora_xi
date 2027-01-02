/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a6330 */
#define XI_TYPED
#include "sqimTM2LoadFile_step_ReturnZero_a_102a6330.h"
#include "SqScriptRead_ReturnZero_1028a100.h"
#include "game_do_fread_10298a60.h"
#include "sqIOSwapBytes_10292150.h"

void sqimTM2LoadFile_step_ReturnZero_a(struct o_102a6330_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = in_esi;
    uintptr_t uVar1;
    uint32_t iVar2;
    uintptr_t uVar3;
    uVar3 = ((uint32_t)param_2 * 4) + 0x18;
    uVar1 = (uint32_t)uVar3 & 0x8000000f;
    if (((int)((uint32_t)uVar1)) < 0)
    {
        uVar1 = ((((uint32_t)uVar1) - 1) | 0xfffffff0) + 1;
    }
    if (((uint32_t)uVar1) != 0)
    {
        uVar3 = (uint32_t)uVar3 + (0x10 - ((uint32_t)uVar1));
    }
    uVar1 = (XI_AT(-32) game_do_fread(param_3, (uintptr_t)param_1, 1, uVar3, (*out_eax), 0u, in_esi, &pnx_callee_ecx, out_edx));
    if (uVar1 != uVar3)
    {
        *out_eax = 0;
        return;
    }
    iVar2 = (uint32_t)(SqScriptRead_ReturnZero(out_eax), (*out_eax));
    if (iVar2 != 0)
    {
        *out_eax = (XI_AT(-28) sqIOSwapBytes(((void *)(*out_ecx)), 8, (*out_eax), (*out_edx), (uintptr_t)param_1, 2, out_eax, &pnx_callee_ecx, out_edx));
        *out_eax = (XI_AT(-40) sqIOSwapBytes(((void *)(*out_ecx)), 4, (*out_eax), (*out_edx), (uintptr_t)(&param_1->f_10), param_2, out_eax, &pnx_callee_ecx, out_edx));
    }
    *out_eax = uVar3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqimTM2LoadFile_step_ReturnZero_a(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) sqimTM2LoadFile_step_ReturnZero_a((struct o_102a6330_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
