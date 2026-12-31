/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10177750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "zone_map_get_ground_kind_under_target_10177750.h"
#include "ZoneMap_GetTargetGroundKindByte_10181930.h"

uint32_t zone_map_get_ground_kind_under_target(uint32_t eax, uint32_t in_eax, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
const uint32_t ecx = (XI_GLOBAL(uint32_t, 0x10631F24u));
    *out_ecx = ecx;

    if (ecx == 0u)
    {
        /* xor al, al: clears only the low byte of eax, preserving the upper 24 bits. */
        return in_eax & 0xFFFFFF00u;
    }

    /* Tail jmp 0x10181930.  The target is entered with ecx set as above. */
    return ZoneMap_GetTargetGroundKindByte(0u, XI_CAST(unsigned char *, ecx), in_esi, in_esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi);
    return 0u;
}
