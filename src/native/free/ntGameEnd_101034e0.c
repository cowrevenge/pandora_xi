/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101034e0 */
#define XI_TYPED
#include "ntGameEnd_101034e0.h"
#include "call_WSACleanup_100d93d0.h"
#include "gcMainEnd_100f0450.h"
#include "ntGameEnd_inner_step_100dbcb0.h"
#include "ntGameEnd_return_false_helper_100ed710.h"
#include "ntGameEnd_shared_step_100dc2d0.h"
#include "ntTimeEnd_100dbfd0.h"

uint32_t ntGameEnd(void *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    void *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t2;
    uintptr_t t3;
    void *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_104e0af4 == 0)
    {
        eax = g_104e0af4;
        goto L_10103512;
    }
    (XI_AT(-4) gcMainEnd(self, (*out_eax), reg_ebx, reg_edi, in_edx, (uint32_t)reg_esi, 0u, out_ecx, out_edx));
    t1 = ((void *)(*out_ecx));
    t2 = (*out_edx);
    *out_ecx = (uintptr_t)t1;
    t3 = (XI_AT(-4) ntGameEnd_shared_step(0u, (*out_eax), reg_ebp, reg_edi, t2, (uint32_t)reg_esi, reg_ebp, (struct o_10057fb0_v29323 *)reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t4 = ((void *)(*out_ecx));
    t5 = (*out_edx);
    if (((uint8_t)t3) != 1u)
    {
        eax = t3;
        goto L_10103512;
    }
    ecx = (uintptr_t)t4;
    edx = t5;
    t6 = (XI_AT(-4) ntGameEnd_inner_step((uintptr_t)((void *)ecx), edx, &pnx_callee_eax, out_edx));
    t7 = (uintptr_t)((void *)(*out_ecx));
    t8 = (*out_edx);
    if (((uint8_t)t6) != 1u)
    {
        eax = t6;
        goto L_10103512;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t9 = (ntTimeEnd(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (((uint8_t)t9) != 1u)
    {
        eax = t9;
        goto L_10103512;
    }
    ecx = t10;
    edx = t11;
    t12 = call_WSACleanup(0u);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t12 == 0)
    {
        ecx = t13;
        edx = t14;
        goto L_10103515;
    }
    eax = t12;
L_10103512:;
    return (uint32_t)eax & 0xffffff00u;
L_10103515:;
    {
        pnx_callee_eax = (*out_eax);
        t15 = (ntGameEnd_return_false_helper(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    return (t15 & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntGameEnd(a0, a1, a2, a3, a4, a5) (XI_SP(a2) ntGameEnd((void *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
