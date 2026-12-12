/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10221d10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_DrawCursor_10221d10.h"

void KaListBox_DrawCursor(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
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
    if (xi_ld32(self + (40)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = xi_ld32(self + (40));
        *out_eax = in_eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1011fb60u)(arg1, arg2, 0x80808080u, 0u, 0u);
        t2 = machine_edx;
        eax = t1;
        edx = t2;
    }
    if (xi_ld32(self + (36)) != 0u)
    {
        ecx = xi_ld32(self + (36));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t3 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1011fb60u)(arg1, arg2, 0x80808080u, 0u, 0u);
        t4 = machine_edx;
        eax = t3;
        edx = t4;
    }
    *out_edx = edx;
    return;
}
