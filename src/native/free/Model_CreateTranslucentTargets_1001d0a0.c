/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001d0a0 */
#define XI_TYPED
#include "Model_CreateTranslucentTargets_1001d0a0.h"
#include "KO_MapLocation_fn_1000a6e0_1000a6e0.h"
#include "app_get_bg_height_10015690.h"
#include "app_get_bg_width_10015680.h"

uintptr_t Model_CreateTranslucentTargets(void *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (app_get_bg_height(out_eax), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = (app_get_bg_width(out_eax), (*out_eax));
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = (XI_AT(-24) KO_MapLocation_fn_1000a6e0((struct o_1000a6e0_0 *)g_1045666c, 1u, 0u, t4, t1, (struct o_100013c0_t3 *)(&g_10456d58), 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t7 = (*out_edx);
    g_10456d50.f_0 = t6;
    if (((struct o_1000bb90_v17 *)g_104566e8)->f_18 == 0u)
    {
        eax = g_104566e8;
        goto L_1001d0f7;
    }
    eax = g_104566e8;
    ecx = ((struct o_1000bb90_v17 *)g_104566e8)->f_18;
    edx = t7;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t8 = (app_get_bg_height(out_eax), (*out_eax));
    t9 = (uint32_t)(*out_ecx);
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = (app_get_bg_width(out_eax), (*out_eax));
    t12 = (*out_edx);
    t13 = (XI_AT(-24) KO_MapLocation_fn_1000a6e0((struct o_1000a6e0_0 *)g_1045666c, 1u, 0u, t11, t8, (struct o_100013c0_t3 *)(&g_10456d5c), 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    g_10456d54 = t13;
    return t13;
L_1001d0f7:;
    g_10456d54 = 0u;
    g_10456d5c = 0;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Model_CreateTranslucentTargets(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) Model_CreateTranslucentTargets((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
