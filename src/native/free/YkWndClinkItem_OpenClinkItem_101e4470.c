/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e4470 */
#define XI_TYPED
#include "YkWndClinkItem_OpenClinkItem_101e4470.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWndClinkItem_OnCalc_101e35f0.h"
#include "YkWndList_SetLine_101f6700.h"
#include "get_font_by_index_101c8c30.h"

/* not converted yet: YkWndClinkItem_CloseClinkItem */
#ifdef XI_JUDGE32
#include "YkWndClinkItem_CloseClinkItem_101e4570.h"
#ifdef XI_STACK
#define YkWndClinkItem_CloseClinkItem(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(YkWndClinkItem_CloseClinkItem)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define YkWndClinkItem_CloseClinkItem(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(YkWndClinkItem_CloseClinkItem)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t YkWndClinkItem_CloseClinkItem(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define YkWndClinkItem_CloseClinkItem(sp, ...) (YkWndClinkItem_CloseClinkItem)(__VA_ARGS__)
#endif
/* not converted yet: menu_link6_open */
#ifdef XI_JUDGE32
#include "menu_link6_open_101e5b50.h"
#ifdef XI_STACK
#define menu_link6_open(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9) (menu_link6_open)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define menu_link6_open(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9) (menu_link6_open)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void menu_link6_open(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define menu_link6_open(sp, ...) (menu_link6_open)(__VA_ARGS__)
#endif
void YkWndClinkItem_OpenClinkItem(uintptr_t self, uintptr_t in_cf, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_8;
    struct o_10010020_4 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t3;
    struct o_10095900_v517 **t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    t1 = YkWndClinkItem_CloseClinkItem(-12, self, (*out_edx), (*out_esi), out_edx, &pnx_callee_esi);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = (get_font_by_index(1u, &pnx_callee_eax), ((struct o_10095900_v517 **)pnx_callee_eax));
    t5 = (*out_edx);
    t6 = (*t4)->f_12c;
    ((struct o_101e4470_0 *)self)->f_5c = t6;
    ((struct o_101e4470_0 *)self)->f_34 = t6;
    ((struct o_101e4470_0 *)self)->f_49 = (uint8_t)1u;
    YkWndList_SetLine((struct o_101f6700_0 *)self, 0xau, t6);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    t9 = ((struct o_101e4470_0 *)self)->f_70;
    ((struct o_101e4470_0 *)self)->f_26 = (uint16_t)0x12u;
    ((struct o_101e4470_0 *)self)->f_2c = (uint8_t)3u;
    ((struct o_101e4470_0 *)self)->f_2d = (uint8_t)3u;
    ((struct o_101e4470_0 *)self)->f_64 = (uint8_t)0u;
    if (t9 != 0u)
    {
        ecx = t7;
        edx = t8;
    }
    else
    {
        eax = t9;
        ecx = t7;
        edx = t8;
        *out_eax = (uint32_t)eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_8.f_0 = in_edi;
            l_4.f_0 = in_esi;
            pnx_callee_eax = (uint32_t)(*out_eax);
            t10 = (uint32_t)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x144u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t11 = (*out_ecx);
        t12 = (*out_edx);
        ((struct o_101e4470_0 *)self)->f_70 = t10;
        ecx = t11;
        edx = t12;
    }
    if (((struct o_101e4470_0 *)self)->f_74 != 0)
    {
        eax = ((struct o_101e4470_0 *)self)->f_74;
    }
    else
    {
        eax = ((struct o_101e4470_0 *)self)->f_74;
        *out_eax = eax;
        *out_edx = edx;
        {
            l_8.f_0 = in_edi;
            l_4.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            t13 = (XI_AT(-16) Allocator_Generic(XI_ROOM(0x144u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t14 = (*out_edx);
        ((struct o_101e4470_0 *)self)->f_74 = t13;
        eax = t13;
        edx = t14;
    }
    t15 = (uint32_t)arg_0x4;
    t16 = arg_0x8;
    t17 = (uint32_t)arg_0x4;
    ((struct o_101e4470_0 *)self)->f_68 = t15;
    ((struct o_101e4470_0 *)self)->f_6c = t16;
    ((struct o_101e4470_0 *)self)->f_78 = (uint8_t)0u;
    if (t17 != 0u)
    {
        edi = t15;
        ((struct o_101e4470_0 *)self)->f_16 = (uint16_t)4u;
        ((struct o_101e4470_0 *)self)->f_30 = (uintptr_t)(&g_1037f318);
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t18 = (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_1037f330), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t19 = (*out_edx);
        eax = t18;
        edx = t19;
    }
    else
    {
        edi = t15;
        ((struct o_101e4470_0 *)self)->f_16 = (uint16_t)3u;
        ((struct o_101e4470_0 *)self)->f_30 = (uintptr_t)(&g_1037f304);
    }
    *out_esi = self;
    *out_eax = eax;
    *out_edx = edx;
    t20 = (XI_AT(-12) YkWndClinkItem_OnCalc((struct o_101e35f0_0 *)self, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi)));
    t21 = (*out_edx);
    if (g_1066352c == 0)
    {
        eax = t20;
        edx = t21;
    }
    else
    {
        eax = t20;
        ecx = (uintptr_t)g_1066352c;
        t22 = arg_0xc;
        *out_eax = eax;
        *out_edx = t22;
        t23 = (menu_link6_open(-20, (uintptr_t)((struct o_101e4470_v88 *)ecx), edi, t22, reg_ebx, reg_edi, (*out_esi), in_zf, &pnx_callee_eax, out_edx), pnx_callee_eax);
        t24 = (*out_edx);
        eax = t23;
        edx = t24;
    }
    arg_0xc = 0u;
    arg_0x8 = 1u;
    arg_0x4 = (uintptr_t)(&g_1037f344);
    *out_esi = in_esi;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        *out_edx = edx;
        *out_eax = (XI_AT(0) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, (*out_esi), arg_0x4, arg_0x8, arg_0xc, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return;
}

#undef YkWndClinkItem_CloseClinkItem
#undef menu_link6_open
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkItem_OpenClinkItem(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a8) YkWndClinkItem_OpenClinkItem((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
