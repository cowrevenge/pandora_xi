/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103136b7 */
#define XI_TYPED
#include "fn_103136b7_103136b7.h"
#include "free_unlock_1031d077_1031d077.h"

/* not converted yet: free_mbstowcs_lk_10313714 */
#ifdef XI_JUDGE32
#include "free_mbstowcs_lk_10313714_10313714.h"
#ifdef XI_STACK
#define free_mbstowcs_lk_10313714(sp, a0, a1, a2, a4, a5, a6, a7) ((uintptr_t)(uint32_t)(free_mbstowcs_lk_10313714)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define free_mbstowcs_lk_10313714(sp, a0, a1, a2, a4, a5, a6, a7) ((uintptr_t)(uint32_t)(free_mbstowcs_lk_10313714)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t free_mbstowcs_lk_10313714(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define free_mbstowcs_lk_10313714(sp, ...) (free_mbstowcs_lk_10313714)(__VA_ARGS__)
#endif
/* not converted yet: free_lock_1031d016 */
#ifdef XI_JUDGE32
#include "free_lock_1031d016_1031d016.h"
#ifdef XI_STACK
#define free_lock_1031d016(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(free_lock_1031d016)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define free_lock_1031d016(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(free_lock_1031d016)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t free_lock_1031d016(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define free_lock_1031d016(sp, ...) (free_lock_1031d016)(__VA_ARGS__)
#endif
uint32_t fn_103136b7(void *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-16, (uintptr_t)g_10329198, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&g_109f8410));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (g_109f840c == 0u)
    {
        ecx = t2;
        edx = t3;
        ebx = 0u;
        edi = g_10329194;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        edi = g_10329194;
        *out_eax = eax;
        *out_edx = edx;
        t4 = XI_CALL_AT(-16, (uintptr_t)edi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)(&g_109f8410));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            ((uint32_t)free_lock_1031d016(-24, 0x0u, t5, 0x13u, reg_ebp, reg_ebx, reg_edi, t6, reg_esi, reg_edi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t7 = (uint32_t)(*out_edx);
        ecx = 0x13u;
        edx = t7;
        ebx = 1u;
    }
    t8 = arg_0xc;
    *out_edx = edx;
    t9 = ((uint32_t)free_mbstowcs_lk_10313714(-32, ecx, arg1, t8, arg2, &pnx_callee_eax, out_ecx, out_edx));
    t10 = (uint32_t)(*out_ecx);
    t11 = (uint32_t)(*out_edx);
    arg_0xc = t9;
    if (ebx == 0u)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        XI_CALL_AT(-16, (uintptr_t)edi, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx), (uintptr_t)0u, 1u, (uintptr_t)(&g_109f8410));
    }
    else
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        {
            *out_edx = edx;
            free_unlock_1031d077(0x13u, &pnx_callee_eax, out_edx);
        }
    }
    return arg_0xc;
}

#undef free_mbstowcs_lk_10313714
#undef free_lock_1031d016
#undef l_10
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_103136b7(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) fn_103136b7((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
