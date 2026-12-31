/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003e8e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmScheduler_fn_1003e8e0_1003e8e0.h"
#include "YmFreeMem_prefixed_10028700.h"

uint32_t YmScheduler_fn_1003e8e0(struct YmScheduler *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if ((self->field_0x3c) == 0u)
    {
        eax = in_eax;
        ecx = (self->field_0x3c);
        edx = in_edx;
    }
    else
    {
        ecx = (self->field_0x3c);
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = in_edx;
        t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    if (((uint32_t)(uintptr_t)self->field_0x44) != 0u)
    {
        esi = ((uint32_t)(uintptr_t)self->field_0x44);
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t5 = YmFreeMem_prefixed(XI_CAST(unsigned char *, (*out_ecx)), esi, (pnx_esp - 0x8u), esi);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    return eax;
}
