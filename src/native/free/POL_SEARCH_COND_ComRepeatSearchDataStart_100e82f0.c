/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e82f0 */
#define XI_TYPED
#include "POL_SEARCH_COND_ComRepeatSearchDataStart_100e82f0.h"
#include "pol_viewer_api_slot_4b4_103104dd.h"

void POL_SEARCH_COND_ComRepeatSearchDataStart(uint32_t in_ecx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_100e7da0_v145 *t3;
    uintptr_t t4;
    uintptr_t t5;
    t1 = ((struct o_100e19a0_v0 *)g_104df770)->f_80c;
    t2 = g_104df770 + 0x810u;
    t3 = ((struct o_100e19a0_v0 *)g_104df770)->f_5e8;
    *out_eax = (uintptr_t)t3;
    *out_edx = t2;
    t4 = pol_viewer_api_slot_4b4(((void *)(*out_ecx)), (*out_edx));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define POL_SEARCH_COND_ComRepeatSearchDataStart(a0, a1, a2, a3) POL_SEARCH_COND_ComRepeatSearchDataStart((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
