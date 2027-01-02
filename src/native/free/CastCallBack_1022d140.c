/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022d140 */
#define XI_TYPED
#include "CastCallBack_1022d140.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CastCallBack_do_GetCell_1022bf10.h"
#include "XiAtelMess_fn_1022bda0_1022bda0.h"
#include "menu_miss00_fn_1022c730_1022c730.h"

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
uintptr_t CastCallBack(struct o_1000d400_0 *arg2, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10015510_v146 *)(uintptr_t)(xi_my + (-128)))
#else
    struct o_10005a40_v6732 l_a0;
    struct o_100013c0_t3 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6146 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_100013c0_t3 l_88;
    struct o_100013c0_t3 l_84;
    struct o_10015510_v146 l_80;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_1007b710_v105 *t7;
    uintptr_t t8;
    uintptr_t t9;
    l_84.f_0 = in_esi;
    l_88.f_0 = in_edi;
    t1 = ((struct o_1022b1a0_v16 *)g_10667a70)->f_30;
    l_8c.f_0 = t1;
    *out_edx = in_edx;
    t2 = g_10667a70;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t3 = (menu_miss00_fn_1022c730((struct o_1022c690_0 *)t2, t1, &pnx_callee_eax), pnx_callee_eax);
    }
    t4 = (uint32_t)(*out_edx);
    if (((int32_t)t3) < 0)
    {
        eax = t3;
        esi = t2;
    }
    else
    {
        eax = t3;
        edx = t4;
        esi = t2;
        edi = t1;
        l_8c.f_0 = edi;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t5 = (menu_miss00_fn_1022c730((struct o_1022c690_0 *)esi, edi, &pnx_callee_eax), pnx_callee_eax);
        }
        t6 = arg2->f_4;
        l_8c.f_0 = t6;
        l_90.f_0 = t5;
        {
            l_90.f_0 = t5;
            l_8c.f_0 = t6;
            pnx_callee_eax = t5;
            *out_ecx = (uintptr_t)arg2;
            *out_edx = t6;
            t7 = ((XI_AT(-148) XiAtelMess_fn_1022bda0(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_1007b710_v105 *)pnx_callee_eax));
        }
        t8 = (*out_edx);
        *out_ecx = (uintptr_t)t7;
        *out_edx = t8;
        t9 = CastCallBack_do_GetCell((struct o_10076ff0_v2238 *)((struct o_1007b710_v105 *)(*out_ecx)), l_90.f_0, reg_esi);
        t10 = (uintptr_t)((struct o_1007b710_v105 *)(*out_ecx));
        t11 = (*out_edx);
        l_90.f_0 = t9;
        l_94.f_0 = (uintptr_t)(&g_10386970);
        l_98.f_0 = (uintptr_t)(&l_80);
        *out_eax = (uintptr_t)(&l_80);
        *out_edx = t11;
        {
            l_90.f_0 = t9;
            l_8c.f_0 = l_8c.f_0;
            l_88.f_0 = in_edi;
            pnx_callee_eax = (*out_eax);
            t12 = ((uint32_t)fn_10312031(-156, 0x0u, (uintptr_t)((struct o_1007b710_v105 *)(*out_ecx)), (uintptr_t)(&l_80), (uintptr_t)(&g_10386970), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_80), (uintptr_t)(&g_10386970)));
        }
        t13 = (uint32_t)(*out_edx);
        l_9c.f_0 = 0u;
        l_a0.f_0 = (uintptr_t)(&l_80);
        t14 = XI_CALL_AT(-152, (uintptr_t)c_10080dc0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&l_80), (uintptr_t)0u);
        eax = t14;
        esi = g_10667a70;
    }
    l_8c.f_0 = 1u;
    t15 = ((struct o_1000f790_v123 *)esi)->f_8;
    l_90.f_0 = t15;
    *out_edx = t15;
    t16 = (XI_AT(-148) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t15, 1u, eax, (*out_edx), &pnx_callee_eax, out_edx));
    t17 = (*out_edx);
    *out_edx = t17;
    return t16;
}

#undef fn_10312031
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0

/* the judge's shim includes this file and calls it with 32-bit words */
#define CastCallBack(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) CastCallBack((struct o_1000d400_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
