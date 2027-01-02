/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020bf90 */
#define XI_TYPED
#include "YkWndSearchMain_OpenWindow_1020bf90.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "StringPageDestroyAll_10152f20.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YkWndList_SetLine_101f6700.h"
#include "YkWndSearchMain_YkWndSearchMain_is_anonymous_search_1020c440.h"
#include "YkWndSearchMain_fn_1020be90_1020be90.h"

uintptr_t YkWndSearchMain_OpenWindow(uint32_t pnx_entry, struct o_1020bf90_1 *self, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_zf, struct o_1020bf90_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uint32_t t3;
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
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1020bfd8;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1020bfe3;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1020bfea;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1020bfec;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1020c004;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = (YkWndSearchMain_fn_1020be90((struct o_1020be90_0 *)self, (*out_edx), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t2 = (*out_edx);
    t3 = (uint32_t)YkWndList_SetLine((struct o_101f6700_0 *)self, 0xfu, t1);
    t4 = (*out_edx);
    self->f_16_2 = (uint16_t)7u;
    self->f_30 = (uintptr_t)(&g_103859a4);
    self->f_26 = (uint16_t)0x10u;
    self->f_2c = (uint8_t)4u;
    self->f_2d = (uint8_t)4u;
    *out_edx = t4;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_10385a28), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_edx);
    if (g_1057847c == 0)
    {
        eax = g_1057847c;
        edx = t5;
    }
    else
    {
        eax = g_1057847c;
        edx = t5;
    E_1020bfd8:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t6 = (YkWndSearchMain_YkWndSearchMain_is_anonymous_search((struct o_1020c440_0 *)self, &pnx_callee_eax), pnx_callee_eax);
        }
        t7 = (uintptr_t)((void *)(*out_ecx));
        t8 = (*out_edx);
        if (((uint8_t)t6) == 0u)
        {
            eax = t6;
            ecx = t7;
            edx = t8;
        E_1020bfea:;
            loc_8 = 0u;
        }
        else
        {
            eax = t6;
            ecx = t7;
            edx = t8;
        E_1020bfe3:;
            loc_8 = 0xbdu;
        }
    E_1020bfec:;
        *out_eax = eax;
        *out_edx = edx;
        t9 = StringPageDestroyAll(((void *)(*out_ecx)), loc_8, (*out_edx), 0xdu, loc_8, &pnx_callee_eax, out_ecx, out_edx);
        t10 = (*out_edx);
        *out_edx = t10;
        t11 = (uint32_t)(XI_AT(-16) TargetMenu_SetText((struct o_10150cd0_0 *)g_1057847c, t9, 2u, (*out_eax), (*out_edx), (*out_esi), out_edx));
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
    }
E_1020c004:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMain_OpenWindow(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a8) YkWndSearchMain_OpenWindow(((a0) == 0x1020bfd8u ? 1u : (a0) == 0x1020bfe3u ? 2u : (a0) == 0x1020bfeau ? 3u : (a0) == 0x1020bfecu ? 4u : (a0) == 0x1020c004u ? 5u : 0u), (struct o_1020bf90_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (struct o_1020bf90_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
