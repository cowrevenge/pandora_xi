/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10064190.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_error_undefined_label_10064190.h"
#include "script_error_undefined_label_shared_step_1006ba20.h"

uint32_t script_error_undefined_label(unsigned char *self, uint32_t eax, uint32_t ecx, uint32_t esi, uint32_t saved_esi, uint32_t *out_esi)
{
/* Original: push esi; mov esi, ecx; call 0x1006ba20 */
    /* The callee receives this in ecx and has no stack arguments. */
    (script_error_undefined_label_shared_step((uint32_t *)(uintptr_t)(uintptr_t)(self)), 0u);

    /* Original: pop esi restores the caller's esi. */
    *out_esi = saved_esi;

    /* Original: xor eax, eax; then stores zero to +0x18 and +0x10. */
    xi_st32(self + (12), (uint32_t)(0x10353994u));
    xi_st32(self + (24), (uint32_t)(0u));
    xi_st32(self + (16), (uint32_t)(0u));

    /* Original: mov eax, esi */
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
