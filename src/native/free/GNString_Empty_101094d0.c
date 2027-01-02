/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101094d0 */
#define XI_TYPED
#include "GNString_Empty_101094d0.h"
#include "GNHeap_free_filled_10108600.h"
#include "GNString_set__rec_const_10109100.h"

uintptr_t GNString_Empty(uint32_t pnx_entry, uintptr_t self, uint32_t arg1, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101094db;
        case 2:
            eax = (*out_eax);
            in_edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101094e5;
        case 3:
            eax = (*out_eax);
            in_edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101094ea;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101094f1;
        case 5:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101094f6;
        case 6:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101094fa;
        case 7:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10109502;
        case 8:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10109506;
        case 9:
            eax = (*out_eax);
            in_edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10109524;
        case 10:
            eax = (*out_eax);
            in_edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1010952b;
        default:
            break;
    }
    if (((struct o_101094d0_1 *)self)->f_4 == 0)
    {
        eax = in_eax;
        goto L_101094ea;
    }
    esi = ((struct o_101094d0_1 *)self)->f_4;
E_101094db:;
    if (((struct o_10023bd0_v525 *)esi)->f_2 <= 1u)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((struct o_10023bd0_v525 *)esi)->f_2;
        goto L_101094f6;
    }
    eax = ((uint32_t)in_eax & 0xffff0000u) | ((struct o_10023bd0_v525 *)esi)->f_2;
E_101094e5:;
    ((struct o_10023bd0_v525 *)esi)->f_2 = (uint16_t)((uint16_t)((uint32_t)eax - 1u));
    eax = (uint32_t)eax - 1u;
L_101094ea:;
E_101094ea:;
    *out_eax = eax;
    *out_edx = in_edx;
    t9 = GNString_set__rec_const((struct o_1000d400_0 *)self, (*out_eax));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
L_101094f1:;
E_101094f1:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_101094f6:;
E_101094f6:;
    if (esi == 0)
    {
        goto L_101094ea;
    }
E_101094fa:;
    if (((uint8_t)arg1) == 0u)
    {
        goto L_10109524;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg1);
E_10109502:;
    if (esi == 0)
    {
        goto L_101094ea;
    }
E_10109506:;
    t1 = ((struct o_10005a40_v7208 *)esi)->f_4;
    *out_eax = t1;
    *out_ecx = self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (XI_AT(-16) GNHeap_free_filled(0u, t1, 0u, reg_ebx, (*out_edi), (*out_edx), (*out_esi), reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_edx = t4;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (XI_AT(-20) GNHeap_free_filled(0u, (uintptr_t)((struct o_10005a40_v7208 *)esi), 0u, reg_ebx, (*out_edi), (*out_edx), (*out_esi), reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = GNString_set__rec_const((struct o_1000d400_0 *)self, (*out_eax));
    t8 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t8;
    return t7;
L_10109524:;
E_10109524:;
    if (((struct o_10005a40_v7208 *)esi)->f_4 == 0)
    {
        eax = ((struct o_10005a40_v7208 *)esi)->f_4;
        edx = in_edx;
        goto L_101094f1;
    }
    eax = ((struct o_10005a40_v7208 *)esi)->f_4;
E_1010952b:;
    *((uint8_t *)eax) = (uint8_t)0u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uintptr_t)((uint8_t *)eax);
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define GNString_Empty(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a9) GNString_Empty(((a0) == 0x101094dbu ? 1u : (a0) == 0x101094e5u ? 2u : (a0) == 0x101094eau ? 3u : (a0) == 0x101094f1u ? 4u : (a0) == 0x101094f6u ? 5u : (a0) == 0x101094fau ? 6u : (a0) == 0x10109502u ? 7u : (a0) == 0x10109506u ? 8u : (a0) == 0x10109524u ? 9u : (a0) == 0x1010952bu ? 10u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
