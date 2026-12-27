/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022de70 */
#define XI_TYPED
#include "MenuPanelsSubC_OnDrawPrimitive_step_GetXY_1022de70.h"
#include "mojishadow_10129f00.h"

/* not converted yet: KaListBox_GetXY */
#ifdef XI_JUDGE32
#include "KaListBox_GetXY_10221be0.h"
#ifdef XI_STACK
#define KaListBox_GetXY(sp, a0, a1, a2, a4) (KaListBox_GetXY)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4))
#else
#define KaListBox_GetXY(sp, a0, a1, a2, a4) (KaListBox_GetXY)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void KaListBox_GetXY(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define KaListBox_GetXY(sp, ...) (KaListBox_GetXY)(__VA_ARGS__)
#endif
void MenuPanelsSubC_OnDrawPrimitive_step_GetXY(uint32_t pnx_entry, struct o_1022de70_1 *self, uint32_t in_esi, struct o_1022de70_1 *machine_esi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_20;
    uintptr_t l_1c;
    uintptr_t l_18;
    uintptr_t l_14;
    uintptr_t l_10;
    uint32_t l_c;
    uintptr_t l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            self = machine_esi;
            in_esi = l_c;
            *out_esi = l_c;
            goto E_1022de87;
        case 2:
            goto E_1022deae;
        default:
            break;
    }
E_1022de70:;
    l_c = in_esi;
    l_10 = (uintptr_t)(&l_8);
    l_14 = (uintptr_t)(&l_4);
    (KaListBox_GetXY(-24, (uintptr_t)self, (uintptr_t)(&l_4), (uintptr_t)(&l_8), &pnx_callee_edx), 0u);
E_1022de87:;
    l_10 = 0x80808080u;
    l_14 = 0u;
    t1 = g_1066833c[(int32_t)(self->f_6c)];
    l_18 = t1;
    t2 = (uint32_t)l_8 + 0xau;
    l_1c = t2;
    t3 = (uint32_t)l_4 + 0x3cu;
    l_20 = t3;
    ((XI_AT(-36) mojishadow(t3, t2, t1, 0u, 0x80808080u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)), (uint32_t)pnx_callee_eax);
E_1022deae:;
    *out_esi = l_c;
    return;
}

#undef KaListBox_GetXY
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubC_OnDrawPrimitive_step_GetXY(a0, a1, a2, a3, a4, a5) (XI_SP(a4) MenuPanelsSubC_OnDrawPrimitive_step_GetXY(((a0) == 0x1022de87u ? 1u : (a0) == 0x1022deaeu ? 2u : 0u), (struct o_1022de70_1 *)(uintptr_t)(a1), (a2), (struct o_1022de70_1 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
