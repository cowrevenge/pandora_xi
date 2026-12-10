/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10257b30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_IsBound_10257b30.h"

uint32_t DmsgText_IsBound(unsigned char *self, uint32_t eax, uint32_t ecx)
{
uint32_t val = xi_ld32(self + (4));
    /* mov eax, [ecx+4] -> eax = val */
    /* test eax, eax -> sets ZF based on val == 0 */
    /* setne al -> al = (val != 0) ? 1 : 0, upper bits of eax preserved from 'mov' */
    uint32_t result = (val & 0xFFFFFF00u) | ((val != 0) ? 1u : 0u);
    return result;
    return eax;
}
