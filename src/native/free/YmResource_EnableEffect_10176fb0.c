/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10176fb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResource_EnableEffect_10176fb0.h"
#include "YmResource_YmResource_GetRootParent_10072240.h"

uint32_t YmResource_EnableEffect(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((YmResource_YmResource_GetRootParent((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax));
    t2 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x10621b38u) = (uint32_t)(t1);
;
    if (xi_ld32(self + (32)) == 0x656e7566u)
    {
        eax = xi_ld32(self + (32));
        edx = t2;
    }
    else
    {
        edx = t2;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
    t3 = (uint32_t)(uintptr_t)((YmResource_YmResource_GetRootParent((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax));
        t4 = (*out_edx);
        *out_edx = t4;
    t5 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, 0x10179430u, 0x2u, 0u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10631f24u))), 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u), (uint32_t)(uintptr_t)(t3)));
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    return eax;
}
