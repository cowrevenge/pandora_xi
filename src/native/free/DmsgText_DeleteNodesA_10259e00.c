/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10259e00 */
#define XI_TYPED
#include "DmsgText_DeleteNodesA_10259e00.h"

uintptr_t DmsgText_DeleteNodesA(uint32_t pnx_entry, struct o_10259e00_1 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, struct o_10259e00_1 *machine_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t eax = in_eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10259e00_v20 *t1;
    uint32_t *t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10259e00_7 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10259e0a;
        case 2:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10259e00_7 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10259e14;
        case 3:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10259e00_7 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10259e1a;
        case 4:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10259e00_7 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10259e21;
        default:
            break;
    }
E_10259e00:;
    if (self->f_4 == 0)
    {
        edx = in_edx;
        goto L_10259e21;
    }
    ecx = (uintptr_t)self->f_4;
    edx = in_edx;
L_10259e0a:;
E_10259e0a:;
    t1 = ((struct o_10259e00_v19 *)ecx)->f_4;
    self->f_4 = t1;
    if (((struct o_10259e00_v19 *)ecx) != 0)
    {
        eax = (uintptr_t)t1;
    E_10259e14:;
        *out_edx = (uintptr_t)((struct o_10259e00_v23 *)ecx)->f_0;
        t2 = ((struct o_10259e00_v23 *)ecx)->f_0;
        XI_CALL_AT(-4, (uintptr_t)(*t2), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10259e00_v23 *)ecx), (uintptr_t)1u);
        t3 = (*out_edx);
        edx = t3;
    }
E_10259e1a:;
    if (self->f_4 != 0)
    {
        ecx = (uintptr_t)self->f_4;
        goto L_10259e0a;
    }
L_10259e21:;
E_10259e21:;
    self->f_8 = 0u;
    self->f_0 = 0u;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_DeleteNodesA(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) DmsgText_DeleteNodesA(((a0) == 0x10259e0au ? 1u : (a0) == 0x10259e14u ? 2u : (a0) == 0x10259e1au ? 3u : (a0) == 0x10259e21u ? 4u : 0u), (struct o_10259e00_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10259e00_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
