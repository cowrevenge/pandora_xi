/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003b5e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmAttachments_fn_1003b5e0_1003b5e0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"

void YmAttachments_fn_1003b5e0(struct YmAttachments *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_eax = ((uint32_t)(uintptr_t)self->field_0x0);
    *out_edx = in_edx;
    t1 = ((uint32_t)(uintptr_t)self->field_0x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (16))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t3 = (*out_edx);
    if ((uint8_t)t2 == 0u)
    {
        eax = t2;
        edx = t3;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t4 = YmAttachments_YmAttachments_GetCaster(XI_PTRP(struct YmAttachments *, self), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
        t5 = (*out_edx);
        if (t4 != 0u)
        {
            eax = t4;
            edx = t5;
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x4u;
            t6 = YmAttachments_YmAttachments_GetCaster(XI_PTRP(struct YmAttachments *, self), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t6) + (0))) + (1000))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
        }
    }
    return;
}
