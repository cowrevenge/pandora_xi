/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dcd10 */
#define XI_TYPED
#include "RecvBazarClose_101dcd10.h"
#include "CTkInspect_StopBazar_101338e0.h"
#include "CTkMsgWinData_AddSystemString_10129e80.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndShop_Close_10210840.h"
#include "gcConfSysMesFilterLevelGet_100e48d0.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uint32_t RecvBazarClose(uint32_t pnx_entry, uint32_t arg3, uint32_t in_ebp, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-256)))
#define l_fc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-252)))
#else
    struct o_10005a40_v6732 l_10c;
    struct o_10005a40_v6732 l_108;
    struct o_10005a40_v6146 l_104;
    struct o_100013c0_t3 l_100;
    struct o_100013c0_t3 l_fc;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_101dcd10_6 *)(*out_ecx));
            edx = (*out_edx);
            goto E_101dcd29;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_101dcd10_6 *)(*out_ecx));
            edx = (*out_edx);
            goto E_101dcd2e;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_101dcd10_6 *)(*out_ecx));
            edx = (*out_edx);
            goto E_101dcd42;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_101dcd10_6 *)(*out_ecx));
            edx = (*out_edx);
            goto E_101dcd77;
        default:
            break;
    }
    if ((uintptr_t)((struct o_10134760_v16 *)g_10664508)->f_54 != g_10663488)
    {
        eax = (uintptr_t)((struct o_10134760_v16 *)g_10664508)->f_54;
        edx = g_10663488;
    }
    else
    {
        eax = (uintptr_t)((struct o_10134760_v16 *)g_10664508)->f_54;
        ecx = g_10664508;
        edx = g_10663488;
    E_101dcd29:;
        *out_eax = eax;
        {
            *out_edx = edx;
            pnx_callee_esi = reg_esi;
            t1 = ((XI_AT(-260) YkWndShop_Close((struct o_101dca30_0 *)((struct o_101dcd10_6 *)ecx), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
        }
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
E_101dcd2e:;
    *out_eax = eax;
    *out_ecx = g_105781b8;
    *out_edx = edx;
    t3 = g_105781b8;
    CTkInspect_StopBazar();
    t4 = 0u;
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = (uint32_t)gcConfSysMesFilterLevelGet();
    t8 = (*out_edx);
    if (((uint8_t)t7) >= 2u)
    {
        eax = t7;
        edx = t8;
    }
    else
    {
        eax = t7;
        edx = t8;
    E_101dcd42:;
        l_104.f_0 = (uint32_t)(arg3 + 4u);
        l_108.f_0 = 0x29u;
        l_10c.f_0 = 9u;
        *out_eax = (uint32_t)eax;
        *out_ecx = arg3 + 4u;
        t9 = StringPageDestroyAll((void *)(*out_ecx), 0x29u, (*out_edx), 9u, 0x29u, &pnx_callee_eax, out_ecx, out_edx);
        t10 = (*out_ecx);
        l_108.f_0 = t9;
        l_10c.f_0 = (uintptr_t)(&l_100);
        *out_edx = (uintptr_t)(&l_100);
        {
            l_104.f_0 = (uint32_t)(arg3 + 4u);
            l_100.f_0 = l_100.f_0;
            l_fc.f_0 = l_fc.f_0;
            pnx_callee_eax = (uint32_t)(*out_eax);
            ((uint32_t)fn_10312031(-272, 0x0u, (*out_ecx), (uintptr_t)(&l_100), t9, reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), t9));
        }
        t11 = (*out_edx);
        l_104.f_0 = (uintptr_t)(&l_100);
        *out_eax = (uintptr_t)(&l_100);
        *out_edx = t11;
        t12 = (XI_AT(-264) CTkMsgWinData_AddSystemString((uintptr_t)g_10578158, (uintptr_t)(&l_100), 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax));
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    }
E_101dcd77:;
    *out_edx = edx;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
}

#undef fn_10312031
#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_fc

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvBazarClose(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) RecvBazarClose(((a0) == 0x101dcd29u ? 1u : (a0) == 0x101dcd2eu ? 2u : (a0) == 0x101dcd42u ? 3u : (a0) == 0x101dcd77u ? 4u : 0u), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
