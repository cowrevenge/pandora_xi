/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ec0d0 */
#define XI_TYPED
#include "YkWndList_create_step_ClearWords_101ec0d0.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "YkWindows_InitFields1CTo3C_101ec3c0.h"

void YkWndList_create_step_ClearWords(struct o_101ec0d0_0 *param_1, struct o_101ec0d0_1 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (uintptr_t)((struct o_100224d0_v747 *)(*out_ecx));
    (NetCellFont_ClearWords(((struct o_100224d0_v747 *)(*out_ecx))), 0u);
    param_1->f_e = (uint16_t)0xffff;
    param_1->f_8 = 0;
    param_1->f_c = (uint8_t)1;
    param_1->f_44 = (uint8_t)0;
    param_1->f_48 = 0;
    param_1->f_4c = 0;
    param_1->f_0 = (uintptr_t)c_10339eb8;
    param_1->f_2e = (uint16_t)0;
    (YkWindows_InitFields1CTo3C((struct o_101ec3c0_0 *)in_esi), 0u);
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndList_create_step_ClearWords(a0, a1, a2, a3, a4, a5) YkWndList_create_step_ClearWords((struct o_101ec0d0_0 *)(uintptr_t)(a0), (struct o_101ec0d0_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
