/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022d240 */
#define XI_TYPED
#include "YNCallBack_Pvc_1022d240.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "KaMenuMagicSel_Create_1022c3a0.h"
#include "YNCallBack_Pvc_step_Init_1022c070.h"

uintptr_t YNCallBack_Pvc(uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint8_t)arg2) != 1u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        t1 = ((struct o_1022b1a0_v16 *)g_10667a70)->f_68;
        t2 = ((struct o_1022b1a0_v16 *)g_10667a70)->f_64;
        ((XI_AT(-12) YNCallBack_Pvc_step_Init(0u, (struct o_1022c070_1 *)g_10667a7c, t2, t1, in_df, g_10667a70, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_1022c070_1 *)reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t3 = ((struct o_1022b1a0_v16 *)g_10667a70)->f_68;
        t4 = ((struct o_1022b1a0_v16 *)g_10667a70)->f_64;
        *out_edx = t4;
        {
            pnx_callee_eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ((XI_AT(-16) KaMenuMagicSel_Create(0u, g_10667a70, t4, 1u, t3, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_zf, reg_ebp, (struct o_1022c3a0_12 *)reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t5 = (*out_edx);
        t6 = ((struct o_1022b1a0_v16 *)g_10667a70)->f_8;
        *out_eax = g_10667a70;
        t7 = g_10667a70;
        t8 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t6, 0u, t5, out_edx);
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YNCallBack_Pvc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a12) YNCallBack_Pvc((a0), (a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
