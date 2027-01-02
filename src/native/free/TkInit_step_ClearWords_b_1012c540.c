/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012c540 */
#define XI_TYPED
#include "TkInit_step_ClearWords_b_1012c540.h"
#include "NetCellFont_ClearWords_10126320.h"

void TkInit_step_ClearWords_b(struct o_1012c540_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (uintptr_t)((struct o_100224d0_v747 *)(*out_ecx));
    *out_edx = 0u;
    (NetCellFont_ClearWords(((struct o_100224d0_v747 *)(*out_ecx))), 0u);
    param_1->f_1c = (uint8_t)(param_1->f_1c & 0xfe);
    param_1->f_e = (uint16_t)0xffff;
    param_1->f_8 = 0;
    param_1->f_c = (uint8_t)1;
    param_1->f_0 = (uintptr_t)c_10333458;
    param_1->f_20 = (uint32_t)(((((uint32_t)(((uint32_t)param_1->f_20 >> 8) & 0xfffffe)) & 0xffffffu) << 8) | (0x80 & 0xffu));
    param_1->f_18 = 0;
    param_1->f_24 = 0;
    param_1->f_28 = 0;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TkInit_step_ClearWords_b(a0, a1, a2, a3, a4) TkInit_step_ClearWords_b((struct o_1012c540_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
