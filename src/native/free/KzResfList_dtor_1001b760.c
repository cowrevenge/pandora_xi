/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001b760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzResfList_dtor_1001b760.h"
#include "KzNode_dtor_1002c790.h"

void KzResfList_dtor(unsigned char *self, uint32_t saved_esi, uint32_t *out_esi)
{
xi_st32(self + (0), (uint32_t)(0x1032a2e0u));

    *out_esi = (uint32_t)(uintptr_t)(self);
    ((uint32_t (*)(void))(uintptr_t)0x1001b7d0u)();
    *out_esi = saved_esi;

    (KzNode_dtor((uint32_t *)(uintptr_t)(uintptr_t)(self)), 0u);
}
