/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fcec0 */
#define XI_TYPED
#include "YkWndMapList_YkWndMapList_menu_prvdungp_101fcec0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkPersonaMain_menu_bluehelp_101ec220.h"

uintptr_t YkWndMapList_YkWndMapList_menu_prvdungp(struct o_101fcec0_0 *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg7, uintptr_t arg8, uint32_t arg9, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    self->f_14 = (uint8_t)((uint8_t)arg1);
    self->f_17 = (uint8_t)((uint8_t)arg9);
    self->f_18 = (uint16_t)((uint16_t)arg2);
    self->f_3c = arg3;
    self->f_40 = arg4;
    self->f_44 = arg5;
    self->f_48 = arg6;
    self->f_30 = (uint16_t)0u;
    self->f_32 = (uint16_t)0u;
    self->f_34 = (uint8_t)0u;
    self->f_35 = (uint8_t)0u;
    self->f_1a = (uint16_t)0x60u;
    self->f_4c = arg7;
    self->f_50 = arg8;
    self->f_15 = (uint8_t)0u;
    self->f_16 = (uint8_t)0u;
    *out_ebx = 0u;
    *out_eax = arg8;
    *out_edx = arg7;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, in_zf, (*out_ebx), (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10385148), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_edx);
    *out_ebx = 0u;
    t3 = (XI_AT(-24) CTkPersonaMain_menu_bluehelp((struct o_101ec220_0 *)g_106636a0, 0u, 0x10u, 0xf0u, 8u, (*out_ebx), reg_edi, t2, in_zf, out_edx));
    t4 = ((struct o_101d1e90_v299 *)g_1066369c)->f_8;
    t5 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t4, 0u, t4, out_edx);
    *out_ebx = in_ebx;
    return t5;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapList_YkWndMapList_menu_prvdungp(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a14) YkWndMapList_YkWndMapList_menu_prvdungp((struct o_101fcec0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
