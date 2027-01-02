/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103136b7 */
#define XI_TYPED
#include "fn_103136b7_103136b7.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_mbstowcs_lk_10313714_10313714.h"
#include "free_unlock_1031d077_1031d077.h"

uint32_t fn_103136b7(void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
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
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-16, (uintptr_t)g_10329198, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&g_109f8410));
    t2 = (*out_ecx);
    t3 = (*out_edx);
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
            (XI_AT(-24) free_lock_1031d016(0u, (void *)t5, 0x13u, reg_ebp, reg_ebx, reg_edi, t6, reg_esi, reg_edi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t7 = (uint32_t)(*out_edx);
        ecx = 0x13u;
        edx = t7;
        ebx = 1u;
    }
    t8 = arg_0xc;
    *out_edx = edx;
    t9 = (uint32_t)(XI_AT(-32) free_mbstowcs_lk_10313714((void *)ecx, (struct o_10004f10_18 *)arg1, t8, arg2, &pnx_callee_eax, out_ecx, out_edx));
    t10 = (*out_ecx);
    t11 = (uint32_t)(*out_edx);
    arg_0xc = t9;
    if (ebx == 0u)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        XI_CALL_AT(-16, (uintptr_t)edi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)(&g_109f8410));
    }
    else
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        {
            *out_edx = (uint32_t)edx;
            free_unlock_1031d077(0x13u, &pnx_callee_eax, out_edx);
        }
    }
    return arg_0xc;
}

#undef l_10
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_103136b7(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) fn_103136b7((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
