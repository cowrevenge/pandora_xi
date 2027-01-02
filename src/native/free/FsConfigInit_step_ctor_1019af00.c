/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019af00 */
#define XI_TYPED
#include "FsConfigInit_step_ctor_1019af00.h"
#include "FsGameConfigMenu_ctor_10196980.h"

void FsConfigInit_step_ctor(struct o_1019af00_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    (XI_AT(-8) FsGameConfigMenu_ctor((struct o_10196980_0 *)param_1, (*out_edx), out_ecx, out_edx));
    param_1->f_4c = (uint16_t)0u;
    param_1->f_4e = (uint16_t)0u;
    param_1->f_50 = (uint16_t)0u;
    param_1->f_52 = (uint16_t)0u;
    param_1->f_20 = (uint8_t)0u;
    param_1->f_21 = (uint8_t)0u;
    param_1->f_22 = (uint8_t)0u;
    param_1->f_34 = 0u;
    param_1->f_38 = 0u;
    param_1->f_3c = 0u;
    param_1->f_44 = 0u;
    param_1->f_2c = 0u;
    param_1->f_0 = (uintptr_t)c_10336e58;
    param_1->f_30 = 0x19u;
    param_1->f_28 = 3u;
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfigInit_step_ctor(a0, a1, a2, a3, a4, a5) (XI_SP(a1) FsConfigInit_step_ctor((struct o_1019af00_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
