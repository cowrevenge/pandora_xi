/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10228a90 */
#define XI_TYPED
#include "menu_global_state_virtual_call_routine_10228a90.h"
#include "operator_delete_10311bf0.h"

uintptr_t menu_global_state_virtual_call_routine(uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_100013c0_t3 *t1;
    uintptr_t t2;
    uint32_t t3;
    struct o_100013c0_t3 *t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (g_106671c0 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)g_106671c0;
        *out_eax = (uintptr_t)((struct o_100108b0_v517 *)ecx)->f_0;
        *out_edx = in_edx;
        t1 = ((struct o_100108b0_v517 *)ecx)->f_0;
        t2 = XI_CALL_AT(0, (uintptr_t)t1->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_100108b0_v517 *)ecx), (uintptr_t)1u);
        t3 = (uint32_t)(*out_edx);
        g_106671c0 = 0;
        eax = t2;
        edx = t3;
    }
    if (g_106671c4 != 0)
    {
        ecx = (uintptr_t)g_106671c4;
        *out_edx = (uintptr_t)((struct o_101450c0_v17 *)ecx)->f_0;
        t4 = ((struct o_101450c0_v17 *)ecx)->f_0;
        *out_eax = XI_CALL_AT(-4, (uintptr_t)t4->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101450c0_v17 *)ecx), (uintptr_t)1u);
        t5 = (*out_edx);
        g_106671c4 = 0;
        edx = t5;
    }
    if (g_106671c8 == 0)
    {
        ecx = (uintptr_t)g_106671c8;
    }
    else
    {
        ecx = (uintptr_t)g_106671c8;
        *out_edx = edx;
        *out_eax = XI_CALL_AT(-4, (uintptr_t)((struct o_101450c0_v17 *)ecx)->f_0->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101450c0_v17 *)ecx), (uintptr_t)1u);
        t6 = (uint32_t)(*out_ecx);
        t7 = (*out_edx);
        g_106671c8 = 0;
        ecx = t6;
        edx = t7;
    }
    if (g_106671cc == 0)
    {
        eax = (uintptr_t)g_106671cc;
    }
    else
    {
        eax = (uintptr_t)g_106671cc;
        *out_eax = eax;
        t8 = (uint32_t)(XI_AT(-12) operator_delete(eax, out_eax, out_ecx));
        t9 = (*out_edx);
        g_106671cc = 0;
        eax = t8;
        edx = t9;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_global_state_virtual_call_routine(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) menu_global_state_virtual_call_routine((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
