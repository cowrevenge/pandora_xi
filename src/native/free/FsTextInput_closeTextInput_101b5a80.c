/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b5a80 */
#define XI_TYPED
#include "FsTextInput_closeTextInput_101b5a80.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

void FsTextInput_closeTextInput(uint32_t pnx_entry, struct o_1004e3a0_0 **self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx;
    struct o_1004e3a0_0 *t1;
    uintptr_t t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            goto E_101b5a85;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            goto E_101b5a94;
        default:
            break;
    }
E_101b5a80:;
    *out_eax = (uintptr_t)(*self);
    *out_edx = in_edx;
    t1 = *self;
    t2 = XI_CALL_AT(0, (uintptr_t)t1->f_34, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_101b5a85:;
    ((XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103798cc), 0u, out_edx)), 0u);
E_101b5a94:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_closeTextInput(a0, a1, a2, a3, a4, a5) (XI_SP(a3) FsTextInput_closeTextInput(((a0) == 0x101b5a85u ? 1u : (a0) == 0x101b5a94u ? 2u : 0u), (struct o_1004e3a0_0 **)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
