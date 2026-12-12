/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ef021.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "error_exit_102ef021.h"

void error_exit(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[284];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 244;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg1));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(pnx_sp0 + (-216), xi_ld32(pnx_sp0 + (-4)));
    t2 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (8))))((uint32_t)(uintptr_t)(self), arg1));
    t3 = in_ecx;
    t4 = machine_edx;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg1));
    t5 = ((uint32_t (*)(uint32_t))(uintptr_t)0x102f690fu)(arg1);
    t6 = machine_edx;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x103158eeu)(1u);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-204))));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(arg1));
    *out_eax = arg1;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-204));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-204)));
    t7 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (12))))(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)), arg1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-204)));
    t8 = machine_edx;
    *out_esi = 1u;
    *out_edx = t8;
    return;
}
