/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022e710 */
#define XI_TYPED
#include "MenuPanelsSubC_OnKeyDown_step_OnKeyDown_1022e710.h"
#include "KaListBox_SetCursor_10221b90.h"
#include "MenuPanelsSubC_OnDrawPrimitive_shared_step_1022df70.h"

/* not converted yet: CTkMouse_fn_10037b30 */
#ifdef XI_JUDGE32
#include "CTkMouse_fn_10037b30_10037b30.h"
#ifdef XI_STACK
#define CTkMouse_fn_10037b30(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(CTkMouse_fn_10037b30)((struct CTkMouse *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define CTkMouse_fn_10037b30(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(CTkMouse_fn_10037b30)((struct CTkMouse *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t CTkMouse_fn_10037b30(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define CTkMouse_fn_10037b30(sp, ...) (CTkMouse_fn_10037b30)(__VA_ARGS__)
#endif
/* not converted yet: KaListBox_OnKeyDown */
#ifdef XI_JUDGE32
#include "KaListBox_OnKeyDown_10222150.h"
#ifdef XI_STACK
#define KaListBox_OnKeyDown(sp, a0, a1, a2, a3, a5, a6, a7) (KaListBox_OnKeyDown)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define KaListBox_OnKeyDown(sp, a0, a1, a2, a3, a5, a6, a7) (KaListBox_OnKeyDown)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void KaListBox_OnKeyDown(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define KaListBox_OnKeyDown(sp, ...) (KaListBox_OnKeyDown)(__VA_ARGS__)
#endif
void MenuPanelsSubC_OnKeyDown_step_OnKeyDown(uint32_t pnx_entry, struct o_1022e710_1 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_edi, struct o_1022e710_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_8;
    uint32_t l_4;
#endif
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx = (*out_edx);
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
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1022e73c;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1022e740;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1022e749;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1022e74e;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1022e753;
        default:
            break;
    }
E_1022e710:;
    t1 = self->a_10_80[0].f_20;
    self->f_5c_1 = (uint8_t)(self->f_5c_1 | 8u);
    *out_eax = arg2;
    t2 = (KaListBox_OnKeyDown(-20, (uintptr_t)self, arg1, arg2, edx, out_eax, out_ecx, out_edx), (*out_eax));
    t3 = self->a_10_80[0].f_20;
    *out_edx = t3;
    t4 = (MenuPanelsSubC_OnDrawPrimitive_shared_step((struct o_1022a7d0_0 *)self, t3, out_eax), (*out_eax));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((int32_t)t4) < (-2))
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        edi = t1;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        edi = t1;
    E_1022e73c:;
        if (((int32_t)eax) < 0)
        {
        E_1022e740:;
            *out_eax = eax;
            *out_edx = (uint32_t)edx + 1u;
            t7 = (XI_AT(-16) KaListBox_SetCursor((struct o_10221b90_0 *)self, (uint32_t)edx + 1u, eax, edx, out_eax, out_edx));
            t8 = (*out_ecx);
            t9 = (*out_edx);
            eax = t7;
            ecx = t8;
            edx = t9;
        }
    }
E_1022e749:;
    if (edi != self->a_10_80[0].f_20)
    {
    E_1022e74e:;
        *out_edx = edx;
        (CTkMouse_fn_10037b30(-12, ecx, edx, 0u, pnx_callee_st, &pnx_callee_top, 0u, out_ecx, out_edx), 0u);
        t10 = (*out_edx);
        edx = t10;
    }
E_1022e753:;
    self->f_5c_1 = (uint8_t)(self->f_5c_1 & 0xf7u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}

#undef CTkMouse_fn_10037b30
#undef KaListBox_OnKeyDown
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubC_OnKeyDown_step_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) MenuPanelsSubC_OnKeyDown_step_OnKeyDown(((a0) == 0x1022e73cu ? 1u : (a0) == 0x1022e740u ? 2u : (a0) == 0x1022e749u ? 3u : (a0) == 0x1022e74eu ? 4u : (a0) == 0x1022e753u ? 5u : 0u), (struct o_1022e710_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_1022e710_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
