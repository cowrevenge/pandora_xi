/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022aa40 */
#define XI_TYPED
#include "KaMenuEvitem_handle_key_1022aa40.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "KaListBox_OnKeyDown_10222150.h"
#include "TargetMenu_SetText_10150ce0.h"

uintptr_t KaMenuEvitem_handle_key(struct o_1022aa40_0 *self, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax = 0u;
    uintptr_t ecx;
    uintptr_t edx = (*out_edx);
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (((uint16_t)arg_0x4) == 6u)
    {
        eax = arg_0x4;
        goto L_1022aa5e;
    }
    eax = arg_0x4;
    t1 = arg_0x8;
    ((XI_AT(-16) KaListBox_OnKeyDown((uintptr_t)self, eax, t1, edx, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
L_1022aa5a:;
    return eax;
L_1022aa5e:;
    t2 = self->f_8;
    *out_edx = t2;
    t3 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t2, 1u, eax, (*out_edx), &pnx_callee_eax, out_edx));
    t4 = (*out_edx);
    self->f_88 = (uint8_t)0u;
    if (g_1057847c == 0)
    {
        goto L_1022aa5a;
    }
    eax = t3;
    ecx = g_1057847c;
    edx = t4;
    arg_0x8 = 2u;
    arg_0x4 = 0u;
    *out_edx = edx;
    (XI_AT(-4) TargetMenu_SetText((struct o_10150cd0_0 *)ecx, arg_0x4, arg_0x8, eax, edx, 0u, out_edx));
    return eax;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuEvitem_handle_key(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a1) KaMenuEvitem_handle_key((struct o_1022aa40_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
