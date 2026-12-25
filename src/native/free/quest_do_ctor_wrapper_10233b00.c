/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10233b00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "quest_do_ctor_wrapper_10233b00.h"
#include "quest_do_ctor_10233b20.h"

uint32_t quest_do_ctor_wrapper(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
/* At the call site the original has:
       eax = arg3, edx = arg1, ecx = (uint32_t)(uintptr_t)(self).
       The callee receives ecx = (uint32_t)(uintptr_t)(self) and stack args arg1, arg2, arg3. */
    *out_eax = arg3;
    *out_edx = arg1;

    *out_eax = (uint32_t)(uintptr_t)((quest_do_ctor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, arg2, arg3, 0u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));

    /* Preserve whatever the callee left in eax/edx. */
    *out_edx = (*out_edx);
    return (*out_eax);
    return eax;
}
