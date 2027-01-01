/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019d770 */
#define XI_TYPED
#include "TextInputFiles_CtorCachingSettings_1019d770.h"
#include "FsGameConfigMenu_ctor_10196980.h"
#include "Settings_CacheValues_1019d8b0.h"

void TextInputFiles_CtorCachingSettings(struct o_1019d770_0 *param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    t1 = (XI_AT(-8) FsGameConfigMenu_ctor((struct o_10196980_0 *)param_1, (*out_edx), out_ecx, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    param_1->f_0 = (uintptr_t)c_10337140;
    (XI_AT(-8) Settings_CacheValues((struct o_1019d8b0_0 *)param_1, (*out_eax), out_ecx, out_edx));
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_CtorCachingSettings(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) TextInputFiles_CtorCachingSettings((struct o_1019d770_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
