/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021bbd0 */
#define XI_TYPED
#include "faq_menu_destroy_1021bbd0.h"
#include "faq_main_window_destroy_10217520.h"

void faq_menu_destroy(uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (g_106646a0 == 0)
    {
        eax = in_eax;
        ecx = (uintptr_t)g_106646a0;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)g_106646a0;
        *out_eax = ((struct o_1021bb60_v9 *)ecx)->f_0;
        *out_edx = in_edx;
        t1 = ((struct o_1021bb60_v9 *)ecx)->f_0;
        t2 = XI_CALL_AT(0, (uintptr_t)((struct o_100013c0_t3 *)t1)->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_1021bb60_v9 *)ecx), (uintptr_t)1u);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    g_106646a0 = 0;
    *out_edx = edx;
    faq_main_window_destroy();
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define faq_menu_destroy(a0, a1, a2, a3, a4, a5) (XI_SP(a2) faq_menu_destroy((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
