/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cb230.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkCommon_DrawSmoothedExItem1B_101cb230.h"
#include "get_font_by_index_101c8c30.h"

void YkCommon_DrawSmoothedExItem1B(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t pnx_callee_eax = 0u;
const uint32_t p = (get_font_by_index(1u, &pnx_callee_eax), 0u);
    const uint32_t obj = xi_ld32(XI_PTR(unsigned char *, p) + (0));
    const uint32_t f9c = xi_ld32(XI_PTR(unsigned char *, obj) + (156));
    const uint32_t f188 = xi_ld32(XI_PTR(unsigned char *, obj) + (392));

    pnx_gcall(0x101caf00u, 0x0u, 0u, 0u, 0u, 10u, (uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(f188), (uint32_t)(uintptr_t)(f9c), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7));
}
