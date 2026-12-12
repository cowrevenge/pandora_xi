/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cb230.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkCommon_DrawSmoothedExItem1B_101cb230.h"

void YkCommon_DrawSmoothedExItem1B(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
const uint32_t p = ((uint32_t (*)(uint32_t))(uintptr_t)0x101c8c30u)(1u);
    const uint32_t obj = xi_ld32(XI_PTR(unsigned char *, p) + (0));
    const uint32_t f9c = xi_ld32(XI_PTR(unsigned char *, obj) + (156));
    const uint32_t f188 = xi_ld32(XI_PTR(unsigned char *, obj) + (392));

    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x101caf00u)(a0, a1, f188, f9c, a2, a3, a4, a5, a6, a7);
}
