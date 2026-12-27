/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a7670 */
#define XI_TYPED
#include "macro_do_gcEquipLookStart_wrapper_101a7670.h"

/* not converted yet: macro_do_gcEquipLookStart */
#ifdef XI_JUDGE32
#include "macro_do_gcEquipLookStart_101a75c0.h"
#define macro_do_gcEquipLookStart(a0, a1, a2, a4, a5, a6) (macro_do_gcEquipLookStart)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
extern void macro_do_gcEquipLookStart(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uint32_t macro_do_gcEquipLookStart_wrapper(uint32_t param1, uint32_t param2, uint32_t eax, uint32_t eax_entry, uint32_t ecx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    if (((uint8_t)param2) == 0u)
    {
        *out_edx = (*out_edx);
        return eax_entry & 0xFFFFFF00u;
    }
    if (param1 == 0u)
    {
        *out_edx = (*out_edx);
        return 0u;
    }
    *out_eax = (macro_do_gcEquipLookStart((uintptr_t)((void *)(*out_ecx)), param1, (*out_edx), out_eax, out_ecx, out_edx), 0u);
    *out_ecx = param1;
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define macro_do_gcEquipLookStart_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8) macro_do_gcEquipLookStart_wrapper((a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
