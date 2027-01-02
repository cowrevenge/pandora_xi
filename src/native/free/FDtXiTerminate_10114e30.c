/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10114e30 */
#define XI_TYPED
#include "FDtXiTerminate_10114e30.h"
#include "FDtXiTerminate_free_data_set_1010f910.h"
#include "FDtXi_FDtXi_free_global_buffers_10114070.h"
#include "debug_hex_dump_10108150.h"
#include "operator_delete_10311bf0.h"

void FDtXiTerminate(void *self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_10108150_1 *t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_100013c0_t3 *t8;
    uintptr_t t9;
    if ((*((uintptr_t *)&g_104e1958.a_0[0].p_214)) == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        esi = *((uintptr_t *)&g_104e1958.a_0[0].p_214);
        *out_eax = in_eax;
        t1 = ((XI_AT(-8) FDtXi_FDtXi_free_global_buffers((struct o_10114070_0 *)esi, in_edi, esi, out_eax, out_edx)), (*out_eax));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_ecx = t2;
        *out_edx = t3;
        *out_eax = (XI_AT(-8) operator_delete(esi, out_eax, out_ecx));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        ecx = t4;
        edx = t5;
    }
    if ((*((uintptr_t *)&g_104e1958.a_0[0].p_210)) == 0)
    {
        eax = *((uintptr_t *)&g_104e1958.a_0[0].p_210);
    }
    else
    {
        eax = *((uintptr_t *)&g_104e1958.a_0[0].p_210);
        if (1u)
        {
            *((uintptr_t *)&g_104e1958.a_0[0].p_210) = 0u;
        }
        *out_eax = eax;
        *out_edx = edx;
        t6 = (XI_AT(-12) operator_delete(eax, out_eax, out_ecx));
        t7 = (*out_edx);
        *((uintptr_t *)&g_104e1958.a_0[0].p_210) = 0u;
        eax = t6;
        edx = t7;
    }
    if (g_104e170c == 0)
    {
        ecx = g_104e170c;
    }
    else
    {
        ecx = g_104e170c;
        *out_eax = (uintptr_t)((struct o_101133c0_v5 *)ecx)->f_0;
        *out_edx = edx;
        t8 = ((struct o_101133c0_v5 *)ecx)->f_0;
        t9 = XI_CALL_AT(0, (uintptr_t)t8->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        eax = t9;
        ecx = t10;
        edx = t11;
    }
    g_104e170c = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    t12 = ((XI_AT(-4) FDtXiTerminate_free_data_set(0u, in_ebp, in_ebx, in_edi, edx, esi, in_ebp, in_ebx, in_edi, esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
    t13 = ((struct o_10108150_1 *)(*out_ecx));
    t14 = (*out_edx);
    *out_edx = t14;
    (XI_AT(0) debug_hex_dump(0u, t13, in_ebp, in_ebx, in_edi, t14, esi, in_ebp, in_ebx, (struct o_10108150_9 *)in_edi, esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtXiTerminate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) FDtXiTerminate((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
