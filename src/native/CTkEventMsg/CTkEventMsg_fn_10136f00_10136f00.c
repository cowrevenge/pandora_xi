/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10136f00 */
#define XI_TYPED
#include "CTkEventMsg_fn_10136f00_10136f00.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

/* not converted yet: menu_fep_fn_1011ba40 */
#ifdef XI_JUDGE32
#include "menu_fep_fn_1011ba40_1011ba40.h"
#ifdef XI_STACK
#define menu_fep_fn_1011ba40(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(menu_fep_fn_1011ba40)((struct menu_fep *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define menu_fep_fn_1011ba40(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(menu_fep_fn_1011ba40)((struct menu_fep *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t menu_fep_fn_1011ba40(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define menu_fep_fn_1011ba40(sp, ...) (menu_fep_fn_1011ba40)(__VA_ARGS__)
#endif
/* not converted yet: CTkSpoolMsg_StoreMsg */
#ifdef XI_JUDGE32
#include "CTkSpoolMsg_StoreMsg_10136fd0.h"
#ifdef XI_STACK
#define CTkSpoolMsg_StoreMsg(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, ...) (CTkSpoolMsg_StoreMsg)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#else
#define CTkSpoolMsg_StoreMsg(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, ...) (CTkSpoolMsg_StoreMsg)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#endif
#else
extern void CTkSpoolMsg_StoreMsg(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CTkSpoolMsg_StoreMsg(sp, ...) (CTkSpoolMsg_StoreMsg)(__VA_ARGS__)
#endif
uint32_t CTkEventMsg_fn_10136f00(uint32_t edi, uintptr_t edx, uintptr_t esi, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, struct o_100b3ff0_v102 *arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t arg_0x18, uint32_t arg_0x1c, uint32_t arg_0x20, uint32_t arg_0x24, uint32_t arg_0x28, uint32_t arg_0x2c, uint32_t arg_0x30, uint32_t arg_0x34, uint32_t arg_0x38, uint32_t arg_0x3c, uint32_t arg_0x40, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_48 (*(struct o_100b3ff0_v102 **)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(uint32_t *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#define a_8 (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_100b3ff0_v102 *l_48;
    uint32_t l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10010020_4 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10010020_4 l_4;
    struct o_10001e70_v187 a_8;
    a_8.f_0_4 = arg_0x8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = edi;
    uintptr_t reg_esi = esi;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t v_edi;
    uintptr_t v_edx;
    uintptr_t v_esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_100b3ff0_v102 *t4;
    uint32_t t5;
    uint32_t t6;
    l_4.f_0 = esi;
    l_8.f_0 = edi;
    t1 = ((uint32_t)menu_fep_fn_1011ba40(-12, (uintptr_t)g_105781d8, edx, reg_esi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    eax = t1;
    v_edx = t2;
    if (((uint8_t)eax) == 0u)
    {
        l_c.f_0 = 0u;
        l_10.f_0 = 1u;
        l_14.f_0 = (uintptr_t)(&g_1036f928);
        *out_edx = v_edx;
        {
            pnx_callee_eax = reg_eax;
            (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1036f928), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t3 = (*out_edx);
        v_edx = t3;
    }
    t4 = arg_0x4;
    l_48 = t4;
    v_esi = (uintptr_t)(&a_8);
    v_edi = (uintptr_t)(&l_44);
    ecx = 0xfu;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)v_edi)->f_0 = ((struct o_100013c0_t3 *)v_esi)->f_0;
        v_esi = (uint32_t)v_esi + (0u ? (-4) : 4u);
        v_edi = (uint32_t)v_edi + (0u ? (-4) : 4u);
        ecx--;
    }
    reg_eax = (uintptr_t)t4;
    *out_edx = v_edx;
    {
        l_44 = l_44;
        l_40.f_0 = l_40.f_0;
        l_3c.f_0 = l_3c.f_0;
        l_34.f_0 = l_34.f_0;
        l_30.f_0 = l_30.f_0;
        l_2c.f_0 = l_2c.f_0;
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        t5 = (CTkSpoolMsg_StoreMsg(-76, (uintptr_t)g_105781d8, l_38.f_0, (uintptr_t)l_48, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, in_zf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)l_48, 0u, 0u, 0u, l_38.f_0), (uint32_t)pnx_callee_eax);
    }
    t6 = (uint32_t)(*out_edx);
    eax = t5;
    v_edx = t6;
    reg_esi = l_4.f_0;
    reg_edi = l_8.f_0;
    *out_edx = (uint32_t)v_edx;
    return eax;
}

#undef menu_fep_fn_1011ba40
#undef CTkSpoolMsg_StoreMsg
#undef a_8
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEventMsg_fn_10136f00(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a7) CTkEventMsg_fn_10136f00((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (struct o_100b3ff0_v102 *)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (a13), (a14), (a15), (a16), (a17), (a18), (a19), (a20), (a21), (a22), (a23), (uintptr_t *)(uintptr_t)(a24)))
