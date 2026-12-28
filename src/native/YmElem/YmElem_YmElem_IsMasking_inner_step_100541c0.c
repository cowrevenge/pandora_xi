/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100541c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmElem_YmElem_IsMasking_inner_step_100541c0.h"
#include "CMoTask_Destructor_100747c0.h"

uint32_t YmElem_YmElem_IsMasking_inner_step(uint32_t pnx_entry, struct YmElem *self, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = in_eax;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x100541d2u: eax = in_eax; self = XI_CAST(struct YmElem *, (*out_ecx)); goto E_100541d2;
    case 0x100541dfu: eax = in_eax; self = XI_CAST(struct YmElem *, (*out_ecx)); goto E_100541df;
    default: break;
    }
E_100541c0:
    self->field_0x0 = (void *)(uintptr_t)(0x1032b654u);
;
    self->field_0x18 = (uint32_t)(0u);
;
    if ((self->field_0x38) == 0u) goto L_100541df;
    eax = (self->field_0x38);
E_100541d2:
    t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    xi_st32(XI_PTR(unsigned char *, t1) + (168), (uint32_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = 0u;
    return (uint32_t)(CMoTask_Destructor((uint32_t)(uintptr_t)(self), t1, pnx_esp, (uint32_t *)(uintptr_t)(out_edx)));
    return 0u;
L_100541df: ;
E_100541df:
    xi_st32(XI_PTR(unsigned char *, 0xa8u) + (0), (uint32_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = 0u;
    return (uint32_t)(CMoTask_Destructor((uint32_t)(uintptr_t)(self), 0u, pnx_esp, (uint32_t *)(uintptr_t)(out_edx)));
    return 0u;
}
