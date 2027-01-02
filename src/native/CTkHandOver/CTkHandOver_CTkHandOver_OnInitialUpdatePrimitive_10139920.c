/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10139920 */
#define XI_TYPED
#include "CTkHandOver_CTkHandOver_OnInitialUpdatePrimitive_10139920.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "StringPageDestroyAll_10152f20.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YkWndItem_Open_101f23a0.h"

uintptr_t CTkHandOver_CTkHandOver_OnInitialUpdatePrimitive(uintptr_t self, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    edi = self + 0x14u;
    eax = 0u;
    ecx = 0xau;
    while ((uint32_t)ecx)
    {
        *((uintptr_t *)edi) = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_10139920_0 *)self)->a_0[0].f_3c_4 = eax;
    ((struct o_10139920_0 *)self)->a_0[0].f_42_2 = (uint16_t)1u;
    *out_edx = self;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1036f718), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t1 = (uintptr_t)((void *)(*out_ecx));
    t2 = (*out_edx);
    if (g_1057847c == 0)
    {
        eax = g_1057847c;
        edx = t2;
    }
    else
    {
        eax = g_1057847c;
        ecx = t1;
        edx = t2;
        *out_eax = eax;
        *out_edx = edx;
        t3 = StringPageDestroyAll(((void *)(*out_ecx)), 0xau, (*out_edx), 0xdu, 0xau, &pnx_callee_eax, out_ecx, out_edx);
        t4 = (*out_edx);
        *out_edx = t4;
        t5 = (uint32_t)(XI_AT(-12) TargetMenu_SetText((struct o_10150cd0_0 *)g_1057847c, t3, 2u, (*out_eax), (*out_edx), reg_esi, out_edx));
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    if (g_10663740 != 0)
    {
        ecx = g_10663740;
        *out_eax = g_105781f4;
        t7 = g_105781f4;
        {
            pnx_callee_eax = (*out_eax);
            t8 = ((XI_AT(-8) YkWndItem_Open(0u, (struct o_101f23a0_1 *)ecx, t7, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, (struct o_101f23a0_1 *)reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        eax = t8;
    }
    t9 = g_105781f0->f_8;
    *out_eax = eax;
    t10 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t9, 0u, t9, out_edx);
    t11 = (*out_edx);
    *out_edx = t11;
    return t10;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkHandOver_CTkHandOver_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) CTkHandOver_CTkHandOver_OnInitialUpdatePrimitive((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
