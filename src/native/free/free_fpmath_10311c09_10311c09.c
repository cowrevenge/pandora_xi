/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10311c09 */
#define XI_TYPED
#include "free_fpmath_10311c09_10311c09.h"
#include "free_cfltcvt_init_10311c21_10311c21.h"
#include "free_ms_p5_mp_test_fdiv_10317fb9_10317fb9.h"
#include "free_setdefaultprecision_10317f69_10317f69.h"

uint32_t free_fpmath_10311c09(void *self, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    free_cfltcvt_init_10311c21();
    t1 = 0u;
    t2 = (*out_ecx);
    t3 = (*out_edx);
    {
        pnx_callee_eax = reg_eax;
        t4 = ((XI_AT(-4) free_ms_p5_mp_test_fdiv_10317fb9(0u, (void *)t2, t3, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    g_109b26a4 = t4;
    *out_edx = t6;
    t7 = free_setdefaultprecision_10317f69(t5, reg_eax, out_edx);
    t8 = (uint32_t)(*out_edx);
    *out_edx = t8;
    return t7;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_fpmath_10311c09(a0, a1, a2, a3, a4) (XI_SP(a2) free_fpmath_10311c09((void *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
