/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018b360 */
#define XI_TYPED
#include "XiZone_XiZone_empty_vslot1_1018b360.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "XiZone_XiZone_ctor_alt_1018b340.h"

uintptr_t XiZone_XiZone_empty_vslot1(uint32_t *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t edx = in_edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if ((*arg1) == 2u)
    {
        eax = (*arg1) - 2u;
        goto L_1018b371;
    }
    eax = (*arg1) - 2u;
    if (((uint32_t)eax) != 3u)
    {
        eax = ((uint32_t)eax) - 3u;
        edx = in_edx;
        goto L_1018b395;
    }
    eax = ((uint32_t)eax) - 3u;
L_1018b371:;
    if (g_1065cb04 == 0)
    {
        edx = in_edx;
    }
    else
    {
        esi = g_1065cb04;
        *out_eax = (uint32_t)eax;
        *out_edx = in_edx;
        t1 = (XI_AT(-8) XiZone_XiZone_ctor_alt((struct o_1018b340_0 *)esi, (uint32_t)edx, out_edx));
        t2 = (uint32_t)(*out_ecx);
        t3 = (*out_edx);
        *out_edx = t3;
        t4 = Mem_FreeBlockMergeNeighbours(0u, esi, &pnx_callee_edx);
        t5 = (*out_edx);
        g_1065cb04 = 0u;
        eax = t4;
        edx = t5;
    }
L_1018b395:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_XiZone_empty_vslot1(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) XiZone_XiZone_empty_vslot1((uint32_t *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
