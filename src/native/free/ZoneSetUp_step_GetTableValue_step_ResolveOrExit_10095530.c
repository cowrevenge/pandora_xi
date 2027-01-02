/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10095530 */
#define XI_TYPED
#include "ZoneSetUp_step_GetTableValue_step_ResolveOrExit_10095530.h"
#include "Allocator_Generic_10311bfb.h"
#include "FileMng_ResolveOrExit_101c4af0.h"
#include "TextInputFiles_ForwardOrExit_101c4740.h"
#include "XiAtelBuff_empty_a_wrapper_1008a890.h"

uintptr_t ZoneSetUp_step_GetTableValue_step_ResolveOrExit(struct o_n22021 **arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_10003710_t3 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    *out_ebx = arg2;
    *out_edx = in_edx;
    t1 = g_10662dcc;
    t2 = (XI_AT(-20) FileMng_ResolveOrExit(0u, (struct o_101c4af0_1 *)t1, arg2, (*out_eax), (*out_edx), reg_esi, out_ecx, out_edx, &pnx_callee_esi));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 == 0xffffffffu)
    {
        eax = t2;
    }
    else
    {
        ecx = t3;
        edx = t4;
        esi = t2;
        *out_eax = (uint32_t)esi + 0x5dcu;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t5 = ((struct o_10003710_t3 *)(XI_AT(-20) Allocator_Generic(XI_ROOM((uint32_t)esi + 0x5dcu), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t6 = (*out_edx);
        *arg1 = (struct o_n22021 *)t5;
        *out_ebx = arg2;
        *out_edx = t6;
        {
            pnx_callee_eax = (*out_eax);
            t7 = (XI_AT(-32) TextInputFiles_ForwardOrExit(0u, (struct o_1015bc40_v133 *)g_10662dcc, 0u, arg2, (uintptr_t)t5, esi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
        }
        t8 = (*out_edx);
        if (((uint8_t)arg3) != 1u)
        {
            eax = t7;
        }
        else
        {
            eax = t7;
            edx = t8;
            {
                l_c.f_0 = in_edi;
                t9 = XiAtelBuff_empty_a_wrapper((struct o_1008a890_0 *)(*arg1), esi, eax, edx, &pnx_callee_eax);
            }
            eax = t9;
        }
    }
    *out_ebx = in_ebx;
    return eax;
}

#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneSetUp_step_GetTableValue_step_ResolveOrExit(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) ZoneSetUp_step_GetTableValue_step_ResolveOrExit((struct o_n22021 **)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
