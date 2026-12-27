/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10188b10 */
#define XI_TYPED
#include "XiZone_TestHeadFlag_10188b10.h"

uint32_t XiZone_TestHeadFlag(uint32_t pnx_entry, struct o_10188b10_1 *self, uintptr_t in_eax, struct o_10188b10_1 *in_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t edx;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            self = in_ecx;
            edx = (uintptr_t)((struct o_10188b10_4 *)(*out_edx));
            goto E_10188b23;
        case 2:
            eax = in_eax;
            self = in_ecx;
            edx = (uintptr_t)((struct o_10188b10_4 *)(*out_edx));
            goto E_10188b2a;
        case 3:
            eax = in_eax;
            edx = (uintptr_t)((struct o_10188b10_4 *)(*out_edx));
            goto E_10188b31;
        case 4:
            eax = in_eax;
            edx = (uintptr_t)((struct o_10188b10_4 *)(*out_edx));
            goto E_10188b39;
        case 5:
            eax = in_eax;
            self = in_ecx;
            edx = (uintptr_t)((struct o_10188b10_4 *)(*out_edx));
            goto E_10188b3c;
        case 6:
            eax = in_eax;
            self = in_ecx;
            edx = (uintptr_t)((struct o_10188b10_4 *)(*out_edx));
            goto E_10188b43;
        case 7:
            eax = in_eax;
            edx = (uintptr_t)((struct o_10188b10_4 *)(*out_edx));
            goto E_10188b4c;
        case 8:
            eax = in_eax;
            self = in_ecx;
            edx = (uintptr_t)((struct o_10188b10_4 *)(*out_edx));
            goto E_10188b4f;
        case 9:
            eax = in_eax;
            self = in_ecx;
            edx = (uintptr_t)((struct o_10188b10_4 *)(*out_edx));
            goto E_10188b59;
        case 10:
            eax = in_eax;
            edx = (uintptr_t)((struct o_10188b10_4 *)(*out_edx));
            goto E_10188b5d;
        case 11:
            eax = in_eax;
            edx = (uintptr_t)((struct o_10188b10_4 *)(*out_edx));
            goto E_10188b60;
        default:
            break;
    }
E_10188b10:;
    if (((struct o_1017a3d0_v1 *)g_1065cb04)->f_1b4 == 0xb6u)
    {
        edx = g_1065cb04;
        goto L_10188b3c;
    }
    eax = ((struct o_1017a3d0_v1 *)g_1065cb04)->f_1b4;
    edx = g_1065cb04;
E_10188b23:;
    if (eax == 0x84u)
    {
        goto L_10188b3c;
    }
E_10188b2a:;
    if (self->f_18 == 0)
    {
        goto L_10188b39;
    }
    eax = self->f_18;
E_10188b31:;
    *out_edx = edx;
    return (~(*((uint8_t *)eax))) & 1u;
L_10188b39:;
E_10188b39:;
    *out_edx = edx;
    return 0u;
L_10188b3c:;
E_10188b3c:;
    if (self->f_18 == 0)
    {
        eax = self->f_18;
        goto L_10188b60;
    }
    eax = self->f_18;
E_10188b43:;
    if ((*((uint8_t *)eax)) & 1u)
    {
        goto L_10188b4f;
    }
E_10188b4c:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10188b4f:;
E_10188b4f:;
    if (((struct o_10188b10_v35 *)edx)->a_0[113].f_0 == 0)
    {
        eax = ((struct o_10188b10_v35 *)edx)->a_0[113].f_0;
        goto L_10188b60;
    }
    eax = ((struct o_10188b10_v35 *)edx)->a_0[113].f_0;
E_10188b59:;
    if ((uintptr_t)self != eax)
    {
        goto L_10188b60;
    }
E_10188b5d:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10188b60:;
E_10188b60:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_TestHeadFlag(a0, a1, a2, a3, a4) XiZone_TestHeadFlag(((a0) == 0x10188b23u ? 1u : (a0) == 0x10188b2au ? 2u : (a0) == 0x10188b31u ? 3u : (a0) == 0x10188b39u ? 4u : (a0) == 0x10188b3cu ? 5u : (a0) == 0x10188b43u ? 6u : (a0) == 0x10188b4cu ? 7u : (a0) == 0x10188b4fu ? 8u : (a0) == 0x10188b59u ? 9u : (a0) == 0x10188b5du ? 10u : (a0) == 0x10188b60u ? 11u : 0u), (struct o_10188b10_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10188b10_1 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
