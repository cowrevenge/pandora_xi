/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10197b10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsChatFilterConfigMenu_fn_10197b10_10197b10.h"

uint32_t FsChatFilterConfigMenu_fn_10197b10(struct FsChatFilterConfigMenu *self, uint32_t eax, uint32_t edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
const uint32_t vtable = ((uint32_t)(uintptr_t)self->field_0x0);
    const uint32_t target = xi_ld32(XI_PTR(unsigned char *, vtable) + (72));

    /* The original sets eax to the vtable pointer immediately before the jmp. */
    *out_eax = vtable;

    /*
     * The target is reached by an indirect tail call.  It is a virtual member
     * function, so thiscall is used.  The original thunk forwards the stack
     * arguments unchanged; the observed target pops one stack argument (4 bytes).
     */
    const uint32_t arg0 = arg_0x4;

    const uint32_t result = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg0));

    /*
     * The thunk itself does not restore edx; whatever the target leaves there is
     * observable.  cow_thiscall is expected to leave (*out_edx) as the callee left it.
     */
    return result;
    return 0u;
}
