/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10253a00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiPng_XiPng_free_buffers_10253a00.h"
#include "YmFreeMem_prefixed_10028700.h"

void XiPng_XiPng_free_buffers(struct XiPng *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    t1 = (self->field_0x204);
    self->field_0x0 = (void *)(uintptr_t)(0x1033ce54u);
;
    if (t1 == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = t1;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (YmFreeMem_prefixed(XI_CAST(unsigned char *, (*out_ecx)), eax, (pnx_esp - 0x8u), eax), 0u);
        t2 = (*out_edx);
        edx = t2;
    }
    if (((uint32_t)(uintptr_t)self->field_0x208) != 0u)
    {
        ecx = ((uint32_t)(uintptr_t)self->field_0x208);
        pnx_esp = pnx_sp0_src - 0x4u;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        self->field_0x208 = (void *)(uintptr_t)(0u);
;
    }
    return;
}
