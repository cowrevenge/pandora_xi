/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10289500 */
#define XI_TYPED
#include "sqmdDMBResolveSkelRefs_10289500.h"
#include "sqskSkeletonGetNode_1027c9a0.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
void sqmdDMBResolveSkelRefs(struct o_10289500_0 *arg1, struct o_10289010_v1756 *arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (((int32_t)arg1->f_58) > 0)
    {
        edi = 0u;
    L_10289511:;
        if ((arg1->f_54->a_0[(int32_t)edi].f_0_1 & 0x20u) == 0u)
        {
            t1 = arg1->f_50[(int32_t)edi];
            if (t1 >> 0x10u == arg3)
            {
                ecx = (uintptr_t)arg1->f_50;
                ebp = (uint16_t)t1;
                esi = t1 >> 0x10u;
                *out_eax = arg3;
                *out_ecx = ecx;
                *out_edx = (uintptr_t)arg2;
                t2 = ((XI_AT(0) sqskSkeletonGetNode((struct o_1027c9a0_0 *)arg2, ebp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)), (uint32_t)pnx_callee_eax);
                t3 = (*out_ecx);
                t4 = (*out_edx);
                if (t2 == 0u)
                {
                    eax = t2;
                    ecx = t3;
                    edx = t4;
                    sq_debug_printf(-32, (uintptr_t)(&g_103b9444), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b9444));
                    arg1->f_50[(int32_t)edi] = 0u;
                }
                else
                {
                    eax = t2;
                    arg1->f_50[(int32_t)edi] = (uint32_t)(eax + 0x24u);
                }
            }
        }
        if (((int32_t)(edi + 1u)) < ((int32_t)arg1->f_58))
        {
            edi = edi + 1u;
            goto L_10289511;
        }
    }
    return;
}

#undef sq_debug_printf

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdDMBResolveSkelRefs(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) sqmdDMBResolveSkelRefs((struct o_10289500_0 *)(uintptr_t)(a0), (struct o_10289010_v1756 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
