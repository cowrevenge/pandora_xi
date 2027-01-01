/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10216400 */
#define XI_TYPED
#include "menu_windowps_fn_10216400_10216400.h"
#include "operator_delete_10311bf0.h"
#include "sqKBSearchUnInit_103109ce.h"

void menu_windowps_fn_10216400(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    void *in0_ecx = ((void *)(*out_ecx));
    void *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    sqKBSearchUnInit(((void *)(*out_ecx)), (*out_edx));
    t1 = (uintptr_t)((void *)(*out_ecx));
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
    if (g_1066454c != 0u)
    {
        eax = g_1066454c;
        (XI_AT(-8) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t3 = (uint32_t)(*out_ecx);
        t4 = (*out_edx);
        ecx = t3;
        edx = t4;
        g_1066454c = 0u;
    }
    if (g_10664548 != 0)
    {
        eax = (uintptr_t)g_10664548;
        (XI_AT(-8) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t5 = (uint32_t)(*out_ecx);
        t6 = (*out_edx);
        ecx = t5;
        edx = t6;
        g_10664548 = 0;
    }
    if (g_10664540 != 0)
    {
        eax = g_10664540;
        (XI_AT(-8) operator_delete(eax, &pnx_callee_eax, out_ecx));
        g_10664540 = 0u;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_windowps_fn_10216400(a0, a1, a2, a3) (XI_SP(a0) menu_windowps_fn_10216400((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
