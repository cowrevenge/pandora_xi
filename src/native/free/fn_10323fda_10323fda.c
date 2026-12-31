/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10323fda */
#define XI_TYPED
#include "fn_10323fda_10323fda.h"
#include "free_unlock_1031d077_1031d077.h"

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
/* not converted yet: free_wcstombs_lk_10324037 */
#ifdef XI_JUDGE32
#include "free_wcstombs_lk_10324037_10324037.h"
#ifdef XI_STACK
#define free_wcstombs_lk_10324037(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(free_wcstombs_lk_10324037)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define free_wcstombs_lk_10324037(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(free_wcstombs_lk_10324037)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t free_wcstombs_lk_10324037(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define free_wcstombs_lk_10324037(sp, ...) (free_wcstombs_lk_10324037)(__VA_ARGS__)
#endif
uint32_t fn_10323fda(void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(0, (uintptr_t)g_10329198, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)(&g_109f8410));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (g_109f840c == 0u)
    {
        eax = t1;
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
        t4 = XI_CALL_AT(-16, (uintptr_t)edi, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)(&g_109f8410));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        t7 = ((uint32_t)free_lock_1031d016(-32, 0x0u, t5, 0x13u, in_ebp, ebx, edi, t6, in_esi, edi, out_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t8 = (uint32_t)(*out_edx);
        eax = t7;
        ecx = 0x13u;
        edx = t8;
        ebx = 1u;
    }
    t9 = arg_0xc;
    t10 = ((uint32_t)free_wcstombs_lk_10324037(-24, ecx, arg1, arg2, t9, ebx, edi, edx, in_esi, arg2, t9, out_eax, out_ecx, out_edx));
    t11 = (uint32_t)(*out_ecx);
    t12 = (uint32_t)(*out_edx);
    arg_0xc = t10;
    if (ebx == 0)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        *out_eax = XI_CALL_AT(-16, (uintptr_t)edi, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uint32_t)ecx), (uintptr_t)(&g_109f8410));
    }
    else
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        *out_eax = free_unlock_1031d077(0x13u, out_eax, out_edx);
    }
    return (uint32_t)arg_0xc;
    return (uint32_t)eax;
}

#undef free_lock_1031d016
#undef free_wcstombs_lk_10324037

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10323fda(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) fn_10323fda((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
