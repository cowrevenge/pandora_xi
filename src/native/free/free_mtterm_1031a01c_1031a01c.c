/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031a01c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_mtterm_1031a01c_1031a01c.h"
#include "free_mtdeletelocks_1031cfaa_1031cfaa.h"

void free_mtterm_1031a01c(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    (free_mtdeletelocks_1031cfaa((unsigned char *)(uintptr_t)(uintptr_t)(self), eax, (uint32_t)(uintptr_t)(self), 0u, in_edx, 0u, in_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t1 = in_ecx;
    t2 = machine_edx;
    if ((XI_GLOBAL(uint32_t, 0x103d0900u)) != 0xffffffffu)
    {
        eax = (XI_GLOBAL(uint32_t, 0x103d0900u));
        ecx = t1;
        edx = t2;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)((XI_GLOBAL(uint32_t, 0x103290c8u))))(ecx, eax);
        XI_GLOBAL(uint32_t, 0x103d0900u) = (uint32_t)(0xffffffffu);
;
    }
    return;
}
