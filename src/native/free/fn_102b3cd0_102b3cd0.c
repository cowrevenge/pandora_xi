/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b3cd0 */
#define XI_TYPED
#include "fn_102b3cd0_102b3cd0.h"

/* not converted yet: fn_10314a10 */
#ifdef XI_JUDGE32
#include "fn_10314a10_10314a10.h"
#ifdef XI_STACK
#define fn_10314a10(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(fn_10314a10)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define fn_10314a10(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(fn_10314a10)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t fn_10314a10(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define fn_10314a10(sp, ...) (fn_10314a10)(__VA_ARGS__)
#endif
uint32_t fn_102b3cd0(struct o_102b3cd0_0 *arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    if (((int32_t)((arg1->f_14 - arg2) - 1u)) <= 0)
    {
        edx = in_edx;
    }
    else
    {
        ecx = (arg1->f_14 - arg2) - 1u;
        t1 = arg1->f_20;
        t2 = (t1 * arg2) + (uint32_t)arg1->f_24;
        t3 = (uint32_t)arg1->f_24 + ((arg2 - 1u) * t1);
        *out_edx = arg1->f_24;
        t4 = arg1->f_24;
        {
            l_c.f_0 = in_ebx;
            l_8.f_0 = in_edi;
            ((uint32_t)fn_10314a10(-28, 0x0u, t3, t2, t1 * ecx, 0u, reg_eax, reg_ecx, reg_edi, reg_esi, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t5 = (uint32_t)(*out_edx);
        edx = t5;
    }
    t6 = arg1->f_14 - 1u;
    arg1->f_14 = t6;
    *out_edx = edx;
    return t6;
}

#undef fn_10314a10
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_102b3cd0(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) fn_102b3cd0((struct o_102b3cd0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6)))
