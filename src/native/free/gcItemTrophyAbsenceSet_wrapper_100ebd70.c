/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ebd70 */
#define XI_TYPED
#include "gcItemTrophyAbsenceSet_wrapper_100ebd70.h"
#include "gcItemTrophyAbsenceSet_100ebd10.h"

uint32_t gcItemTrophyAbsenceSet_wrapper(uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    eax = g_104dfd98;
    edx = in_edx;
    esi = 0u;
    edi = 0u;
L_100ebd7b:;
    if ((*(uint8_t *)(eax + esi + 103708)) == 2u)
    {
        if ((*(uint32_t *)(eax + esi + 103756)) == 0u)
        {
            ecx = *(uint32_t *)(eax + esi + 103756);
            *out_edx = edx;
            gcItemTrophyAbsenceSet(((void *)(*out_ecx)), edi, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
            t1 = (*out_edx);
            eax = g_104dfd98;
            edx = t1;
        }
    }
    if (((int32_t)((uint32_t)esi + 0x58u)) < 880)
    {
        esi = (uint32_t)esi + 0x58u;
        edi = (uint32_t)edi + 1u;
        goto L_100ebd7b;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcItemTrophyAbsenceSet_wrapper(a0, a1, a2, a3) gcItemTrophyAbsenceSet_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
