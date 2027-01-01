/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10221ef0 */
#define XI_TYPED
#include "menu_abisortw_fn_10221ef0_10221ef0.h"
#include "NetCellFont_PlaceCursorObject_10118530.h"

uintptr_t menu_abisortw_fn_10221ef0(uint32_t pnx_entry, struct o_10221ef0_1 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_eax, struct o_10221ef0_1 *machine_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax = in_eax;
    uintptr_t ecx;
    struct o_10221ef0_v14 *t1;
    switch (pnx_entry)
    {
        case 1:
            in_eax = machine_eax;
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10221efa;
        case 2:
            eax = machine_eax;
            ecx = (*out_ecx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10221f0d;
        default:
            break;
    }
E_10221ef0:;
    if (self->f_8 == 0)
    {
        eax = in_eax;
    }
    else
    {
        ecx = (uintptr_t)self->f_8;
    E_10221efa:;
        (XI_AT(-16) NetCellFont_PlaceCursorObject((struct o_10118530_0 *)ecx, 0u, 0u, in_edx, &pnx_callee_eax, out_ecx, out_edx));
        t1 = self->f_8;
        t1->f_85 = (uint8_t)0u;
        eax = (uintptr_t)t1;
    }
E_10221f0d:;
    *out_esi = in_esi;
    *out_edx = self->f_0;
    return XI_CALL_AT(0, (uintptr_t)((struct o_101dc880_v19 *)self->f_0)->f_54, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)self, (uintptr_t)self->f_0);
    return 0u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_abisortw_fn_10221ef0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a7) menu_abisortw_fn_10221ef0(((a0) == 0x10221efau ? 1u : (a0) == 0x10221f0du ? 2u : 0u), (struct o_10221ef0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_10221ef0_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
