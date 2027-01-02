/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fdc20 */
#define XI_TYPED
#include "menu_bluinven_fn_101fdc20_101fdc20.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "mojishadow_10129f00.h"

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
void menu_bluinven_fn_101fdc20(struct o_101fdc20_0 *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    uint32_t l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = in_esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    l_4.f_0 = in_esi;
    if (((int32_t)arg1) >= (-1))
    {
        goto L_101fdc64;
    }
    l_8 = 0u;
    l_c.f_0 = 0u;
    l_10.f_0 = 0x80808080u;
    t1 = (arg3 * 0x18u) + ((uint32_t)((int16_t)self->f_2e));
    l_14.f_0 = t1;
    t2 = (arg2 * 0x18u) + ((uint32_t)((int16_t)self->f_2c));
    l_18.f_0 = t2;
    {
        pnx_callee_eax = reg_eax;
        (XI_AT(-28) YmMenuShape_Draw(0u, (*self->f_20)->f_4, 0u, t2, t1, 0x80808080u, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    }
    return;
L_101fdc64:;
    if (((int32_t)arg1) >= 0)
    {
        if (((int32_t)arg1) <= 7)
        {
            l_8 = (uint32_t)(arg1 + 0x1fu);
            l_c.f_0 = 0xefu;
            l_10.f_0 = (uintptr_t)(&g_1036fef0);
            l_14.f_0 = (uintptr_t)(&arg_at_4);
            {
                l_c.f_0 = 0xefu;
                l_8 = (uint32_t)(arg1 + 0x1fu);
                l_4.f_0 = in_esi;
                pnx_callee_eax = reg_eax;
                ((uint32_t)fn_10312031(-24, 0x0u, (*out_ecx), (uintptr_t)(&arg_at_4), (uintptr_t)(&g_1036fef0), reg_ebp, reg_edx, reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &reg_edx, &pnx_callee_esi, (uintptr_t)(&arg_at_4), (uintptr_t)(&g_1036fef0)));
            }
            l_18.f_0 = 0x20808080u;
            l_1c.f_0 = 0u;
            l_20.f_0 = (uintptr_t)(&arg_at_4);
            t3 = ((arg3 * 0x18u) + ((uint32_t)((int16_t)self->f_2e))) + 5u;
            l_24.f_0 = t3;
            t4 = ((arg2 * 0x18u) + ((uint32_t)((int16_t)self->f_2c))) + 5u;
            l_28.f_0 = t4;
            {
                pnx_callee_eax = reg_eax;
                ((XI_AT(-44) mojishadow(t4, t3, (uintptr_t)(&arg_at_4), 0u, 0x20808080u, &pnx_callee_eax, out_ecx, &reg_edx)), pnx_callee_eax);
            }
        }
    }
    return;
}

#undef fn_10312031
#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_bluinven_fn_101fdc20(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a10) menu_bluinven_fn_101fdc20((struct o_101fdc20_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11)))
