/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ed93a */
#define XI_TYPED
#include "D3DX_get_soi_102ed93a.h"

uintptr_t D3DX_get_soi(void *self, uintptr_t in_edx, struct o_102ed93a_2 *in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    in_esi->f_0->f_14 = 0x65u;
    *out_edx = in_edx;
    XI_CALL_AT(0, (uintptr_t)in_esi->f_0->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    t1 = (*out_edx);
    if (((struct o_102ed93a_v25 *)in_esi->f_190)->f_50 != 0u)
    {
        edx = t1;
        in_esi->f_0->f_14 = 0x3cu;
        XI_CALL_AT(-12, (uintptr_t)in_esi->f_0->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)1u);
    }
    eax = (uintptr_t)(&in_esi->p_da);
    ecx = 0x10u;
L_102ed973:;
    ((uint8_t *)eax)[-16] = (uint8_t)0u;
    *((uint8_t *)eax) = (uint8_t)1u;
    ((uint8_t *)eax)[16] = (uint8_t)5u;
    if (ecx != 1u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ecx - 1u;
        goto L_102ed973;
    }
    t2 = in_esi->f_190;
    in_esi->f_fc = 0u;
    in_esi->f_24 = 0u;
    in_esi->f_108 = (uint8_t)0u;
    in_esi->f_100 = (uint8_t)0u;
    in_esi->f_101 = (uint8_t)0u;
    in_esi->f_106 = (uint8_t)0u;
    in_esi->f_107 = (uint8_t)0u;
    in_esi->f_102 = (uint16_t)1u;
    in_esi->f_104 = (uint16_t)1u;
    ((struct o_102ed93a_v25 *)t2)->f_50 = (uint8_t)1u;
    return ((uint32_t)t2 & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_get_soi(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) D3DX_get_soi((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_102ed93a_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
