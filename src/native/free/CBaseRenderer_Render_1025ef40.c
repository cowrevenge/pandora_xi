/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025ef40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseRenderer_Render_1025ef40.h"

uint32_t CBaseRenderer_Render(unsigned char *self, uint32_t arg1, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (arg1 != 0u) goto L_1025ef56;
    return 1u;
L_1025ef56: ;
    if (xi_ld32(self + (100)) != 0u) goto L_1025ef67;
    return 1u;
L_1025ef67: ;
    *out_eax = xi_ld32(self + (0));
    t1 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (56))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1)));
    *out_edx = xi_ld32(self + (0));
    t3 = xi_ld32(self + (0));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (172))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1));
    t4 = (*out_edx);
    *out_edx = t4;
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (60))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1));
    t5 = (*out_edx);
    *out_edx = t5;
    return 0u;
    return 0u;
}
