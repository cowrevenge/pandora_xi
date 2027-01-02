/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013a870 */
#define XI_TYPED
#include "CTkItemCtrl_Open_1013a870.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

uintptr_t CTkItemCtrl_Open(uint32_t pnx_entry, struct o_1013a870_1 *self, uintptr_t arg4, uint32_t arg5, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            self = ((struct o_1013a870_1 *)(*out_ecx));
            in_ebx = machine_ebx;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_1013a87a;
        case 2:
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1013a89e;
        case 3:
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1013a8b1;
        case 4:
            self = ((struct o_1013a870_1 *)(*out_ecx));
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1013a8b6;
        case 5:
            self = ((struct o_1013a870_1 *)(*out_ecx));
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1013a8ba;
        case 6:
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1013a8c1;
        case 7:
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1013a8c4;
        default:
            break;
    }
    if (arg2 == 0)
    {
        eax = arg2;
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
    reg_eax = arg2;
    {
        pnx_callee_eax = reg_eax;
        t1 = (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, (*out_ebx), reg_edi, (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_1036fa00), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    }
    eax = t1;
E_1013a8b1:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return eax;
L_1013a8b6:;
E_1013a8b6:;
    if (arg3 == 0)
    {
        eax = arg2;
    }
    else
    {
    E_1013a8ba:;
        reg_eax = (uint32_t)((int8_t)arg1);
        t2 = XI_CALL_AT(-8, (uintptr_t)arg3, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)((uint32_t)((int8_t)arg1)), (uintptr_t)arg4);
        eax = t2;
    E_1013a8c1:;
    }
L_1013a8c4:;
E_1013a8c4:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemCtrl_Open(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a12) CTkItemCtrl_Open(((a0) == 0x1013a87au ? 1u : (a0) == 0x1013a89eu ? 2u : (a0) == 0x1013a8b1u ? 3u : (a0) == 0x1013a8b6u ? 4u : (a0) == 0x1013a8bau ? 5u : (a0) == 0x1013a8c1u ? 6u : (a0) == 0x1013a8c4u ? 7u : 0u), (struct o_1013a870_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
