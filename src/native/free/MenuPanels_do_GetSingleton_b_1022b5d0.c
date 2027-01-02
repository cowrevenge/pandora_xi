/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022b5d0 */
#define XI_TYPED
#include "MenuPanels_do_GetSingleton_b_1022b5d0.h"
#include "MenuPanels_GetRowFirstCell_1022bf00.h"
#include "MenuPanels_IsEntryAvailable_1022b7d0.h"
#include "XiAtelMess_fn_1022bda0_1022bda0.h"

uint32_t MenuPanels_do_GetSingleton_b(uint32_t pnx_entry, uintptr_t self, struct o_101337d0_v15 *arg1, uintptr_t arg2, uint32_t in_cf, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, struct o_100aaf50_1 *machine_edi, struct o_100a3f10_v110 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t cf;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    struct o_100a3f10_v110 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022b5e0;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022b5e9;
        case 3:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022b5f2;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022b5f6;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022b605;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022b60d;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022b614;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022b621;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022b629;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022b62d;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022b637;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022b641;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022b645;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022b64a;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022b64e;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022b65b;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022b65f;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022b66b;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022b672;
        default:
            break;
    }
    if (arg1 == 0)
    {
        eax = in_eax;
        goto L_1022b66b;
    }
E_1022b5e0:;
    if (arg1->f_0_1 == 0u)
    {
        eax = in_eax;
        goto L_1022b66b;
    }
E_1022b5e9:;
    if (g_10667a74 == 0)
    {
        eax = g_10667a74;
        goto L_1022b66b;
    }
E_1022b5f2:;
    ecx = self;
    edx = in_edx;
    ebx = 0u;
    ebp = 0u;
L_1022b5f6:;
E_1022b5f6:;
    if ((*(uint16_t *)&(*(uint8_t *)((unsigned char *)g_10667a74 + ((int32_t)ebp)))) == 0u)
    {
        eax = g_10667a74;
        goto L_1022b65f;
    }
    eax = g_10667a74;
    edi = (uintptr_t)(((unsigned char *)g_10667a74 + ((int32_t)ebp)));
E_1022b605:;
    if (((uint8_t)arg2) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg2);
        goto L_1022b614;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg2);
E_1022b60d:;
    if (((struct o_10023bd0_v525 *)edi)->f_2 == 6u)
    {
        goto L_1022b65f;
    }
L_1022b614:;
E_1022b614:;
    {
        l_14.f_0 = ebx;
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t1 = ((XI_AT(-24) XiAtelMess_fn_1022bda0(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    *out_edx = t2;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = t1;
        t3 = (MenuPanels_GetRowFirstCell(ebx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx), ((struct o_100a3f10_v110 *)pnx_callee_eax));
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = (uintptr_t)t3;
    ecx = t4;
    edx = t5;
    esi = (uintptr_t)arg1;
L_1022b621:;
E_1022b621:;
    if (((struct o_100dde40_v19 *)eax)->f_0_1 != ((struct o_100dde40_v19 *)esi)->f_0_1)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100dde40_v19 *)eax)->f_0_1;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100dde40_v19 *)eax)->f_0_1;
        cf = ((struct o_100dde40_v19 *)eax)->f_0_1 < ((struct o_100dde40_v19 *)esi)->f_0_1;
        goto L_1022b645;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100dde40_v19 *)eax)->f_0_1;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100dde40_v19 *)eax)->f_0_1;
E_1022b629:;
    if (((uint8_t)ecx) == 0u)
    {
        goto L_1022b641;
    }
E_1022b62d:;
    if (((struct o_1022b5d0_v193 *)eax)->f_1_1 != ((struct o_1022b5d0_v193 *)esi)->f_1_1)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1022b5d0_v193 *)eax)->f_1_1;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1022b5d0_v193 *)eax)->f_1_1;
        cf = ((struct o_1022b5d0_v193 *)eax)->f_1_1 < ((struct o_1022b5d0_v193 *)esi)->f_1_1;
        goto L_1022b645;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1022b5d0_v193 *)eax)->f_1_1;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1022b5d0_v193 *)eax)->f_1_1;
E_1022b637:;
    if (((uint8_t)ecx) != 0u)
    {
        eax = (uint32_t)eax + 2u;
        esi = (uint32_t)esi + 2u;
        goto L_1022b621;
    }
L_1022b641:;
E_1022b641:;
    eax = 0u;
L_1022b64a:;
E_1022b64a:;
    if (eax != 0)
    {
        goto L_1022b65b;
    }
E_1022b64e:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebp;
        l_4.f_0 = in_ebx;
        t6 = MenuPanels_IsEntryAvailable((struct o_1022b7d0_0 *)((struct o_100aaf50_1 *)edi), out_ecx, out_edx);
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (((uint8_t)t6) != 0u)
    {
        eax = t6;
        goto L_1022b672;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
L_1022b65b:;
E_1022b65b:;
L_1022b65f:;
E_1022b65f:;
    if (((int32_t)(ebp + 0x64u)) < 102400)
    {
        ebx = (uint32_t)ebx + 1u;
        ebp = ebp + 0x64u;
        goto L_1022b5f6;
    }
L_1022b66b:;
E_1022b66b:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)eax & 0xffffff00u;
L_1022b645:;
E_1022b645:;
    eax = ((-cf) + 1u) - cf;
    goto L_1022b64a;
L_1022b672:;
E_1022b672:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_do_GetSingleton_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a15) MenuPanels_do_GetSingleton_b(((a0) == 0x1022b5e0u ? 1u : (a0) == 0x1022b5e9u ? 2u : (a0) == 0x1022b5f2u ? 3u : (a0) == 0x1022b5f6u ? 4u : (a0) == 0x1022b605u ? 5u : (a0) == 0x1022b60du ? 6u : (a0) == 0x1022b614u ? 7u : (a0) == 0x1022b621u ? 8u : (a0) == 0x1022b629u ? 9u : (a0) == 0x1022b62du ? 10u : (a0) == 0x1022b637u ? 11u : (a0) == 0x1022b641u ? 12u : (a0) == 0x1022b645u ? 13u : (a0) == 0x1022b64au ? 14u : (a0) == 0x1022b64eu ? 15u : (a0) == 0x1022b65bu ? 16u : (a0) == 0x1022b65fu ? 17u : (a0) == 0x1022b66bu ? 18u : (a0) == 0x1022b672u ? 19u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_101337d0_v15 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (struct o_100aaf50_1 *)(uintptr_t)(a13), (struct o_100a3f10_v110 *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
