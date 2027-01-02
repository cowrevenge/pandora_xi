/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10108350 */
#define XI_TYPED
#include "FDtXiInit_do_debug_hex_dump_10108350.h"
#include "Allocator_Generic_10311bfb.h"
#include "debug_hex_dump_10108150.h"

uintptr_t FDtXiInit_do_debug_hex_dump(struct o_10108150_1 *self, uint32_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_10108350_v20 *t4;
    *out_eax = ((XI_AT(-8) debug_hex_dump(0u, self, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_ebp, in_ebx, (struct o_10108150_9 *)in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    t3 = ((uint16_t)arg1) * 0x14u;
    *out_eax = t3;
    t4 = ((struct o_10108350_v20 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(t3), out_eax, out_ecx, out_edx)));
    g_104e0b00 = (uintptr_t)t4;
    if (t4 == 0)
    {
        eax = (uintptr_t)t4;
    }
    else
    {
        eax = (uintptr_t)t4;
        g_104e0afc.f_0_2 = (uint16_t)((uint16_t)arg1);
        if (((uint16_t)arg1) == 0u)
        {
            goto L_101083a5;
        }
        ecx = 0u;
    L_10108389:;
        ((struct o_10108350_v26 *)eax)->f_8 = 0u;
        ((struct o_10108350_v26 *)eax)->f_c = 0u;
        ((struct o_10108350_v26 *)eax)->f_10 = (uint16_t)0u;
        ((struct o_10108350_v26 *)eax)->f_0 = 0u;
        ((struct o_10108350_v26 *)eax)->f_4 = 0;
        if (((uint16_t)(ecx + 1u)) < g_104e0afc.f_0_2)
        {
            eax = (uintptr_t)((((struct o_10108350_v26 *)eax) + (1)));
            ecx = ecx + 1u;
            goto L_10108389;
        }
        eax = (uintptr_t)((((struct o_10108350_v26 *)eax) + (1)));
    }
L_101083a5:;
    *out_edx = 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtXiInit_do_debug_hex_dump(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a7) FDtXiInit_do_debug_hex_dump((struct o_10108150_1 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
