/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014a360 */
#define XI_TYPED
#include "menu_levmeri2_OnDestroy_1014a360.h"
#include "BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_101ec2d0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "menu_levmeri2_OnDestroy_step_free_buffers_10161200.h"

uintptr_t menu_levmeri2_OnDestroy(uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
    }
    else
    {
        eax = g_104dfd98;
        ((struct o_10014220_v6 *)eax)->f_2d610 = 0u;
    }
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = (XI_AT(-4) BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac((*out_eax), out_edx));
    t2 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        t3 = ((XI_AT(-4) menu_levmeri2_OnDestroy_step_free_buffers((void *)g_10578428, reg_edi, reg_esi, reg_edi, (struct o_100108b0_v501 *)reg_esi, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103719fc), reg_esi, out_edx));
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_levmeri2_OnDestroy(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) menu_levmeri2_OnDestroy((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
