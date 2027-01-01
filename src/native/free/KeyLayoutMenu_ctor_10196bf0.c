/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10196bf0 */
#define XI_TYPED
#include "KeyLayoutMenu_ctor_10196bf0.h"
#include "FsGameConfigMenu_ctor_10196980.h"

void KeyLayoutMenu_ctor(struct o_10196bf0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    (XI_AT(-8) FsGameConfigMenu_ctor((struct o_10196980_0 *)param_1, (*out_edx), out_ecx, out_edx));
    param_1->f_3c = (uint16_t)0u;
    param_1->f_3e = (uint16_t)0u;
    param_1->f_40 = (uint16_t)0u;
    param_1->f_42 = (uint16_t)0u;
    param_1->f_0 = (uintptr_t)c_10336a80;
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KeyLayoutMenu_ctor(a0, a1, a2, a3, a4, a5) (XI_SP(a1) KeyLayoutMenu_ctor((struct o_10196bf0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
