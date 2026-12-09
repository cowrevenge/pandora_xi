/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022b070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YNCallBack_table_lookup_indirect_1022b070.h"

uint32_t YNCallBack_table_lookup_indirect(uint32_t param_1, uint32_t eax)
{
/* mov eax, [esp+4] -> eax = param_1 */
    /* mov ax, word ptr [eax*2 + 0x106671e0] -> low 16 bits of eax replaced by table entry, upper 16 preserved */
    uint32_t addr = 0x106671E0u + param_1 * 2u;
    uint16_t val = xi_ld16(XI_PTR(unsigned char *, addr) + (0));
    /* eax was param_1 from the first mov, so upper half is (param_1 & 0xFFFF0000) */
    return (param_1 & 0xFFFF0000u) | (uint32_t)val;
    return eax;
}
