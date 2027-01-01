/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025fd40 */
#define XI_TYPED
#include "CRendererInputPin_SetMediaType_1025fd40.h"
#include "CBasePin_SetMediaType_10262a10.h"

uintptr_t CRendererInputPin_SetMediaType(uint32_t pnx_entry, struct o_1025fd40_1 *self, uintptr_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_1025fd40_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    struct o_10005600_0 *t3;
    uintptr_t t4;
    uint32_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_1025fd40_8 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1025fd52;
        case 2:
            eax = (uintptr_t)((struct o_1025fd40_8 *)(*out_eax));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1025fd61;
        default:
            break;
    }
E_1025fd40:;
    *out_edx = in_edx;
    t1 = ((XI_AT(-16) CBasePin_SetMediaType((uintptr_t)self, arg1, out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    t2 = (uint32_t)(*out_edx);
    if (((int32_t)t1) < 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        edx = t2;
    E_1025fd52:;
        *out_eax = (uintptr_t)self->f_d8->f_0;
        *out_edx = edx;
        t3 = self->f_d8->f_0;
        t4 = XI_CALL_AT(-8, (uintptr_t)t3->f_90, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self->f_d8, (uintptr_t)arg1);
        t4 = (uintptr_t)(*out_eax);
        t5 = (uint32_t)(*out_edx);
        eax = t4;
        edx = t5;
    }
E_1025fd61:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CRendererInputPin_SetMediaType(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) CRendererInputPin_SetMediaType(((a0) == 0x1025fd52u ? 1u : (a0) == 0x1025fd61u ? 2u : 0u), (struct o_1025fd40_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (struct o_1025fd40_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
