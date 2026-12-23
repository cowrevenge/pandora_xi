/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a2810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_fn_100a2810_100a2810.h"
#include "CMoTask_Destructor_100747c0.h"

void YmTask_fn_100a2810(struct YmTask *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    t1 = (self->field_0x48);
    self->field_0x0 = (void *)(uintptr_t)(0x1032d6d4u);
;
    if (t1 == 0u)
    {
        eax = t1;
        edx = in_edx;
    }
    else
    {
        eax = t1;
        if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != 0u)
        {
            edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        }
        else
        {
            edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
            xi_st8(XI_PTR(unsigned char *, eax) + (1), (uint8_t)(0xffu));
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x10487f08u)) == self)
    {
        XI_GLOBAL(uint32_t, 0x10487f08u) = (uint32_t)(0u);
;
    }
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = edx;
    CMoTask_Destructor((uint32_t)(uintptr_t)(self), eax, pnx_esp, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
