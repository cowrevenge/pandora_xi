/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e0670 */
#define XI_TYPED
#include "CmbSetItemCB_101e0670.h"
#include "CTkItemInfo_Open_1013e3b0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "menu_tskill2_fn_101e0d30_101e0d30.h"

uintptr_t CmbSetItemCB(uint32_t pnx_entry, uintptr_t self, uint32_t arg1, struct o_100eafc0_v8 *arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            goto E_101e0678;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_101e0690;
        default:
            break;
    }
    if (((int32_t)arg1) <= 0)
    {
        eax = arg1;
        edx = in_edx;
    }
    else
    {
    E_101e0678:;
        t1 = ((uint32_t)self & 0xffff0000u) | arg2->f_0;
        t2 = (in_edx & 0xffffff00u) | arg2->f_2;
        *out_eax = (uintptr_t)arg2;
        *out_edx = t2;
        menu_tskill2_fn_101e0d30((struct o_101e0d30_0 *)g_106634ac, t2, t1, arg1);
        t3 = 0u;
        t4 = (uint32_t)(*out_edx);
        eax = t3;
        edx = t4;
    }
E_101e0690:;
    {
        *out_edx = edx;
        (XI_AT(-20) CTkItemInfo_Open((struct o_1013e3b0_0 *)g_10578204, 0u, 0u, 0u, 0u, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, out_edx));
    }
    t5 = (*out_edx);
    t6 = (uintptr_t)((struct o_101d1e90_v235 *)g_106634ac)->f_8;
    *out_eax = g_106634ac;
    t7 = g_106634ac;
    t8 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t6, 0u, t5, out_edx);
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CmbSetItemCB(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) CmbSetItemCB(((a0) == 0x101e0678u ? 1u : (a0) == 0x101e0690u ? 2u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (struct o_100eafc0_v8 *)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
