/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b5a80 */
#define XI_TYPED
#include "FsTextInput_closeTextInput_101b5a80.h"

/* not converted yet: CTkMenuMng_destroy_menu_by_name */
#ifdef XI_JUDGE32
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#define CTkMenuMng_destroy_menu_by_name(a0, a1, a2, a4) (CTkMenuMng_destroy_menu_by_name)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4))
#else
extern void CTkMenuMng_destroy_menu_by_name(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void FsTextInput_closeTextInput(uint32_t pnx_entry, struct o_1004e3a0_0 **self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t edx;
    struct o_1004e3a0_0 *t1;
    uintptr_t t2;
    uint32_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_101b5a85;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_101b5a94;
        default:
            break;
    }
E_101b5a80:;
    *out_eax = (uintptr_t)(*self);
    *out_edx = in_edx;
    t1 = *self;
    t2 = XI_CALL((uintptr_t)t1->f_34, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    t3 = (uint32_t)(*out_edx);
    eax = t2;
    edx = t3;
E_101b5a85:;
    (CTkMenuMng_destroy_menu_by_name((uintptr_t)(&g_10621838), (uintptr_t)(&g_103798cc), 0u, out_edx), 0u);
E_101b5a94:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_closeTextInput(a0, a1, a2, a3, a4, a5) FsTextInput_closeTextInput(((a0) == 0x101b5a85u ? 1u : (a0) == 0x101b5a94u ? 2u : 0u), (struct o_1004e3a0_0 **)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
