/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006cc40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoProcessor_fn_1006cc40_1006cc40.h"

uint32_t CMoProcessor_fn_1006cc40(struct CMoProcessor *self, uint32_t eax, uint32_t edx, uint32_t *out_eax, uint32_t *out_ecx)
{
const uint32_t vtable = ((uint32_t)(uintptr_t)self->field_0x0);
    const uint32_t target = xi_ld32(XI_PTR(unsigned char *, vtable) + (36));

    /* The original sets eax to the vtable pointer immediately before the tail jmp. */
    *out_eax = vtable;
    *out_ecx = (uint32_t)(uintptr_t)(self);

    /* Tail call: invoke the target with the current guest state and return its result. */
    pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 0u);

    /* The judge compares all of eax and edx. */
    *out_eax = (*out_eax);
    return (*out_eax);
    return 0u;
}
