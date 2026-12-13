/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10161770.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_fn_10161770_10161770.h"

uint32_t CTkMenuMng_fn_10161770(struct CTkMenuMng *self, uint32_t arg1)
{
uint32_t ecx;

    if ((self->m_ResourceDatas) == 0u) goto L_1016178d;
    ecx = (self->m_ResourceDatas);
    if ((uint8_t)arg1 >= 8u) goto L_1016178d;
    return ecx + (uint8_t)arg1 * 0x24u;
L_1016178d: ;
    return 0u;
    return 0u;
}
