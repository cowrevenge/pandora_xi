/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024ca10 */
#define XI_TYPED
#include "JkJobChangeKind_OnKeyDown_1024ca10.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "JkJobChangeRoot_fn_1024c940_1024c940.h"

/* not converted yet: CTkMenuMng_CreateDrawMenu */
#ifdef XI_JUDGE32
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#ifdef XI_STACK
#define CTkMenuMng_CreateDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CreateDrawMenu)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define CTkMenuMng_CreateDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CreateDrawMenu)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t CTkMenuMng_CreateDrawMenu(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CTkMenuMng_CreateDrawMenu(sp, ...) (CTkMenuMng_CreateDrawMenu)(__VA_ARGS__)
#endif
void JkJobChangeKind_OnKeyDown(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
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
        t1 = (JkJobChangeRoot_fn_1024c940((struct o_1000d660_0 *)g_10669140, &pnx_callee_eax), pnx_callee_eax);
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
                g_10669138.f_0_4 = eax;
                *out_edx = edx;
                ((XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103715f8), in_esi, out_edx)), 0u);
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
                ((XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103718d8), in_esi, out_edx)), 0u);
                t4 = (*out_edx);
                *out_edx = t4;
                CTkMenuMng_CreateDrawMenu(-16, 0x0u, (uintptr_t)(&g_10621838), (uintptr_t)(&g_103718d8), 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (uintptr_t)(&g_103718d8), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&g_103718d8), 1u, 0u);
                t5 = (*out_edx);
                *out_edx = t5;
                t6 = g_105783ec;
                XI_CALL_AT(0, (uintptr_t)((struct o_10146c60_v20 *)t6->f_0)->f_44, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t6, (uintptr_t)1u);
                t7 = (*out_ecx);
                t8 = (*out_edx);
                ecx = t7;
                edx = t8;
            L_1024cad5:;
                t16 = g_105783ec;
                t17 = g_1066913c.f_0_1;
                t18 = g_10669138.f_0_1;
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
    return;
L_1024ca93:;
    g_1066913c.f_0_4 = eax;
    *out_edx = edx;
    ((XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103715f8), in_esi, out_edx)), 0u);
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
    ((XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103718d8), in_esi, out_edx)), 0u);
    t10 = (*out_edx);
    t11 = CTkMenuMng_CreateDrawMenu(-16, 0x0u, (uintptr_t)(&g_10621838), (uintptr_t)(&g_103718d8), 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (uintptr_t)(&g_103718d8), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&g_103718d8), 1u, 0u);
    *out_edx = g_105783ec->f_0;
    t12 = (uintptr_t)g_105783ec;
    t13 = g_105783ec->f_0;
    XI_CALL_AT(0, (uintptr_t)((struct o_10146c60_v20 *)t13)->f_44, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t12, (uintptr_t)1u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    ecx = t14;
    edx = t15;
    goto L_1024cad5;
}

#undef CTkMenuMng_CreateDrawMenu

/* the judge's shim includes this file and calls it with 32-bit words */
#define JkJobChangeKind_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a8) JkJobChangeKind_OnKeyDown((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
