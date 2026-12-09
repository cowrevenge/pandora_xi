/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022f280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_logic_small_1022f280.h"

uint32_t MenuPanels_logic_small(uint32_t param, uint32_t eax)
{
/* movsx eax, byte ptr [esp + 4] */
    const uint32_t b = param & 0xFFu;
    const uint32_t s = (b & 0x80u) ? (b | 0xFFFFFF00u) : b;

    /* lea eax, [eax + eax*4] */
    const uint32_t idx = (uint32_t)(s + s * 4u);

    /* mov eax, dword ptr [eax*4 + 0x10668a58] */
    const uint32_t table = 0x10668a58u;
    const uint32_t addr = (uint32_t)((uint64_t)idx * 4u + table);

    return xi_ld32(XI_PTR(unsigned char *, addr) + (0));
    return 0u;
}
