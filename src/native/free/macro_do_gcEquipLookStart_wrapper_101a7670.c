/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a7670 */
#define XI_TYPED
#include "macro_do_gcEquipLookStart_wrapper_101a7670.h"
#include "macro_do_gcEquipLookStart_101a75c0.h"

uintptr_t macro_do_gcEquipLookStart_wrapper(struct x_YkAlbum *param1, uint32_t param2, uint32_t eax, uint32_t eax_entry, uint32_t ecx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    if (((uint8_t)param2) == 0u)
    {
        *out_edx = (*out_edx);
        return eax_entry & 0xFFFFFF00u;
    }
    if (param1 == 0)
    {
        *out_edx = (*out_edx);
        return 0u;
    }
    *out_eax = ((XI_AT(-8) macro_do_gcEquipLookStart(((void *)(*out_ecx)), (struct o_101a75c0_1 *)param1, (*out_edx), out_eax, out_ecx, out_edx)), (*out_eax));
    return (*out_eax);
    *out_ecx = (uintptr_t)param1;
    return (*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define macro_do_gcEquipLookStart_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) macro_do_gcEquipLookStart_wrapper((struct x_YkAlbum *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
