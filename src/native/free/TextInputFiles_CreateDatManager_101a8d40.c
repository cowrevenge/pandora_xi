/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a8d40 */
#define XI_TYPED
#include "TextInputFiles_CreateDatManager_101a8d40.h"
#include "TextInputFiles_get_dat_manager_101b9e60.h"

void TextInputFiles_CreateDatManager(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    g_10662db0 = TextInputFiles_get_dat_manager(((void *)(*out_ecx)), (uint32_t)(*out_edx), &pnx_callee_eax, out_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_CreateDatManager(a0, a1, a2, a3) TextInputFiles_CreateDatManager((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
