/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a3310 */
#define XI_TYPED
#include "XiEvent_CodeRankingBoard_step_InitRecord_100a3310.h"
#include "AuctionMenu_InitRecord_100a2fd0.h"
#include "AuctionMenu_do_Constructor_100a2790.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "YmTask_fn_100a28e0_100a28e0.h"

uint32_t XiEvent_CodeRankingBoard_step_InitRecord(uintptr_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint8_t)arg_0x8) == 0u)
    {
        goto L_100a3320;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)arg_0x8);
    if (((uint8_t)((uint32_t)eax)) < 8u)
    {
        goto L_100a3324;
    }
L_100a3320:;
    arg_0x8 = ((uint32_t)arg_0x8 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0u)) << 0);
L_100a3324:;
    if (((uint8_t)arg1) == 1u)
    {
        goto L_100a333c;
    }
    if (((uint8_t)arg1) <= 9u)
    {
        eax = arg1;
        goto L_100a33c3;
    }
    if (((uint8_t)arg1) > 0xdu)
    {
        eax = arg1;
        goto L_100a33c3;
    }
L_100a333c:;
    if (g_10487f08 != 0)
    {
        eax = arg1;
        goto L_100a33c3;
    }
    t1 = arg_0x8;
    *out_edx = in_edx;
    AuctionMenu_InitRecord(t1, (struct o_10001520_v178 *)(&g_10487038), 0xe10u, (struct o_100a2fd0_3 *)(&g_10480aa8), arg1, 2u, 0u);
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = (XI_AT(-48) Mem_AllocFromArea(((void *)(*out_ecx)), 0xf0u, 4u, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx));
    t5 = (*out_edx);
    t6 = YmTask_fn_100748f0((struct o_10010d20_v747 *)t4, t5, out_edx);
    t7 = (*out_edx);
    g_1047d13c = (uint8_t)1u;
    if (t4 == 0)
    {
        eax = t6;
        goto L_100a33bd;
    }
    eax = t6;
    edx = t7;
    esi = t4;
    {
        pnx_callee_eax = eax;
        *out_edx = edx;
        pnx_callee_esi = reg_esi;
        t8 = ((XI_AT(-16) AuctionMenu_do_Constructor((struct o_100a2790_0 *)esi, (struct o_100a2790_1 *)(&g_10480aa8), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    g_10487f08 = t8;
    if (t8 == 0)
    {
        eax = t8;
        goto L_100a33c3;
    }
    eax = t8;
    ((struct o_100a3310_v22 *)eax)->f_50 = (uintptr_t)c_100a33e0;
    t9 = g_10487f08;
    ((struct o_100a2f70_v8 *)t9)->f_54 = (uintptr_t)c_100a33d0;
    *out_eax = eax;
    t10 = (uint32_t)YmTask_fn_100a28e0((struct o_100a28e0_0 *)g_10487f08, 0u, reg_ebx, t9, &pnx_callee_ebx, out_edx);
    return (t10 & 0xffffff00u) | 1u;
L_100a33bd:;
    g_10487f08 = 0u;
L_100a33c3:;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeRankingBoard_step_InitRecord(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) XiEvent_CodeRankingBoard_step_InitRecord((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
