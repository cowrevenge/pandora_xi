/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fcfb0 */
#define XI_TYPED
#include "YkWndMapList_fn_101fcfb0_101fcfb0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "YkWindows_SortEntries_101fd600.h"
#include "send_0x0D8_dungeon_param_100ec3f0.h"

uintptr_t YkWndMapList_fn_101fcfb0(uintptr_t self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if (((struct o_101fcfb0_0 *)self)->f_14 != 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((struct o_101fcfb0_0 *)self)->f_14;
    }
    else
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((struct o_101fcfb0_0 *)self)->f_14;
        if (((int8_t)((struct o_101fcfb0_0 *)self)->f_17) < 0)
        {
            eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_101fcfb0_0 *)self)->f_17;
        }
        else
        {
            eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_101fcfb0_0 *)self)->f_17;
            if (((struct o_101fcfb0_0 *)self)->f_16 == 0u)
            {
                eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_101fcfb0_0 *)self)->f_16;
            }
            else
            {
                *out_esi = self;
                *out_edx = in_edx;
                t1 = YkWindows_SortEntries(0u, self, self + 0x3cu, in_af, in_cf, in_df, reg_eax, reg_ebp, reg_ebx, self, reg_edi, (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_eax, reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
                t2 = (*out_ecx);
                t3 = (*out_edx);
                if (((uint8_t)t1) == 0u)
                {
                    eax = t1;
                }
                else
                {
                    eax = t1;
                    ecx = t2;
                    edx = t3;
                    t4 = ((uint32_t)eax & 0xffff0000u) | ((struct o_101fcfb0_0 *)self)->f_18;
                    t5 = ((uint32_t)ecx & 0xffffff00u) | ((struct o_101fcfb0_0 *)self)->f_17;
                    t6 = send_0x0D8_dungeon_param(t5, t4, self + 0x3cu, in_df, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
                    eax = t6;
                }
            }
        }
    }
    t7 = ((struct o_101fcfb0_0 *)self)->f_8;
    (XI_AT(-20) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t7, 1u, eax, (*out_edx), &pnx_callee_eax, out_edx));
    *out_esi = in_esi;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapList_fn_101fcfb0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a14) YkWndMapList_fn_101fcfb0((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
