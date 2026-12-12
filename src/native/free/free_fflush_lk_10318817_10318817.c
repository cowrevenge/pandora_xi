/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10318817.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_fflush_lk_10318817_10318817.h"

uint32_t free_fflush_lk_10318817(uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10318845u)(arg1);
    t2 = machine_edx;
    if (t1 == 0u)
    {
        edx = t2;
        goto L_1031882c;
    }
    eax = t1;
    return 0xffffffffu;
L_1031882c: ;
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (13)) & 0x40u) == 0u) goto L_10318841;
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10323af7u)(t3);
    return -(t4 != 0u);
L_10318841: ;
    return 0u;
    return eax;
}
