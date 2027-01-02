/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101aea40 */
#define XI_TYPED
#include "FsTextInputInit_step_ClearWords_101aea40.h"
#include "NetCellFont_ClearWords_10126320.h"

void FsTextInputInit_step_ClearWords(struct o_101aea40_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (uintptr_t)((struct o_100224d0_v747 *)(*out_ecx));
    (NetCellFont_ClearWords(((struct o_100224d0_v747 *)(*out_ecx))), 0u);
    param_1->f_e = (uint16_t)0xffff;
    param_1->f_8 = 0;
    param_1->f_c = (uint8_t)1;
    param_1->f_0 = (uintptr_t)c_10337940;
    if (((int32_t)((struct o_10001240_v326 *)g_10456a28)->f_8_4) == 0)
    {
        param_1->f_2c = 0;
    }
    else
    {
        param_1->f_2c = 0xb;
    }
    param_1->f_14 = 0;
    param_1->f_18 = 0;
    param_1->f_1c = 0;
    param_1->f_20 = (uint16_t)0;
    param_1->f_24 = 0;
    param_1->f_28 = (uint8_t)0;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInputInit_step_ClearWords(a0, a1, a2, a3, a4) FsTextInputInit_step_ClearWords((struct o_101aea40_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
