/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024ca10 */
#define XI_TYPED
#include "JkJobChangeKind_OnKeyDown_1024ca10.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "JkJobChangeRoot_fn_1024c940_1024c940.h"

uintptr_t JkJobChangeKind_OnKeyDown(uint32_t arg1, uint32_t arg2, uintptr_t in_eax, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_10146c60_v17 *t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_10146c60_v17 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint16_t)arg1) != 5u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        {
            pnx_callee_eax = reg_eax;
            t1 = (JkJobChangeRoot_fn_1024c940((struct o_1014d8e0_0 *)(*((struct x_menu_album **)&g_10668c78.a_0[0].p_4c8)), &pnx_callee_eax), pnx_callee_eax);
        }
        t2 = (*out_edx);
        if (((int32_t)t1) < 1)
        {
            eax = t1;
            edx = t2;
        }
        else
        {
            eax = t1;
            edx = t2;
            if (((int32_t)eax) < 24)
            {
                if (((uint16_t)arg2) != 1u)
                {
                    goto L_1024ca93;
                }
                ((struct o_10669138 *)&g_10668c78.a_0[0].p_4c0)->f_0_4 = eax;
                *out_edx = edx;
                (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103715f8), reg_esi, out_edx));
                t3 = (*out_edx);
                if (g_105783ec == 0)
                {
                    eax = (uintptr_t)g_105783ec;
                    edx = t3;
                    goto L_1024caf0;
                }
                eax = (uintptr_t)g_105783ec;
                edx = t3;
                *out_edx = edx;
                (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103718d8), reg_esi, out_edx));
                t4 = (*out_edx);
                *out_edx = t4;
                {
                    pnx_callee_eax = reg_eax;
                    (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_103718d8), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t5 = (*out_edx);
                *out_edx = t5;
                t6 = g_105783ec;
                XI_CALL_AT(0, (uintptr_t)((struct o_10146c60_v20 *)t6->f_0)->f_44, 0x12u, (uintptr_t)0u, (uintptr_t)t6, (uintptr_t)0u, 1u, (uintptr_t)1u);
                t7 = (*out_ecx);
                t8 = (*out_edx);
                ecx = t7;
                edx = t8;
            L_1024cad5:;
                t16 = g_105783ec;
                t17 = ((struct o_1066913c *)&g_10668c78.a_0[0].p_4c4)->f_0_1;
                t18 = ((struct o_10669138 *)&g_10668c78.a_0[0].p_4c0)->f_0_1;
                t16->f_18 = (uint8_t)1u;
                t16->f_15 = (uint8_t)((uint8_t)t18);
                t16->f_16 = (uint8_t)((uint8_t)t17);
                eax = (uintptr_t)t16;
                edx = ((uint32_t)edx & 0xffffff00u) | t18;
            }
        }
    }
L_1024caf0:;
    *out_edx = edx;
    return eax;
L_1024ca93:;
    ((struct o_1066913c *)&g_10668c78.a_0[0].p_4c4)->f_0_4 = eax;
    *out_edx = edx;
    (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103715f8), reg_esi, out_edx));
    t9 = (*out_edx);
    if (g_105783ec == 0)
    {
        eax = (uintptr_t)g_105783ec;
        edx = t9;
        goto L_1024caf0;
    }
    eax = (uintptr_t)g_105783ec;
    edx = t9;
    *out_edx = edx;
    (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103718d8), reg_esi, out_edx));
    t10 = (*out_edx);
    {
        pnx_callee_eax = reg_eax;
        t11 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_103718d8), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *out_edx = g_105783ec->f_0;
    t12 = (uintptr_t)g_105783ec;
    t13 = g_105783ec->f_0;
    XI_CALL_AT(0, (uintptr_t)((struct o_10146c60_v20 *)t13)->f_44, 0x12u, (uintptr_t)0u, (uintptr_t)t12, (uintptr_t)0u, 1u, (uintptr_t)1u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    ecx = t14;
    edx = t15;
    goto L_1024cad5;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define JkJobChangeKind_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a8) JkJobChangeKind_OnKeyDown((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
