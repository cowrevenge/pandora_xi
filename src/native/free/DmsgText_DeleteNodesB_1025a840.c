/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025a840 */
#define XI_TYPED
#include "DmsgText_DeleteNodesB_1025a840.h"

uintptr_t DmsgText_DeleteNodesB(uint32_t pnx_entry, struct o_1025a840_1 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, struct o_1025a840_1 *machine_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_1025a840_7 *t1;
    struct o_100013c0_t3 *t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1025a840_7 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1025a84a;
        case 2:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1025a840_7 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1025a854;
        case 3:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1025a840_7 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1025a85a;
        case 4:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_1025a840_7 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1025a861;
        default:
            break;
    }
    if (self->f_4 == 0)
    {
        edx = in_edx;
        goto L_1025a861;
    }
    ecx = (uintptr_t)self->f_4;
    edx = in_edx;
L_1025a84a:;
E_1025a84a:;
    t1 = ((struct o_1025a840_v19 *)ecx)->f_4;
    self->f_4 = t1;
    if (((struct o_1025a840_v19 *)ecx) != 0)
    {
        eax = (uintptr_t)t1;
    E_1025a854:;
        *out_edx = (uintptr_t)((struct o_100108b0_v278 *)ecx)->f_0;
        t2 = ((struct o_100108b0_v278 *)ecx)->f_0;
        XI_CALL_AT(-4, (uintptr_t)t2->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100108b0_v278 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t3 = (*out_edx);
        edx = t3;
    }
E_1025a85a:;
    if (self->f_4 != 0)
    {
        ecx = (uintptr_t)self->f_4;
        goto L_1025a84a;
    }
L_1025a861:;
E_1025a861:;
    self->f_8 = 0u;
    self->f_0 = 0u;
    *out_esi = in_esi;
    *out_edx = edx;
    return reg_eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_DeleteNodesB(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) DmsgText_DeleteNodesB(((a0) == 0x1025a84au ? 1u : (a0) == 0x1025a854u ? 2u : (a0) == 0x1025a85au ? 3u : (a0) == 0x1025a861u ? 4u : 0u), (struct o_1025a840_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_1025a840_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
