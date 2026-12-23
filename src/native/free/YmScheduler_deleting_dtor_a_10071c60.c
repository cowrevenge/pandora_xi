/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10071c60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmScheduler_deleting_dtor_a_10071c60.h"
#include "YmResource_dtor_1003b5c0.h"
#include "YmScheduler_dtor_10071de0.h"

uint32_t YmScheduler_deleting_dtor_a(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if ((uint32_t)(uintptr_t)(self) == 0u)
    {
        ecx = 0u;
    }
    else
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u);
    }
    *out_eax = in_eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (YmResource_dtor(XI_CAST(unsigned char *, ecx), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)((YmScheduler_dtor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, (*out_edx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (arg1 & 1u)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        pnx_esp = pnx_sp0_src - 0x4u;
        pnx_gcall_at(pnx_esp, 0x10028710u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    }
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
