/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10204880 */
#define XI_TYPED
#include "YkWndPartySolo1_fn_10204880_10204880.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWndList_SetLine_101f6700.h"
#include "get_font_by_index_101c8c30.h"

uintptr_t YkWndPartySolo1_fn_10204880(struct o_10204880_0 *self, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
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
    struct o_n22493 **t1;
    uintptr_t t10;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    struct o_10083430_v363 **t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = (get_font_by_index(2u, &pnx_callee_eax), ((struct o_n22493 **)pnx_callee_eax));
    t2 = (*out_edx);
    t3 = (*t1)->f_75c;
    t4 = (uintptr_t)(*t1);
    self->f_898 = t3;
    *out_eax = t4;
    t5 = (get_font_by_index(1u, &pnx_callee_eax), ((struct o_10083430_v363 **)pnx_callee_eax));
    t6 = (*t5)->f_12c;
    t7 = (uintptr_t)(*t5);
    self->f_34 = t6;
    self->f_49 = (uint8_t)1u;
    YkWndList_SetLine((struct o_101f6700_0 *)self, 0xfu, t6);
    t8 = (*out_edx);
    self->f_16_2 = (uint16_t)4u;
    self->f_30 = (uintptr_t)(&g_10385378);
    self->f_26 = (uint16_t)0x10u;
    self->f_2c = (uint8_t)4u;
    self->f_2d = (uint8_t)4u;
    *out_eax = 4u;
    *out_edx = t8;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10385474), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartySolo1_fn_10204880(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) YkWndPartySolo1_fn_10204880((struct o_10204880_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
