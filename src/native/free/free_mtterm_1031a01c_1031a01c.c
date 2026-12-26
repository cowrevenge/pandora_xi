/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031a01c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_mtterm_1031a01c_1031a01c.h"
#include "free_mtdeletelocks_1031cfaa_1031cfaa.h"

void free_mtterm_1031a01c(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    (free_mtdeletelocks_1031cfaa((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, in_edx, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x103d0900u)) != 0xffffffffu)
    {
        eax = (XI_GLOBAL(uint32_t, 0x103d0900u));
        ecx = t1;
        edx = t2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103290c8u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        XI_GLOBAL(uint32_t, 0x103d0900u) = (uint32_t)(0xffffffffu);
;
    }
    return;
}
