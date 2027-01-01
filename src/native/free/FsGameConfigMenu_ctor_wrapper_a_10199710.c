/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10199710 */
#define XI_TYPED
#include "FsGameConfigMenu_ctor_wrapper_a_10199710.h"
#include "FsGameConfigMenu_ctor_10196980.h"

void FsGameConfigMenu_ctor_wrapper_a(struct o_10199710_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    (XI_AT(-8) FsGameConfigMenu_ctor((struct o_10196980_0 *)param_1, (*out_edx), out_ecx, out_edx));
    param_1->f_0 = (struct o_10199850_v253 *)c_10336d20;
    param_1->f_20 = (uint8_t)0u;
    param_1->f_21 = (uint8_t)0u;
    param_1->f_22 = (uint8_t)0u;
    param_1->f_23 = (uint8_t)0u;
    param_1->f_38 = 0u;
    param_1->f_40 = 0u;
    param_1->f_24 = 5u;
    param_1->f_28 = 0x64u;
    param_1->f_3c = 8u;
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsGameConfigMenu_ctor_wrapper_a(a0, a1, a2, a3, a4, a5) (XI_SP(a1) FsGameConfigMenu_ctor_wrapper_a((struct o_10199710_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
