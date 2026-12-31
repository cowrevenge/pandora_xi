/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10112fe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtDataSet_FDtDataSet_wraps_dtor_10112fe0.h"
#include "FDtFileParser_dtor_1010c860.h"
#include "XiFileManager_dtor_101c4570.h"

void FDtDataSet_FDtDataSet_wraps_dtor(struct FDtDataSet *self, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
self->field_0x0 = (void *)(uintptr_t)(0x10332f70u);
;

    (XiFileManager_dtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8e8u), (pnx_sp0_src - 0x8u)), 0u);

    (FDtFileParser_dtor((uint32_t)(uintptr_t)(self), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
}
