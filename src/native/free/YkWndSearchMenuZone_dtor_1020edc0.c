/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020edc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuZone_dtor_1020edc0.h"
#include "YkWndSearchMenuZone_CloseZone_1020eed0.h"

void YkWndSearchMenuZone_dtor(unsigned char *self, uint32_t in_edx, uint32_t saved_esi, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
xi_st32(self + (0), (uint32_t)(0x1033ba68u));

    (YkWndSearchMenuZone_CloseZone((unsigned char *)(uintptr_t)(uintptr_t)(self), in_edx, 0u, in_edx, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);

    *out_esi = saved_esi;

    ((uint32_t (*)(void))(uintptr_t)0x101f6870u)();
}
