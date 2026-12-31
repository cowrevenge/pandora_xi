/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a2b60 */
#define XI_TYPED
#include "TextInputFiles_do_reload_user_data_101a2b60.h"
#include "FsMacroContainer_FsMacroContainer_reload_user_data_101a26c0.h"
#include "FsMacroContainer_incrementPage_101a2660.h"

void TextInputFiles_do_reload_user_data(struct o_101a2b60_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    *out_esi = (uintptr_t)((void *)(*out_ecx));
    if (((int8_t)param_1->f_235d) == '\0')
    {
        *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    *out_eax = ((XI_AT(-16) FsMacroContainer_FsMacroContainer_reload_user_data((struct o_101a2660_0 *)((void *)(*out_ecx)), 0u, (uintptr_t)(&g_1034f7b0), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, out_edx)), (*out_eax));
    *out_eax = ((XI_AT(-16) FsMacroContainer_incrementPage((struct o_101a2660_0 *)((void *)(*out_ecx)), (uint32_t)(((int32_t)param_1->f_76f0) / 2), (uintptr_t)(&g_103d3c84), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, out_edx)), (*out_eax));
    *out_eax = ((XI_AT(-16) FsMacroContainer_FsMacroContainer_reload_user_data((struct o_101a2660_0 *)((void *)(*out_ecx)), (uint32_t)(((int32_t)param_1->f_76f0) / 2), (uintptr_t)(&g_103d3c84), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, out_edx)), (*out_eax));
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_do_reload_user_data(a0, a1, a2, a3, a4, a5) (XI_SP(a1) TextInputFiles_do_reload_user_data((struct o_101a2b60_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
