/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013a870 */
#define XI_TYPED
#include "CTkItemCtrl_Open_1013a870.h"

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
void CTkItemCtrl_Open(uint32_t pnx_entry, struct o_1013a870_1 *self, uintptr_t arg4, uint32_t arg5, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    switch (pnx_entry)
    {
        case 1:
            self = ((struct o_1013a870_1 *)(*out_ecx));
            in_ebx = machine_ebx;
            in_esi = l_8;
            *out_esi = l_8;
            goto E_1013a87a;
        case 2:
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_1013a89e;
        case 3:
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_1013a8b1;
        case 4:
            self = ((struct o_1013a870_1 *)(*out_ecx));
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_1013a8b6;
        case 5:
            self = ((struct o_1013a870_1 *)(*out_ecx));
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_1013a8ba;
        case 6:
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_1013a8c1;
        case 7:
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_1013a8c4;
        default:
            break;
    }
E_1013a870:;
    if (arg2 == 0)
    {
        goto L_1013a8c4;
    }
E_1013a87a:;
    self->f_28 = arg5;
    self->f_23 = (uint8_t)((uint8_t)arg1);
    self->f_22 = (uint8_t)((uint8_t)arg2);
    self->f_24 = arg3;
    self->f_2c = arg4;
    if (arg2 == 1u)
    {
        goto L_1013a8b6;
    }
E_1013a89e:;
    *out_ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)arg1);
    CTkMenuMng_CreateDrawMenu(-24, 0x0u, (uintptr_t)(&g_10621838), (uintptr_t)(&g_1036fa00), 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (uintptr_t)(&g_1036fa00), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi, (uintptr_t)(&g_1036fa00), 1u, 0u);
E_1013a8b1:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_1013a8b6:;
E_1013a8b6:;
    if (arg3 != 0)
    {
    E_1013a8ba:;
        XI_CALL_AT(-8, (uintptr_t)arg3, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uint32_t)((uint32_t)((uint32_t)((int8_t)arg1)))), (uintptr_t)arg4);
    E_1013a8c1:;
    }
L_1013a8c4:;
E_1013a8c4:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
}

#undef CTkMenuMng_CreateDrawMenu
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemCtrl_Open(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a12) CTkItemCtrl_Open(((a0) == 0x1013a87au ? 1u : (a0) == 0x1013a89eu ? 2u : (a0) == 0x1013a8b1u ? 3u : (a0) == 0x1013a8b6u ? 4u : (a0) == 0x1013a8bau ? 5u : (a0) == 0x1013a8c1u ? 6u : (a0) == 0x1013a8c4u ? 7u : 0u), (struct o_1013a870_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
