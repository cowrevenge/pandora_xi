/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10227060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaComGetShapeTbl_shared_step_10227060.h"
#include "KaListBox_dtor_102270b0.h"
#include "operator_delete_10311bf0.h"

void KaComGetShapeTbl_shared_step(unsigned char *self, uint32_t *out_ecx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
const uint32_t first = xi_ld32(self + (0));

    *out_ecx = (uint32_t)(uintptr_t)(self);
    operator_delete(first, 0u);

    *out_ecx = (uint32_t)(uintptr_t)(self);
    (KaListBox_dtor((uint32_t)(uintptr_t)(self), 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
}
