/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10265d60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CAMThread_CallWorker_10265d60.h"

uint32_t CAMThread_CallWorker(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)((XI_GLOBAL(uint32_t, 0x1032918cu))))((uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(self + 0x18u));
    t1 = in_ecx;
    t2 = machine_edx;
    if (xi_ld32(self + (20)) != 0u)
    {
        edx = t2;
        goto L_10265d86;
    }
    eax = xi_ld32(self + (20));
    ecx = t1;
    edx = t2;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329188u))))(ecx, (uint32_t)(uintptr_t)(self + 0x18u));
    t3 = machine_edx;
    *out_edx = t3;
    return 0x80004005u;
L_10265d86: ;
    t4 = xi_ld32(self + (4));
    xi_st32(self + (12), (uint32_t)(arg1));
    *out_eax = arg1;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t5 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291c4u))))(t4, t4);
    t6 = in_ecx;
    t7 = xi_ld32(self + (8));
    *out_edx = t7;
    t8 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291c8u))))(t6, t7, 0xffffffffu);
    t9 = in_ecx;
    t10 = machine_edx;
    *out_edx = t10;
    t11 = xi_ld32(self + (16));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329188u))))(t9, (uint32_t)(uintptr_t)(self + 0x18u));
    t12 = machine_edx;
    *out_edx = t12;
    return t11;
    return eax;
}
