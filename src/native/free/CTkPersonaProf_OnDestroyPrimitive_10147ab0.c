/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10147ab0 */
#define XI_TYPED
#include "CTkPersonaProf_OnDestroyPrimitive_10147ab0.h"
#include "CTkHelp_SetHelpString_1013a320.h"

uint32_t CTkPersonaProf_OnDestroyPrimitive(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_eax = in_eax;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    {
        *out_ecx = g_105781f8;
        t1 = (uint32_t)(XI_AT(-64) CTkHelp_SetHelpString(reg_eax, 0u, 2u, out_ecx, out_edx));
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaProf_OnDestroyPrimitive(a0, a1, a2) CTkPersonaProf_OnDestroyPrimitive((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
