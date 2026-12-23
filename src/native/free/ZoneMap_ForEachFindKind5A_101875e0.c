/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101875e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMap_ForEachFindKind5A_101875e0.h"
#include "YmCombineWeather_FindKind5A_1018aac0.h"

void ZoneMap_ForEachFindKind5A(unsigned char *self, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
uint32_t node = xi_ld32(self + (16));

    while (node != 0u)
    {
        (YmCombineWeather_FindKind5A(0u, 0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
        node = xi_ld32(XI_PTR(unsigned char *, node) + (8));
    }

    *out_esi = saved_esi;
}
