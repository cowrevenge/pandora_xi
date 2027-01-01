/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10245570 */
#define XI_TYPED
#include "YmMusicServer_Read_wrapper_10245570.h"

/* not converted yet: YmMusicServer_Read */
#ifdef XI_JUDGE32
#include "YmMusicServer_Read_100377a0.h"
#ifdef XI_STACK
#define YmMusicServer_Read(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13) ((uintptr_t)(uint32_t)(YmMusicServer_Read)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define YmMusicServer_Read(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13) ((uintptr_t)(uint32_t)(YmMusicServer_Read)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t YmMusicServer_Read(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmMusicServer_Read(sp, ...) (YmMusicServer_Read)(__VA_ARGS__)
#endif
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
        YmMusicServer_Read(-40, (uintptr_t)t1, 0x7fu, 0u, 0u, 0u, t2, (uintptr_t)t1, 0x6cu, 0x7fu, reg_ebx, &pnx_callee_eax, out_ecx, out_edx);
    }
    return;
}

#undef YmMusicServer_Read
#undef l_20

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmMusicServer_Read_wrapper(a0, a1, a2, a3, a4) (XI_SP(a1) YmMusicServer_Read_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
