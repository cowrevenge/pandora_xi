/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f4130.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MogLayout1Menu_rebuild_help_by_cursor_101f4130.h"

void MogLayout1Menu_rebuild_help_by_cursor(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_eax = xi_ld32(self + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(self + (0));
    t2 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (84))))((uint32_t)(uintptr_t)(self)));
    t3 = machine_edx;
    if (t2 == 9u)
    {
        eax = t2;
        ecx = (XI_GLOBAL(uint32_t, 0x10666e6cu));
        edx = t3;
    }
    else
    {
        eax = t2;
        edx = t3;
        ecx = (XI_GLOBAL(uint32_t, 0x10666e30u));
    }
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1021c7e0u)(0u, 3u, 0x12u, 0u);
    t5 = machine_edx;
    *out_edx = t5;
    return;
}
