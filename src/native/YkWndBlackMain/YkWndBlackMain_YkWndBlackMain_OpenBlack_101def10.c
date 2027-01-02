/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101def10 */
#define XI_TYPED
#include "YkWndBlackMain_YkWndBlackMain_OpenBlack_101def10.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWndBlackMain_CloseBlack_101def70.h"
#include "YkWndBlackMain_YkWndBlackMain_MakeList_101decc0.h"
#include "YkWndList_SetLine_101f6700.h"
#include "get_font_by_index_101c8c30.h"

void YkWndBlackMain_YkWndBlackMain_OpenBlack(struct o_101def10_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    struct o_10083430_v363 **t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = (XI_AT(-8) YkWndBlackMain_CloseBlack((struct o_101def70_0 *)self, (*out_edx), reg_esi, out_edx, &pnx_callee_esi));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = (get_font_by_index(1u, &pnx_callee_eax), ((struct o_10083430_v363 **)pnx_callee_eax));
    t5 = (*out_edx);
    t6 = (*t4)->f_12c;
    self->f_58 = t6;
    self->f_34 = t6;
    self->f_49 = (uint8_t)1u;
    t7 = (uint32_t)YkWndList_SetLine((struct o_101f6700_0 *)self, 0xfu, t6);
    t8 = (*out_edx);
    self->f_16 = (uint16_t)1u;
    self->f_30 = (uintptr_t)(&g_1037f194);
    self->f_26 = (uint16_t)0x10u;
    {
        pnx_callee_eax = reg_eax;
        t9 = ((XI_AT(-8) YkWndBlackMain_YkWndBlackMain_MakeList(0u, (struct o_101decc0_1 *)self, reg_ebp, reg_ebx, reg_edi, t8, reg_esi, reg_ebp, (struct o_101decc0_8 *)reg_ebx, reg_edi, (struct o_101decc0_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t10 = (*out_edx);
    {
        pnx_callee_eax = reg_eax;
        (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1037f1ac), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBlackMain_YkWndBlackMain_OpenBlack(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) YkWndBlackMain_YkWndBlackMain_OpenBlack((struct o_101def10_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
