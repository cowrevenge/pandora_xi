/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10160e20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaMainSubD_deleting_dtor_inner_step_10160e20.h"
#include "CTkMenuResource_dtor_101c7fd0.h"
#include "CTkPersonaMainSubB_do_free_buffers_10160ea0.h"

uint32_t CTkPersonaMainSubD_deleting_dtor_inner_step(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    xi_st32(self + (0), (uint32_t)(0x10335334u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((CTkPersonaMainSubB_do_free_buffers((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_edx, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
    t2 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = t2;
    return (uint32_t)(CTkMenuResource_dtor((uint32_t *)(uintptr_t)(uintptr_t)(self), t1, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)));
    return 0u;
}
