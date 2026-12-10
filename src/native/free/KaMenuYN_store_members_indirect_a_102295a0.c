/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102295a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuYN_store_members_indirect_a_102295a0.h"

void KaMenuYN_store_members_indirect_a(unsigned char *self, uint32_t arg)
{
int32_t val = (int32_t)(int16_t)arg;
    xi_st32(self + (4), (uint32_t)((uint32_t)val));
}
