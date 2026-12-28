/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101de0c0 */
#define XI_TYPED
#include "YkWndBazarBuyCtrl_GetHelp_101de0c0.h"

/* not converted yet: menu_itemctrl_fn_100e0350 */
#ifdef XI_JUDGE32
#include "menu_itemctrl_fn_100e0350_100e0350.h"
#define menu_itemctrl_fn_100e0350(a0) (menu_itemctrl_fn_100e0350)((uint32_t *)(uintptr_t)(a0))
#else
extern void menu_itemctrl_fn_100e0350(uintptr_t *);
#endif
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
uintptr_t YkWndBazarBuyCtrl_GetHelp(uint32_t pnx_entry, struct o_101de0c0_1 *self, uintptr_t in_ebp, uint32_t in_edx, uintptr_t in_esi, struct o_101de0c0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edx;
    int64_t q4;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101de0e7;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101de10b;
        default:
            break;
    }
E_101de0c0:;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (menu_itemctrl_fn_100e0350(out_eax), (uint32_t)(*out_eax));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    q4 = (int64_t)cow_muls(0x51eb851fu, (uint16_t)t1);
    t5 = (uint32_t)(((int32_t)cow_qhi(q4)) >> 5u);
    if (((uint16_t)(t5 + (t5 >> 0x1fu))) == 0u)
    {
        eax = t5 >> 0x1fu;
        ecx = (uint16_t)t1;
        edx = t5 + (t5 >> 0x1fu);
        goto L_101de10b;
    }
    eax = t5 >> 0x1fu;
    ecx = (uint16_t)t1;
    edx = t5 + (t5 >> 0x1fu);
E_101de0e7:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint16_t)edx;
    t6 = XI_CALL_AT(-8, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xau, (uintptr_t)0x13u);
    t7 = (*out_ecx);
    t8 = (uint32_t)(*out_edx);
    *out_edx = t8;
    ((uint32_t)fn_10312031(-20, 0x0u, (*out_ecx), (uintptr_t)(&self->p_16), t6, in_ebp, edx, in_esi, in_esi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&self->p_16), t6));
    t9 = (uint32_t)(*out_edx);
    *out_esi = in_esi;
    *out_edx = t9;
    return (uintptr_t)(&self->p_16);
L_101de10b:;
E_101de10b:;
    *out_eax = eax;
    *out_edx = edx;
    t10 = XI_CALL_AT(-4, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xeu, (uintptr_t)0x2fu);
    t11 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t11;
    return t10;
    return eax;
}

#undef menu_itemctrl_fn_100e0350
#undef fn_10312031
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBazarBuyCtrl_GetHelp(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) YkWndBazarBuyCtrl_GetHelp(((a0) == 0x101de0e7u ? 1u : (a0) == 0x101de10bu ? 2u : 0u), (struct o_101de0c0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (struct o_101de0c0_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
