/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014bb70 */
#define XI_TYPED
#include "JobPointCategoryMenuSubA_OnCreate_1014bb70.h"
#include "JobPointCategoryMenuSubA_OnCreate_shared_step_1014b630.h"
#include "JobPointCategoryMenuSubA_do_SetItem_1014bdb0.h"
#include "player_can_use_item_gate_10097d50.h"
#include "player_in_mog_house_or_nomad_101cc070.h"
#include "send_0x0C2_100e5110.h"

uintptr_t JobPointCategoryMenuSubA_OnCreate(struct o_1014bb70_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        edx = in_edx;
    }
    else
    {
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        t1 = JobPointCategoryMenuSubA_OnCreate_shared_step();
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if (((uint8_t)t1) != 0u)
        {
            ecx = t2;
            edx = t3;
        }
        else
        {
            ecx = t2;
            edx = t3;
            *out_ecx = ecx;
            *out_edx = edx;
            ((XI_AT(-8) send_0x0C2(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            t4 = (*out_ecx);
            t5 = (*out_edx);
            ecx = t4;
            edx = t5;
        }
        *out_ecx = ecx;
        *out_edx = edx;
        t6 = player_in_mog_house_or_nomad(0u, edx, out_edx);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        if (((uint8_t)t6) == 0u)
        {
            eax = t6;
            edx = t8;
            goto L_1014bba7;
        }
        ecx = t7;
        edx = t8;
        *out_edx = edx;
        t9 = player_can_use_item_gate();
        t10 = (*out_edx);
        if (((uint8_t)t9) != 0u)
        {
            eax = t9;
            edx = t10;
            goto L_1014bba7;
        }
        eax = t9;
        edx = t10;
        self->f_5b = (uint8_t)1u;
    L_1014bbab:;
        self->f_5a = (uint8_t)0u;
        *out_edx = edx;
        ((XI_AT(-8) JobPointCategoryMenuSubA_do_SetItem(0u, (uintptr_t)self, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t11 = (*out_edx);
        t12 = g_104dfd98;
        ((struct o_10014220_v6 *)t12)->f_2d678 = (uintptr_t)c_1014bbd0;
        g_1057844d = (uint8_t)0u;
        eax = t12;
        edx = t11;
    }
    *out_edx = edx;
    return eax;
L_1014bba7:;
    self->f_5b = (uint8_t)0u;
    goto L_1014bbab;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define JobPointCategoryMenuSubA_OnCreate(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) JobPointCategoryMenuSubA_OnCreate((struct o_1014bb70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
