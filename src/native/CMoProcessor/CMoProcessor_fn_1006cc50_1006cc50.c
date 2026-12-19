/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006cc50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoProcessor_fn_1006cc50_1006cc50.h"

uint32_t CMoProcessor_fn_1006cc50(struct CMoProcessor *self, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t *out_eax)
{
const uint32_t vtable = ((uint32_t)(uintptr_t)self->field_0x0);
    const uint32_t target = xi_ld32(XI_PTR(unsigned char *, vtable) + (44));

    /*
     * The original does:
     *   mov eax, [ecx]
     *   jmp  [eax + 0x2c]
     *
     * Therefore the callee is entered with:
     *   ecx = self              (unchanged from the thunk entry)
     *   eax = vtable            (from mov eax,[ecx])
     *   esp = incoming stack    (tail jump, no extra return address)
     *
     * Use the generic indirect call helper because this is a tail jump: it must
     * execute the target with the current guest state and let the target's own
     * ret determine the final esp.  Afterwards the compared eax/edx are exactly
     * what the target left behind.
     */
    *out_eax = vtable;
    pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 0u);

    return (*out_eax);
    return eax;
}
