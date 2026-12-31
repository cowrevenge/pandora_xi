/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10177730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fishing_target_water_ahead_10177730.h"
#include "ZoneMap_IsTargetAheadKind9_101815d0.h"

uint32_t fishing_target_water_ahead(uint32_t eax, uint32_t ecx, uint32_t in_eax, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
const uint32_t obj = (XI_GLOBAL(uint32_t, 0x10631f24u));

    if (obj == 0u)
    {
        /* xor al, al leaves the upper 24 bits of eax unchanged. */
        return in_eax & 0xFFFFFF00u;
    }

    /* Tail call: the original jumps with ecx = obj.  The callee uses a bare ret. */
    return ZoneMap_IsTargetAheadKind9(XI_CAST(unsigned char *, obj), 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    return 0u;
}
