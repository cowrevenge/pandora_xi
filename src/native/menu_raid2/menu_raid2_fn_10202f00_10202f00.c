/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10202f00 */
#define XI_TYPED
#include "menu_raid2_fn_10202f00_10202f00.h"
#include "CTkInputCtrl_fn_10157780_10157780.h"
#include "CTkInputCtrl_fn_10157860_10157860.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "FsTextInput_fn_10202d10_10202d10.h"

/* not converted yet: CTkMenuMng_CTkMenuMng_OpenDrawMenu */
#ifdef XI_JUDGE32
#include "CTkMenuMng_CTkMenuMng_OpenDrawMenu_1015e530.h"
#ifdef XI_STACK
#define CTkMenuMng_CTkMenuMng_OpenDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CTkMenuMng_OpenDrawMenu)((a0), (struct CTkMenuMng *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define CTkMenuMng_CTkMenuMng_OpenDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CTkMenuMng_OpenDrawMenu)((a0), (struct CTkMenuMng *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t CTkMenuMng_CTkMenuMng_OpenDrawMenu(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CTkMenuMng_CTkMenuMng_OpenDrawMenu(sp, ...) (CTkMenuMng_CTkMenuMng_OpenDrawMenu)(__VA_ARGS__)
#endif
void menu_raid2_fn_10202f00(uint32_t pnx_entry, void *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_1006bba0_0 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_1006bba0_0 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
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
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_10202f1c;
        case 2:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_10202f25;
        case 3:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_10202f39;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_10202f42;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10202f57;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10202f70;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10202f85;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10202f8e;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10202f97;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10202fad;
        default:
            break;
    }
    l_8.f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_8.p_4)->f_0 = 0u;
    if (g_106643e8 == 0)
    {
        goto L_10202f39;
    }
E_10202f1c:;
    if (g_106643fc == 0)
    {
        goto L_10202f39;
    }
E_10202f25:;
    l_c.f_0 = 0u;
    l_10.f_0 = (uintptr_t)(&l_8);
    XI_CALL_AT(-8, (uintptr_t)g_106643e4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)(&l_8), (uintptr_t)0u);
    return;
L_10202f39:;
E_10202f39:;
    if (g_106643e4 == 0)
    {
        eax = g_106643e4;
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = g_106643e4;
    E_10202f42:;
        l_c.f_0 = 0u;
        l_10.f_0 = (uintptr_t)(&l_8);
        *out_edx = in_edx;
        XI_CALL_AT(-8, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_8), (uintptr_t)0u, 2u, (uintptr_t)(&l_8), (uintptr_t)0u);
        t1 = (uintptr_t)((void *)(*out_ecx));
        t2 = (*out_edx);
        if (g_106643ec == 0)
        {
            eax = g_106643ec;
            ecx = t1;
            edx = t2;
        }
        else
        {
            eax = g_106643ec;
        E_10202f57:;
            l_c.f_0 = 1u;
            t3 = ((struct o_10202f00_v41 *)eax)->a_0[0].f_8_4;
            l_10.f_0 = t3;
            *out_eax = (uintptr_t)((struct o_10202f00_v41 *)eax);
            t4 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t3, 1u, t3, out_edx);
            t5 = (uintptr_t)((void *)(*out_ecx));
            t6 = (*out_edx);
            if (g_106643f0 == 0u)
            {
                eax = ((uint32_t)t4 & 0xffffff00u) | g_106643f0;
                ecx = t5;
                edx = t6;
            E_10202f85:;
                if (g_106643f1 == 0u)
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | g_106643f1;
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | g_106643f1;
                E_10202f8e:;
                    if (g_106643f2 == 0u)
                    {
                        eax = ((uint32_t)eax & 0xffffff00u) | g_106643f2;
                    }
                    else
                    {
                    E_10202f97:;
                        l_c.f_0 = 1u;
                        t12 = ((struct o_n22485 *)g_106643ec)->a_0[0].f_8_4;
                        l_10.f_0 = t12;
                        *out_edx = g_106643ec;
                        t13 = g_106643ec;
                        t14 = (XI_AT(-20) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t12, 1u, t12, (*out_edx), &pnx_callee_eax, out_edx));
                        t15 = (uintptr_t)((void *)(*out_ecx));
                        t16 = (*out_edx);
                        eax = t14;
                        ecx = t15;
                        edx = t16;
                    }
                }
            }
            else
            {
                edx = t6;
            E_10202f70:;
                t7 = ((struct o_n22485 *)g_106643ec)->a_0[0].f_8_4;
                l_c.f_0 = t7;
                *out_edx = edx;
                t8 = g_106643ec;
                t9 = CTkMenuMng_CTkMenuMng_OpenDrawMenu(-16, 0x0u, (uintptr_t)(&g_10621838), t8, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, t7, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, t7);
                t10 = (*out_ecx);
                t11 = (*out_edx);
                eax = t9;
                ecx = t10;
                edx = t11;
            }
        }
    }
E_10202fad:;
    *out_eax = eax;
    *out_edx = edx;
    t17 = (XI_AT(-12) FsTextInput_fn_10202d10((*out_eax), out_ecx, out_edx));
    t18 = (*out_edx);
    l_c.f_0 = 0u;
    l_10.f_0 = 0u;
    *out_edx = t18;
    t19 = CTkInputCtrl_fn_10157780((struct o_10157780_0 *)g_1057876c, 0, 0u);
    t20 = (*out_edx);
    l_c.f_0 = 0u;
    l_10.f_0 = 0u;
    {
        pnx_callee_eax = (*out_eax);
        (CTkInputCtrl_fn_10157860((struct o_10157860_0 *)g_1057876c, 0u, 0u, &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    }
    ((struct o_10020ba0_v258 *)g_1057876c)->f_58 = (uint8_t)0u;
    return;
}

#undef CTkMenuMng_CTkMenuMng_OpenDrawMenu
#undef l_10
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_raid2_fn_10202f00(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) menu_raid2_fn_10202f00(((a0) == 0x10202f1cu ? 1u : (a0) == 0x10202f25u ? 2u : (a0) == 0x10202f39u ? 3u : (a0) == 0x10202f42u ? 4u : (a0) == 0x10202f57u ? 5u : (a0) == 0x10202f70u ? 6u : (a0) == 0x10202f85u ? 7u : (a0) == 0x10202f8eu ? 8u : (a0) == 0x10202f97u ? 9u : (a0) == 0x10202fadu ? 10u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
