/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10112fe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtDataSet_FDtDataSet_wraps_dtor_10112fe0.h"
#include "FDtFileParser_dtor_1010c860.h"

void FDtDataSet_FDtDataSet_wraps_dtor(struct FDtDataSet *self)
{
self->field_0x0 = (void *)(uintptr_t)(0x10332f70u);
;

    ((uint32_t (*)(void))(uintptr_t)0x101c4570u)();

    (FDtFileParser_dtor((uint32_t)(uintptr_t)(self), 0u, 0u), 0u);
}
