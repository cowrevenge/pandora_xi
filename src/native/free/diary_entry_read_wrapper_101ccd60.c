/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ccd60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "diary_entry_read_wrapper_101ccd60.h"

void diary_entry_read_wrapper(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x101cc720u)(arg1, 0u);
    t2 = machine_edx;
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x348u);
        edi = arg2;
        ecx = 0xcu;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    }
    *out_edx = edx;
    return;
}
