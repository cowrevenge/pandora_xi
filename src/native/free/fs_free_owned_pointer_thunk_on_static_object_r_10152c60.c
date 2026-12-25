/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10152c60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fs_free_owned_pointer_thunk_on_static_object_r_10152c60.h"

uint32_t fs_free_owned_pointer_thunk_on_static_object_r(unsigned char *self, uint32_t ecx, uint32_t entry_edx, uint32_t *out_eax)
{
(void)self;

    const uint32_t target = 0x10257860u;
    const uint32_t arg_ecx = 0x105786A8u;

    /*
     * Original:
     *   mov ecx, 0x105786a8
     *   jmp 0x10257860
     *
     * This is a tail call to a __fastcall target with one register argument (ECX).
     * EDX is not modified by this function itself, so pass the incoming EDX through
     * unchanged.  The target's behavior determines the final EAX/EDX.
     */
    *out_eax = pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg_ecx), (uint32_t)(uintptr_t)(entry_edx));

    return (*out_eax);
    return 0u;
}
