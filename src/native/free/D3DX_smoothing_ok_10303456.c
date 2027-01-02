/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10303456 */
#define XI_TYPED
#include "D3DX_smoothing_ok_10303456.h"

uint32_t D3DX_smoothing_ok(uintptr_t in_eax, struct o_10303456_1 *in_esi, uintptr_t *out_eax)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#else
    uint32_t l_8;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    struct o_101d5710_v918 *edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_8;
    uintptr_t loc_c;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (in_esi->f_c8 == 0u)
    {
        eax = in_eax;
        goto L_10303533;
    }
    edi = in_esi->f_184;
    loc_8 = l_8 & 0xffffffu;
    if (in_esi->f_8c == 0)
    {
        eax = in_eax;
        goto L_10303533;
    }
    if (edi->f_70 == 0)
    {
        t1 = in_esi->f_20 * 0x18u;
        *out_eax = t1;
        t2 = XI_CALL_AT(-44, (uintptr_t)in_esi->f_4->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)in_esi->f_4, (uintptr_t)0u, 0u);
        edi->f_70 = t2;
    }
    t3 = edi->f_70;
    if (((int32_t)in_esi->f_20) <= 0)
    {
        eax = in_esi->f_c4;
        goto L_1030352e;
    }
    eax = in_esi->f_c4;
    loc_c = t3;
    loc_14 = 0u;
    loc_10 = 0u;
    loc_18 = ((uint32_t)eax) + 0x4cu;
    eax = ((uint32_t)eax) + 0x4cu;
L_103034bb:;
    if ((*((uintptr_t *)eax)) == 0)
    {
        eax = *((uintptr_t *)eax);
        goto L_10303533;
    }
    eax = *((uintptr_t *)eax);
    if (((struct o_10303456_v21 *)eax)->f_0 == 0u)
    {
        goto L_10303533;
    }
    if (((struct o_10303456_v21 *)eax)->f_2 == 0u)
    {
        goto L_10303533;
    }
    if (((struct o_10303456_v21 *)eax)->f_10 == 0u)
    {
        goto L_10303533;
    }
    if (((struct o_10303456_v21 *)eax)->f_20 == 0u)
    {
        goto L_10303533;
    }
    if (((struct o_10303456_v21 *)eax)->f_12 == 0u)
    {
        goto L_10303533;
    }
    if (((struct o_10303456_v21 *)eax)->f_4 == 0u)
    {
        goto L_10303533;
    }
    if (((int32_t)(*(uint32_t *)(loc_10 + in_esi->f_8c))) < 0)
    {
        eax = (uint32_t)loc_10 + (uint32_t)in_esi->f_8c;
        goto L_10303533;
    }
    eax = (uint32_t)loc_10 + (uint32_t)in_esi->f_8c;
    ecx = ((uint32_t)eax) + 4u;
    edx = (uint32_t)loc_c - ((uint32_t)eax);
    eax = 5u;
L_103034fc:;
    *(uint32_t *)&(*(uint8_t *)((unsigned char *)((uint32_t *)ecx) + ((int32_t)((uint32_t)edx)))) = *((uint32_t *)ecx);
    if ((*((uint32_t *)ecx)) != 0u)
    {
        loc_8 = (loc_8 & 0xffffffu) | 0x1000000u;
    }
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
        goto L_103034fc;
    }
    if (((int32_t)(loc_14 + 1u)) < ((int32_t)in_esi->f_20))
    {
        eax = loc_18 + 0x54u;
        loc_c = (uint32_t)loc_c + 0x18u;
        loc_14 = loc_14 + 1u;
        loc_10 = (uint32_t)loc_10 + 0x100u;
        loc_18 = loc_18 + 0x54u;
        goto L_103034bb;
    }
    eax = loc_18 + 0x54u;
L_1030352e:;
    eax = (((uint32_t)eax) & 0xffffff00u) | (loc_8 >> 0x18u);
L_10303535:;
    return (uint32_t)eax;
L_10303533:;
    eax = (uint32_t)eax & 0xffffff00u;
    goto L_10303535;
    return 0u;
}

#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_smoothing_ok(a0, a1, a2, a3) (XI_SP(a2) D3DX_smoothing_ok((uintptr_t)(uintptr_t)(a0), (struct o_10303456_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
