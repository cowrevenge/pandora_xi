/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a8d40 */
#define XI_TYPED
#include "TextInputFiles_CreateDatManager_101a8d40.h"
#include "TextInputFiles_get_dat_manager_101b9e60.h"

void TextInputFiles_CreateDatManager(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    g_10662db0 = (struct o_1018d640_v6 *)(XI_AT(-4) TextInputFiles_get_dat_manager(((void *)(*out_ecx)), (*out_edx), &pnx_callee_eax, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_CreateDatManager(a0, a1, a2, a3) (XI_SP(a1) TextInputFiles_CreateDatManager((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
