/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ae960 */
#define XI_TYPED
#include "EndEvent_100ae960.h"
#include "CodeOPENPASSWIN_do_ZeroDwords_101632a0.h"
#include "KaListBox_EnableDraw_10221c70.h"
#include "SetViewMode_100ae9b0.h"
#include "XiActor_fn_100852d0_100852d0.h"
#include "XiEvent_ResetActersAndGlobals_100ae3f0.h"
#include "send_0x05B_eventend_b_100a0660.h"

void EndEvent(void *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    struct o_100ae960_v44 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_100ae960_v59 *t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_10487e48 == 0u)
    {
        goto L_100ae9ab;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | g_10487e48;
    *out_eax = (uint32_t)eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = send_0x05B_eventend_b(&pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 1u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t4 = ((XI_AT(-4) XiEvent_ResetActersAndGlobals(0u, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, reg_ebx, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
    }
    t7 = ((uint32_t)eax & 0xffffff00u) | g_1035cfa0;
    *out_eax = t7;
    *out_edx = edx;
    t8 = (XI_AT(-8) SetViewMode((*out_eax), out_ecx, out_edx, t7));
    t9 = (*out_edx);
    t10 = *(&g_106671a4.f_14);
    {
        pnx_callee_eax = (*out_eax);
        t11 = ((XI_AT(-4) KaListBox_EnableDraw((struct o_10221c30_0 *)t10, t9, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    t14 = (XI_AT(-4) XiActor_fn_100852d0(0u, (*out_eax), t13, reg_esi, (struct o_100852d0_4 *)reg_esi, &pnx_callee_eax, out_edx, &pnx_callee_esi));
    t15 = (*out_edx);
    t16 = g_10621944;
    g_1065cb20 = (uint8_t)0u;
    if (t16 == 0)
    {
        goto L_100ae9ab;
    }
    eax = t14;
    ecx = (uintptr_t)t16;
    edx = t15;
    *out_edx = edx;
    *out_eax = ((XI_AT(0) CodeOPENPASSWIN_do_ZeroDwords((uintptr_t)((struct o_100ae960_v59 *)ecx), reg_edi, edx, reg_esi, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    return;
L_100ae9ab:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define EndEvent(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) EndEvent((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
