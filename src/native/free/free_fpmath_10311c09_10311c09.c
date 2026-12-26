/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10311c09.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_fpmath_10311c09_10311c09.h"
#include "free_cfltcvt_init_10311c21_10311c21.h"
#include "free_ms_p5_mp_test_fdiv_10317fb9_10317fb9.h"
#include "free_setdefaultprecision_10317f69_10317f69.h"

uint32_t free_fpmath_10311c09(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = (free_cfltcvt_init_10311c21(), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    t4 = (free_ms_p5_mp_test_fdiv_10317fb9(0u, XI_CAST(unsigned char *, t2), t3, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x109b26a4u) = (uint32_t)(t4);
;
    *out_edx = t6;
    t7 = (free_setdefaultprecision_10317f69(t5, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
    return 0u;
}
