/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10114e30 */
#define XI_TYPED
#include "FDtXiTerminate_10114e30.h"
#include "FDtXiTerminate_free_data_set_1010f910.h"
#include "FDtXi_FDtXi_free_global_buffers_10114070.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: debug_hex_dump */
#ifdef XI_JUDGE32
#include "debug_hex_dump_10108150.h"
#ifdef XI_STACK
#define debug_hex_dump(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) (debug_hex_dump)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#else
#define debug_hex_dump(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) (debug_hex_dump)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#endif
#else
extern void debug_hex_dump(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define debug_hex_dump(sp, ...) (debug_hex_dump)(__VA_ARGS__)
#endif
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
    struct o_10003710_t3 *t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_10114e30_v25 *t8;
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
        t4 = (uint32_t)(*out_ecx);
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
        ecx = (uintptr_t)g_104e170c;
    }
    else
    {
        ecx = (uintptr_t)g_104e170c;
        *out_eax = (uintptr_t)((struct o_101133c0_v5 *)ecx)->f_0;
        *out_edx = edx;
        t8 = ((struct o_101133c0_v5 *)ecx)->f_0;
        t9 = XI_CALL_AT(0, (uintptr_t)t8->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101133c0_v5 *)ecx), (uintptr_t)1u);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        eax = t9;
        ecx = t10;
        edx = t11;
    }
    g_104e170c = 0;
    *out_eax = eax;
    *out_ecx = ecx;
    t12 = ((XI_AT(-4) FDtXiTerminate_free_data_set(0u, in_ebp, in_ebx, in_edi, edx, esi, in_ebp, in_ebx, in_edi, esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
    t13 = ((struct o_10003710_t3 *)(*out_ecx));
    t14 = (*out_edx);
    *out_edx = t14;
    debug_hex_dump(0, 0x0u, (uintptr_t)t13, in_ebp, in_ebx, in_edi, t14, esi, in_ebp, in_ebx, in_edi, esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    return;
    return;
}

#undef debug_hex_dump

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtXiTerminate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) FDtXiTerminate((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
