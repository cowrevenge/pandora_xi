/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fccf0 */
#define XI_TYPED
#include "CTkMenuPrimitive_fn_101fccf0_101fccf0.h"
#include "YkWndList_SetLine_101f6700.h"
#include "get_font_by_index_101c8c30.h"
#include "menu_maplist_fn_101fcae0_101fcae0.h"
#include "menu_maplist_fn_101fcd60_101fcd60.h"

void CTkMenuPrimitive_fn_101fccf0(uint32_t pnx_entry, struct o_101fccf0_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_101fccf0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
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
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fccf8;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fcd0b;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fcd29;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fcd43;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fcd4a;
        default:
            break;
    }
    t1 = ((XI_AT(-8) menu_maplist_fn_101fcd60((struct o_101fcd60_0 *)self, in_edx, (*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_101fccf8:;
    self->f_58 = (uint16_t)0u;
    self->f_5c = (uint16_t)0xffffu;
    *out_eax = eax;
    *out_edx = edx;
    t4 = (get_font_by_index(1u, &pnx_callee_eax), pnx_callee_eax);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_101fcd0b:;
    t6 = (*((struct o_10083430_v363 **)eax))->f_12c;
    self->f_68 = t6;
    self->f_34 = t6;
    self->f_49 = (uint8_t)1u;
    t7 = YkWndList_SetLine((struct o_101f6700_0 *)self, 5u, t6);
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_101fcd29:;
    self->f_16_2 = (uint16_t)3u;
    self->f_30 = (uintptr_t)(&g_10382188);
    self->f_26 = (uint16_t)0x10u;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t9 = ((XI_AT(-8) menu_maplist_fn_101fcae0(0u, (uintptr_t)self, reg_ebp, reg_ebx, reg_edi, edx, (*out_esi), reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    eax = t9;
E_101fcd43:;
    XI_CALL_AT(-4, (uintptr_t)self->f_0->f_70, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
E_101fcd4a:;
    self->f_6c = 0u;
    *out_esi = in_esi;
    return;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuPrimitive_fn_101fccf0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) CTkMenuPrimitive_fn_101fccf0(((a0) == 0x101fccf8u ? 1u : (a0) == 0x101fcd0bu ? 2u : (a0) == 0x101fcd29u ? 3u : (a0) == 0x101fcd43u ? 4u : (a0) == 0x101fcd4au ? 5u : 0u), (struct o_101fccf0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_101fccf0_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
