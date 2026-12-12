/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10318392.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_cfltcvt_10318392_10318392.h"

uint32_t free_cfltcvt_10318392(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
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
    uint32_t t5;
    uint32_t t6;
    if (arg3 == 0x65u) goto L_103183cd;
    if (arg3 == 0x45u) goto L_103183cd;
    if (arg3 != 0x66u) goto L_103183ba;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10318203u)(arg1, arg2, arg4);
    t2 = machine_edx;
    *out_edx = t2;
    return t1;
L_103183ba: ;
    *out_eax = in_eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x103182ffu)(arg1, arg2, arg4, arg5);
    t4 = machine_edx;
    eax = t3;
    edx = t4;
L_103183de: ;
    *out_edx = edx;
    return eax;
L_103183cd: ;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t5 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x103180e0u)(arg1, arg2, arg4, arg5);
    t6 = machine_edx;
    eax = t5;
    edx = t6;
    goto L_103183de;
    return eax;
}
