/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10187030 */
#define XI_TYPED
#include "ZoneMap_ReleaseChain_10187030.h"
#include "XiZone_DestroyChildList_10188a10.h"

uintptr_t ZoneMap_ReleaseChain(struct o_10187030_0 *self, uint32_t in_eax, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uintptr_t eax;
    struct o_10187030_v2 *ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (self->f_4 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = self->f_4;
        t1 = (XI_AT(-8) ZoneMap_ReleaseChain((struct o_10187030_0 *)ecx, in_eax, in_edx, (*out_esi), out_edx, &pnx_callee_esi));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    *out_esi = (uintptr_t)self;
    t3 = (XI_AT(-8) XiZone_DestroyChildList((uintptr_t)self, eax, reg_ebx, reg_edi, edx, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, out_edx));
    self->f_148_1 = (uint8_t)0u;
    *out_esi = in_esi;
    return t3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_ReleaseChain(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) ZoneMap_ReleaseChain((struct o_10187030_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
