/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c6060 */
#define XI_TYPED
#include "XiTextInputContext_getDisplayStringLen_101c6060.h"

/* not converted yet: XiTextInputManager_copyDisplayString */
#ifdef XI_JUDGE32
#include "XiTextInputManager_copyDisplayString_101c69b0.h"
#define XiTextInputManager_copyDisplayString(a0, a1) (XiTextInputManager_copyDisplayString)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1))
#else
extern void XiTextInputManager_copyDisplayString(uintptr_t, uintptr_t);
#endif
uintptr_t XiTextInputContext_getDisplayStringLen(uint32_t pnx_entry, struct o_101c6060_1 *self, uintptr_t in_esi, struct o_101c6060_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t eax;
    uintptr_t t1;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101c606d;
        case 2:
            eax = (*out_eax);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101c6084;
        case 3:
            eax = (*out_eax);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101c608a;
        default:
            break;
    }
E_101c6060:;
    if (self->f_694 != 0u)
    {
    E_101c606d:;
        *out_eax = (uintptr_t)(&self->p_3a0);
        t1 = (XiTextInputManager_copyDisplayString((uintptr_t)self->f_6a0, 0u), 0u);
        eax = t1;
    E_101c6084:;
        self->f_690 = eax;
    }
E_101c608a:;
    *out_esi = in_esi;
    return self->f_690;
    return eax;
}

#undef XiTextInputManager_copyDisplayString
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiTextInputContext_getDisplayStringLen(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) XiTextInputContext_getDisplayStringLen(((a0) == 0x101c606du ? 1u : (a0) == 0x101c6084u ? 2u : (a0) == 0x101c608au ? 3u : 0u), (struct o_101c6060_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_101c6060_1 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
