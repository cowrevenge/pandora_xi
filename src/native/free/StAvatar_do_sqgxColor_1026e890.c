/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026e890 */
#define XI_TYPED
#include "StAvatar_do_sqgxColor_1026e890.h"
#include "game_in_file_sqshDraw_shared_step_1028bbf0.h"
#include "game_in_file_sqshDraw_shared_step_a_1028a750.h"
#include "sqgxColor_10283350.h"
#include "sqgxContext_BatchIndices_1028a820.h"
#include "sqgxShapeBegin_1028b000.h"

void StAvatar_do_sqgxColor(struct o_1000d950_0 *param_1, struct o_10054430_1 *param_2, uint32_t param_3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    g_1099af58 = param_1->f_0;
    t1 = param_1->f_4;
    g_1099af5c = t1;
    t2 = param_1->f_8;
    g_1099af60 = t2;
    g_1099af64 = param_2->f_0;
    t3 = param_2->f_4;
    g_1099af68 = t3;
    t4 = param_2->f_8;
    g_1099af6c = t4;
    if (((int32_t)(param_3 & 0x8000000fu)) >= 0)
    {
        eax = t4;
        ecx = param_3 & 0x8000000fu;
        edx = t3;
    }
    else
    {
        eax = t4;
        edx = t3;
        ecx = (((param_3 & 0x8000000fu) - 1u) | 0xfffffff0u) + 1u;
    }
    t5 = (uintptr_t)(&g_103b11a8.a_0[0]) + (uintptr_t)((uint32_t)ecx * 0x10u);
    *out_eax = (uint32_t)eax;
    *out_ecx = t5;
    *out_edx = edx;
    t6 = sqgxColor((struct o_10283350_0 *)t5);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t9 = ((XI_AT(-8) sqgxShapeBegin(0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t12 = (game_in_file_sqshDraw_shared_step_a((uintptr_t)(&g_1099af58), 2u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    eax = t12;
    ecx = t13;
    edx = t14;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t15 = ((XI_AT(-28) sqgxContext_BatchIndices(0u, 3u, (struct o_1028a820_2 *)(&g_103b1188), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, 3u, 2u, (uintptr_t)(&g_103b1188), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        *out_eax = (XI_AT(0) game_in_file_sqshDraw_shared_step(reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_do_sqgxColor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) StAvatar_do_sqgxColor((struct o_1000d950_0 *)(uintptr_t)(a0), (struct o_10054430_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
