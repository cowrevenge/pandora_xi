/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084420 */
#define XI_TYPED
#include "XiActor_GetRace_10084420.h"

uintptr_t XiActor_GetRace(uint32_t pnx_entry, struct o_10084420_1 *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10044ae0_v115 *machine_edi, struct o_10084420_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    struct o_10044ae0_v115 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10084433;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10084443;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10084447;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10084451;
        default:
            break;
    }
E_10084420:;
    *out_eax = self->f_0;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = self->f_70;
    t3 = XI_CALL_AT(-8, (uintptr_t)((struct o_10084420_v14 *)t1)->f_3b4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    t4 = (*out_edx);
    if (t3 == 0)
    {
        edx = t4;
        edi = (uintptr_t)t2;
        goto L_10084443;
    }
    eax = t3;
E_10084433:;
    *out_eax = eax;
    *out_edx = self->f_0;
    t5 = self->f_0;
    t6 = XI_CALL_AT(-8, (uintptr_t)((struct o_10084420_v14 *)t5)->f_3bc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    t7 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t7;
    return (uint32_t)((int8_t)t6);
L_10084443:;
E_10084443:;
    if (edi == 0)
    {
        goto L_10084451;
    }
E_10084447:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (uint32_t)((uint32_t)((uint32_t)((int8_t)((struct o_10084420_v29 *)edi)->f_ef)));
L_10084451:;
E_10084451:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return *(&g_1047d600.f_14);
    return eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_GetRace(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) XiActor_GetRace(((a0) == 0x10084433u ? 1u : (a0) == 0x10084443u ? 2u : (a0) == 0x10084447u ? 3u : (a0) == 0x10084451u ? 4u : 0u), (struct o_10084420_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10044ae0_v115 *)(uintptr_t)(a5), (struct o_10084420_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
