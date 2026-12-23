/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b5cd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_resetTextInput_101b5cd0.h"

void FsTextInput_resetTextInput(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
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
    if (xi_ld32(self + (61704)) == 4u)
    {
        eax = xi_ld32(self + (61704)) - 4u;
        goto L_101b5cf1;
    }
    eax = xi_ld32(self + (61704)) - 4u;
    if (eax != 1u)
    {
        eax = eax - 1u;
        edx = in_edx;
    }
    else
    {
        *out_eax = xi_ld32(self + (0));
        *out_edx = in_edx;
        t1 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (52))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066268cu))) + (269), (uint8_t)(0u));
    *out_edx = edx;
    return;
L_101b5cf1: ;
    t4 = xi_ld32(self + (0));
    xi_st32(self + (61704), (uint32_t)(3u));
    *out_edx = t4;
    pnx_esp = pnx_sp0_src - 0x0u;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (48))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t5 = (*out_edx);
    t6 = (XI_GLOBAL(uint32_t, 0x1066268cu));
    xi_st8(XI_PTR(unsigned char *, t6) + (269), (uint8_t)(0u));
    *out_edx = t5;
    return;
}
