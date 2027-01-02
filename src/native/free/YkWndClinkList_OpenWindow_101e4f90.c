/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e4f90 */
#define XI_TYPED
#include "YkWndClinkList_OpenWindow_101e4f90.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWndClinkItem_CloseClinkItem_101e4570.h"
#include "YkWndClinkList_OpenWindow_inner_step_101e5b80.h"
#include "YkWndList_SetLine_101f6700.h"
#include "get_font_by_index_101c8c30.h"

uintptr_t YkWndClinkList_OpenWindow(struct o_101e4f90_0 *self, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    struct o_101e42b0_v9 *ecx;
    uintptr_t edx;
    struct o_10083430_v363 **t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = (get_font_by_index(1u, &pnx_callee_eax), ((struct o_10083430_v363 **)pnx_callee_eax));
    t2 = (*out_edx);
    t3 = (*t1)->f_12c;
    self->f_54 = t3;
    self->f_34 = t3;
    self->f_49 = (uint8_t)1u;
    YkWndList_SetLine((struct o_101f6700_0 *)self, 0xau, t3);
    t4 = (*out_edx);
    self->f_30 = (uintptr_t)(&g_1037f30c);
    self->f_16_2 = (uint16_t)5u;
    self->f_26 = (uint16_t)0x12u;
    self->f_2c = (uint8_t)3u;
    self->f_2d = (uint8_t)5u;
    *out_eax = 5u;
    *out_edx = t4;
    t5 = (XI_AT(-8) YkWndClinkItem_CloseClinkItem((struct o_101e4570_0 *)g_10663520, (*out_edx), reg_esi, out_edx, &pnx_callee_esi));
    t6 = (*out_edx);
    *out_edx = t6;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1037f3bc), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t8 = (*out_edx);
    *out_edx = t8;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1037f3e4), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t10 = (*out_edx);
    if (g_1066352c == 0)
    {
        eax = t9;
        edx = t10;
    }
    else
    {
        eax = t9;
        ecx = g_1066352c;
        t11 = self->f_894;
        *out_eax = eax;
        *out_edx = t11;
        t12 = (uint32_t)YkWndClinkList_OpenWindow_inner_step((struct o_101df440_0 *)ecx, 2u, t11);
        t13 = (uint32_t)(*out_edx);
        eax = t12;
        edx = t13;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkList_OpenWindow(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) YkWndClinkList_OpenWindow((struct o_101e4f90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
