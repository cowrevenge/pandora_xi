/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020edc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuZone_dtor_1020edc0.h"

void YkWndSearchMenuZone_dtor(unsigned char *self, uint32_t in_edx, uint32_t saved_esi, uint32_t *out_esi)
{
xi_st32(self + (0), (uint32_t)(0x1033ba68u));

    ((uint32_t (*)(void))(uintptr_t)0x1020eed0u)();

    *out_esi = saved_esi;

    ((uint32_t (*)(void))(uintptr_t)0x101f6870u)();
}
