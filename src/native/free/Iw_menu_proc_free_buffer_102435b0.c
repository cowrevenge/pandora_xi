/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102435b0 */
#define XI_TYPED
#include "Iw_menu_proc_free_buffer_102435b0.h"
#include "XiAtelBuff_dtor_1008a7b0.h"

uint32_t Iw_menu_proc_free_buffer(uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    eax = in_eax;
    edx = in_edx;
    edi = (uintptr_t)(&g_10480af0);
L_102435b7:;
    if ((*((uint32_t *)edi)) != 0u)
    {
        esi = *((uint32_t *)edi);
        *out_eax = eax;
        *out_edx = edx;
        t1 = ((XI_AT(-12) XiAtelBuff_dtor((struct o_1000d3d0_0 *)esi, esi, esi, esi, 0u, &pnx_callee_esi)), 0u);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_edx = t3;
        t4 = XI_CALL_AT(0, (uintptr_t)c_1002c8b0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)esi);
        t5 = (*out_edx);
        *((uint32_t *)edi) = 0u;
        eax = t4;
        edx = t5;
    }
    if ((uintptr_t)(((uint32_t *)edi) + (1)) < (uintptr_t)(&g_10480b30))
    {
        edi = (uintptr_t)(((uint32_t *)edi) + (1));
        goto L_102435b7;
    }
    return 0u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Iw_menu_proc_free_buffer(a0, a1, a2, a3, a4, a5) (XI_SP(a2) Iw_menu_proc_free_buffer((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
