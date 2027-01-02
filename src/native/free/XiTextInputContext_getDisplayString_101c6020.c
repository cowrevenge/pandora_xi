/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c6020 */
#define XI_TYPED
#include "XiTextInputContext_getDisplayString_101c6020.h"
#include "XiTextInputManager_copyDisplayString_101c69b0.h"

uintptr_t XiTextInputContext_getDisplayString(uint32_t pnx_entry, uintptr_t self, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_4;
#endif
    uint32_t reg_edx = 0u;
    uintptr_t eax;
    uintptr_t t1;
    switch (pnx_entry)
    {
        case 1:
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101c6033;
        case 2:
            eax = (*out_eax);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101c6044;
        case 3:
            in_esi = l_4.f_0;
            self = (uint32_t)(*out_eax) - 0x3a0u;
            *out_esi = l_4.f_0;
            goto E_101c6050;
        default:
            break;
    }
    if (((struct o_101c6020_1 *)self)->f_694 != 0u)
    {
    E_101c6033:;
        *out_eax = self + 0x3a0u;
        t1 = XiTextInputManager_copyDisplayString(((struct o_101c6020_1 *)self)->f_6a0, reg_edx);
        eax = t1;
    E_101c6044:;
        ((struct o_101c6020_1 *)self)->f_690 = eax;
    }
E_101c6050:;
    *out_esi = in_esi;
    return self + 0x3a0u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiTextInputContext_getDisplayString(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) XiTextInputContext_getDisplayString(((a0) == 0x101c6033u ? 1u : (a0) == 0x101c6044u ? 2u : (a0) == 0x101c6050u ? 3u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
