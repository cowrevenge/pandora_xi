/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10230150 */
#define XI_TYPED
#include "menu_bit_math_routine_10230150.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "KaListBox_OnKeyDown_10222150.h"

uintptr_t menu_bit_math_routine(uintptr_t self, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = self;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    if (((uint32_t)((int16_t)arg_0x4)) == 5u)
    {
        eax = ((uint32_t)((int16_t)arg_0x4)) - 5u;
        goto L_10230189;
    }
    eax = ((uint32_t)((int16_t)arg_0x4)) - 5u;
    edx = arg_0x4;
    if (((uint32_t)eax) == 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_10230170;
    }
    t1 = arg_0x8;
    arg_0x4 = edx;
    arg_0x8 = t1;
    *out_edx = edx;
    return ((XI_AT(0) KaListBox_OnKeyDown(self, arg_0x4, arg_0x8, edx, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
L_10230170:;
    t2 = ((struct o_10230150_0 *)self)->f_8;
    arg_0x8 = 1u;
    arg_0x4 = t2;
    *out_edx = edx;
    return (XI_AT(0) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)arg_0x4, arg_0x8, eax, edx, &pnx_callee_eax, out_edx));
L_10230189:;
    if (((int32_t)(((uint32_t)((int16_t)((uint16_t)arg_0x8))) & 0x80000001u)) >= 0)
    {
        edx = ((uint32_t)((int16_t)((uint16_t)arg_0x8))) & 0x80000001u;
    }
    else
    {
        edx = ((uint32_t)((int16_t)((uint16_t)arg_0x8))) & 0x80000001u;
        edx = ((((uint32_t)edx) - 1u) | 0xfffffffeu) + 1u;
    }
    ((struct o_10230150_0 *)self)->f_6e = (uint8_t)((uint8_t)((uint32_t)edx));
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_bit_math_routine(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a1) menu_bit_math_routine((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
