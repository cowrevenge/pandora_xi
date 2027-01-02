/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022de70 */
#define XI_TYPED
#include "MenuPanelsSubC_OnDrawPrimitive_step_GetXY_1022de70.h"
#include "KaListBox_GetXY_10221be0.h"
#include "mojishadow_10129f00.h"

struct o_1011c080_v126 *MenuPanelsSubC_OnDrawPrimitive_step_GetXY(uint32_t pnx_entry, uintptr_t self, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10004ed0_0 l_8;
    struct o_10004ed0_0 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edx = 0u;
    struct o_1011c080_v126 *eax;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_1011c080_v126 *t4;
    switch (pnx_entry)
    {
        case 1:
            self = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_1022de87;
        case 2:
            goto E_1022deae;
        default:
            break;
    }
    l_c.f_0 = in_esi;
    l_10.f_0 = (uintptr_t)(&l_8);
    l_14.f_0 = (uintptr_t)(&l_4);
    (XI_AT(-24) KaListBox_GetXY((struct o_1021f360_v22 *)self, &l_4, &l_8, &reg_edx));
E_1022de87:;
    l_10.f_0 = 0x80808080u;
    l_14.f_0 = 0u;
    t1 = g_1066833c[(int32_t)((uint32_t)((struct o_1022de70_1 *)self)->f_6c)];
    l_18.f_0 = t1;
    t2 = (uint32_t)l_8.f_0 + 0xau;
    l_1c.f_0 = t2;
    t3 = (uint32_t)l_4.f_0 + 0x3cu;
    l_20.f_0 = t3;
    reg_eax = t1;
    {
        pnx_callee_eax = reg_eax;
        t4 = ((XI_AT(-36) mojishadow(t3, t2, t1, 0u, 0x80808080u, &pnx_callee_eax, &reg_ecx, &reg_edx)), ((struct o_1011c080_v126 *)pnx_callee_eax));
    }
    eax = t4;
E_1022deae:;
    *out_esi = l_c.f_0;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubC_OnDrawPrimitive_step_GetXY(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) MenuPanelsSubC_OnDrawPrimitive_step_GetXY(((a0) == 0x1022de87u ? 1u : (a0) == 0x1022deaeu ? 2u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5))))
