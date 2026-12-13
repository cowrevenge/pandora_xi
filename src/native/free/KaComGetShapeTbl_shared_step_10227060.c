/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10227060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaComGetShapeTbl_shared_step_10227060.h"
#include "operator_delete_10311bf0.h"

void KaComGetShapeTbl_shared_step(unsigned char *self, uint32_t *out_ecx)
{
const uint32_t first = xi_ld32(self + (0));

    *out_ecx = (uint32_t)(uintptr_t)(self);
    operator_delete(first, 0u);

    *out_ecx = (uint32_t)(uintptr_t)(self);
    ((uint32_t (*)(void))(uintptr_t)0x102270b0u)();
}
