/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10029450 */
#define XI_TYPED
#include "YmExMcb_CreateMcb_10029450.h"
#include "ErrorReport_NoOpVarargsB_10017d30.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
void YmExMcb_CreateMcb(struct o_10029450_0 *param_1, uintptr_t param_2, uint32_t in_ebp, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_esi = in_esi;
    uint32_t in0_ecx = (uint32_t)(*out_ecx);
    uint32_t self = in0_ecx;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (param_1 == 0)
    {
        ecx = self;
        edx = 0u;
    }
    else
    {
        eax = (uintptr_t)param_1;
        ecx = self;
        edx = 0u;
        esi = g_104570e0;
    L_10029461:;
        t1 = ((struct o_10029450_v8 *)eax)->f_4;
        if (t1 == 1u)
        {
            if (((struct o_10029450_v8 *)eax)->f_8 == 0)
            {
                ecx = (uintptr_t)((struct o_10029450_v8 *)eax)->f_8;
            }
            else
            {
                if (((struct o_10029450_v8 *)eax)->f_1c == 0u)
                {
                    ecx = ((struct o_10029450_v8 *)eax)->f_1c;
                }
                else
                {
                    ecx = ((struct o_10029450_v8 *)eax)->f_1c;
                    if ((uint32_t)ecx != esi)
                    {
                        edx = edx + 1u;
                    }
                }
            }
        }
        if (((struct o_10029450_v8 *)eax)->f_8 != 0)
        {
            eax = (uintptr_t)((struct o_10029450_v8 *)eax)->f_8;
            goto L_10029461;
        }
    }
    *out_eax = param_2;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_8.f_0 = param_2;
        l_4.f_0 = edx;
        pnx_callee_eax = (*out_eax);
        t2 = ((uint32_t)fn_10312031(-20, 0x0u, (*out_ecx), (uintptr_t)(&g_10456ea8), (uintptr_t)(&g_103514dc), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&g_10456ea8), (uintptr_t)(&g_103514dc)));
    }
    t3 = (uint32_t)(*out_ecx);
    t4 = (uint32_t)(*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    ErrorReport_NoOpVarargsB();
    reg_esi = in_esi;
    return;
}

#undef fn_10312031
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmExMcb_CreateMcb(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) YmExMcb_CreateMcb((struct o_10029450_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
