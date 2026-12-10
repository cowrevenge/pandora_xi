/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10191aa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCSKLogic_isKatakana_10191aa0.h"

uint32_t FsCSKLogic_isKatakana(unsigned char *self, uint32_t eax, uint32_t ecx)
{
uint32_t val = xi_ld32(self + (12));
    /* mov eax, [ecx+0xc] sets eax to val. test/setne modifies only al based on val!=0. */
    return (val & 0xFFFFFF00u) | ((val != 0) ? 1u : 0u);
    return 0u;
}
