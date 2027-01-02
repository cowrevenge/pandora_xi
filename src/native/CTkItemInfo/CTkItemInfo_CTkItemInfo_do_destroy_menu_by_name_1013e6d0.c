/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013e6d0 */
#define XI_TYPED
#include "CTkItemInfo_CTkItemInfo_do_destroy_menu_by_name_1013e6d0.h"
#include "CTkItemInfo_Open_wrapper_1013e4b0.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

void CTkItemInfo_CTkItemInfo_do_destroy_menu_by_name(struct o_1013e6d0_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (((uint16_t)arg1) != 0xffffu)
    {
        goto L_1013e6fb;
    }
    *out_eax = self->f_0;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = XI_CALL_AT(-4, (uintptr_t)((struct o_100224d0_v1167 *)t1)->f_44, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), t2, reg_esi, out_edx));
    t5 = (*out_edx);
    (CTkItemInfo_fn_1013bf40((struct o_1013bf40_0 *)self, &pnx_callee_eax, &reg_ecx, out_edx), (uint32_t)pnx_callee_eax);
    return;
L_1013e6fb:;
    if (arg2 == 0)
    {
        eax = arg2;
    }
    else
    {
        if ((*((uint16_t *)arg2)) != 0xffffu)
        {
            eax = arg2;
        }
        else
        {
            eax = 0u;
        }
    }
    if (self->f_24 != ((uint16_t)arg1))
    {
        goto L_1013e71a;
    }
    if (self->f_348 == eax)
    {
        goto L_1013e728;
    }
L_1013e71a:;
    ((XI_AT(-20) CTkItemInfo_Open_wrapper(0u, (struct o_1013e4b0_1 *)self, arg1, eax, arg3, eax, (uint32_t)arg3, reg_esi, (struct o_1013e4b0_1 *)reg_esi, &pnx_callee_eax, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
L_1013e728:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemInfo_CTkItemInfo_do_destroy_menu_by_name(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) CTkItemInfo_CTkItemInfo_do_destroy_menu_by_name((struct o_1013e6d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
