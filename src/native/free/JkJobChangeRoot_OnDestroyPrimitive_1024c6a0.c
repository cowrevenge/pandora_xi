/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024c6a0 */
#define XI_TYPED
#include "JkJobChangeRoot_OnDestroyPrimitive_1024c6a0.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YmResource_fn_10071050_10071050.h"
#include "menu_holdtime_fn_10210fc0_10210fc0.h"

uintptr_t JkJobChangeRoot_OnDestroyPrimitive(struct o_1024c6a0_0 *self, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (self->a_0[0].f_74_4 == 0)
    {
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)self->a_0[0].f_74_4;
        if (((struct o_10004ed0_0 *)eax)->f_0 == 0)
        {
            edx = in_edx;
        }
        else
        {
            if (((struct o_10004ed0_0 *)eax) == 0)
            {
                edx = in_edx;
            }
            else
            {
                *out_eax = (uintptr_t)((struct o_10004ed0_0 *)eax);
                *out_edx = in_edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t1 = (XI_AT(-8) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)((struct o_10004ed0_0 *)eax)->f_0, reg_edi, (*out_edx), reg_esi, (struct o_10071ec0_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t2 = (*out_edx);
                *out_edx = t2;
                {
                    reg_ecx = (uintptr_t)(&self->a_0[0].f_74_4);
                    (XI_AT(-8) YmResource_fn_10071050((*out_eax), reg_edi, reg_esi, &reg_ecx, out_edx));
                }
                t3 = (*out_edx);
                self->a_0[0].f_74_4 = 0;
                edx = t3;
            }
        }
    }
    if (g_105783ec != 0)
    {
        eax = (uintptr_t)g_105783ec;
        *out_edx = edx;
        (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103718d8), reg_esi, out_edx));
        t4 = (*out_edx);
        edx = t4;
    }
    t5 = g_106643a8;
    ((struct o_10076ab0_v1965 *)t5)->f_40 = (uint8_t)0u;
    *out_edx = edx;
    (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10388cc8), reg_esi, out_edx));
    t6 = (*out_edx);
    t7 = g_10578478;
    ((struct o_100b0a00_v133 *)t7)->f_65 = (uint8_t)0u;
    ((struct o_100b0a00_v133 *)t7)->f_68 = 0x80808080u;
    *out_eax = t7;
    *out_edx = t6;
    t8 = (XI_AT(-8) menu_holdtime_fn_10210fc0(0u, (struct o_10210fc0_1 *)g_10664520, (*out_eax), (*out_edx), reg_esi, (struct o_10210fc0_1 *)reg_esi, 0u, out_edx, &pnx_callee_esi));
    t9 = (*out_edx);
    *out_edx = t9;
    t10 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103715f8), reg_esi, out_edx));
    t11 = (*out_edx);
    *out_edx = t11;
    return t10;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define JkJobChangeRoot_OnDestroyPrimitive(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) JkJobChangeRoot_OnDestroyPrimitive((struct o_1024c6a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
