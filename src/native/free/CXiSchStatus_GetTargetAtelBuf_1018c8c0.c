/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018c8c0 */
#define XI_TYPED
#include "CXiSchStatus_GetTargetAtelBuf_1018c8c0.h"

struct o_1018c8c0_v57 *CXiSchStatus_GetTargetAtelBuf(uint32_t pnx_entry, struct o_1018c8c0_1 *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_4;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            *out_esi = l_4.f_0;
            goto E_1018c8c8;
        case 2:
            eax = in_eax;
            edx = (*out_edx);
            *out_esi = l_4.f_0;
            goto E_1018c8d4;
        case 3:
            eax = in_eax;
            edx = (*out_edx);
            *out_esi = l_4.f_0;
            goto E_1018c8dc;
        case 4:
            eax = in_eax;
            edx = (*out_edx);
            *out_esi = l_4.f_0;
            goto E_1018c8ea;
        case 5:
            eax = in_eax;
            edx = (*out_edx);
            *out_esi = l_4.f_0;
            goto E_1018c8ec;
        case 6:
            eax = in_eax;
            edx = (*out_edx);
            *out_esi = l_4.f_0;
            goto E_1018c8f1;
        case 7:
            eax = in_eax;
            edx = (*out_edx);
            *out_esi = l_4.f_0;
            goto E_1018c8f9;
        case 8:
            eax = in_eax;
            edx = (*out_edx);
            *out_esi = l_4.f_0;
            goto E_1018c907;
        case 9:
            eax = in_eax;
            edx = (*out_edx);
            *out_esi = l_4.f_0;
            goto E_1018c909;
        case 10:
            eax = in_eax;
            edx = (*out_edx);
            *out_esi = l_4.f_0;
            goto E_1018c911;
        case 11:
            eax = in_eax;
            edx = (*out_edx);
            *out_esi = l_4.f_0;
            goto E_1018c919;
        case 12:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            *out_esi = l_4.f_0;
            goto E_1018c927;
        case 13:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            *out_esi = l_4.f_0;
            goto E_1018c929;
        case 14:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            *out_esi = l_4.f_0;
            goto E_1018c933;
        case 15:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            *out_esi = l_4.f_0;
            goto E_1018c935;
        default:
            break;
    }
    if (self->f_c == 0)
    {
        edx = self->f_c;
        goto L_1018c933;
    }
    edx = self->f_c;
E_1018c8c8:;
    if (((int32_t)arg1) >= ((int16_t)((struct o_1015ee40_v31 *)edx)->f_1c))
    {
        goto L_1018c933;
    }
E_1018c8d4:;
    if (((int32_t)arg1) >= ((int16_t)((struct o_100fce20_v6 *)edx)->f_64))
    {
    E_1018c8ea:;
        eax = 0u;
    }
    else
    {
    E_1018c8dc:;
        eax = ((uint32_t)arg1 * 0x34u) + ((struct o_10005a40_v6463 *)edx)->f_20;
    }
E_1018c8ec:;
    if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
    {
        goto L_1018c933;
    }
E_1018c8f1:;
    if (((int32_t)arg1) >= ((int16_t)((struct o_100fce20_v6 *)edx)->f_64))
    {
    E_1018c907:;
        eax = 0u;
    }
    else
    {
    E_1018c8f9:;
        eax = ((uint32_t)arg1 * 0x34u) + ((struct o_10005a40_v6463 *)edx)->f_20;
    }
E_1018c909:;
    if (((struct o_100013c0_v109 *)eax)->f_0->f_0 == 0u)
    {
        goto L_1018c933;
    }
    eax = ((struct o_100013c0_v109 *)eax)->f_0->f_0;
E_1018c911:;
    if (((int32_t)arg1) >= ((int16_t)((struct o_100fce20_v6 *)edx)->f_64))
    {
    E_1018c927:;
        ecx = 0u;
    }
    else
    {
    E_1018c919:;
        ecx = ((uint32_t)arg1 * 0x34u) + ((struct o_10005a40_v6463 *)edx)->f_20;
    }
E_1018c929:;
    if (((struct o_10056ce0_v68 *)eax)->f_78 == ((struct o_1000d400_0 *)ecx)->f_4)
    {
        edx = ((struct o_10056ce0_v68 *)eax)->f_78;
        goto L_1018c935;
    }
    edx = ((struct o_10056ce0_v68 *)eax)->f_78;
L_1018c933:;
E_1018c933:;
    eax = 0u;
L_1018c935:;
E_1018c935:;
    *out_edx = edx;
    return ((struct o_1018c8c0_v57 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSchStatus_GetTargetAtelBuf(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)CXiSchStatus_GetTargetAtelBuf(((a0) == 0x1018c8c8u ? 1u : (a0) == 0x1018c8d4u ? 2u : (a0) == 0x1018c8dcu ? 3u : (a0) == 0x1018c8eau ? 4u : (a0) == 0x1018c8ecu ? 5u : (a0) == 0x1018c8f1u ? 6u : (a0) == 0x1018c8f9u ? 7u : (a0) == 0x1018c907u ? 8u : (a0) == 0x1018c909u ? 9u : (a0) == 0x1018c911u ? 10u : (a0) == 0x1018c919u ? 11u : (a0) == 0x1018c927u ? 12u : (a0) == 0x1018c929u ? 13u : (a0) == 0x1018c933u ? 14u : (a0) == 0x1018c935u ? 15u : 0u), (struct o_1018c8c0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
