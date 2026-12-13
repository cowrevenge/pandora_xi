/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d6e50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkSoldier_YkSoldier_ctor_step_FileMngSubmitPathKind1_inner_step_101d6e50.h"

void YkSoldier_YkSoldier_ctor_step_FileMngSubmitPathKind1_inner_step(struct YkSoldier *self)
{
self->field_0x4 = (uint32_t)(0u);
;

    uint32_t addr = (uint32_t)(uintptr_t)(self) + 0xcu;
    for (uint32_t count = 0x64u; count != 0u; --count)
    {
        xi_st32(XI_PTR(unsigned char *, addr) + (0), (uint32_t)(0xFFFFFFFFu));
        addr += 8u;
    }
}
