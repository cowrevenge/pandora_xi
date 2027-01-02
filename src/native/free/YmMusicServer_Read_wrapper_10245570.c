/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10245570 */
#define XI_TYPED
#include "YmMusicServer_Read_wrapper_10245570.h"
#include "YmMusicServer_Read_100377a0.h"

void YmMusicServer_Read_wrapper(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_100013c0_t3 l_20;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    void *t1;
    uint32_t t2;
    t1 = (void *)((void *)(((struct o_1033cc4c *)&g_1033cc48.a_0[0].p_4)->a_0[(int32_t)((uint32_t)param_1)].f_0));
    t2 = g_1033cc48.a_0[(int32_t)((uint32_t)param_1)].f_0;
    {
        l_20.f_0 = 0u;
        (XI_AT(-40) YmMusicServer_Read(t1, 0x7fu, 0u, 0u, 0u, t2, (uintptr_t)t1, 0x6cu, 0x7fu, reg_ebx, &pnx_callee_eax, out_ecx, out_edx));
    }
    return;
}

#undef l_20

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmMusicServer_Read_wrapper(a0, a1, a2, a3, a4) (XI_SP(a1) YmMusicServer_Read_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
