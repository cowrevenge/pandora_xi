/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fd9d0 */
#define XI_TYPED
#include "guid_bit_math_routine_100fd9d0.h"

uint32_t guid_bit_math_routine(uintptr_t self, struct o_100fd9d0_1 *arg1, uint32_t in_eax, uint32_t in_esi, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    if (((uint8_t)arg1->f_0_2) < 0x20u)
    {
        eax = (in_eax & 0xffffff00u) | 1u;
        ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffff0000u) | arg1->f_0_2));
    }
    else
    {
        ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffff0000u) | arg1->f_0_2));
        arg1->f_0_2 = (uint16_t)(ecx & 0xff00u);
        eax = in_eax & 0xffffff00u;
        ecx = ecx & 0xff00u;
    }
    if (arg1->f_1_1 < 1u)
    {
        ecx = (ecx & 0xffff0000u) | arg1->f_1_1;
        goto L_100fda06;
    }
    ecx = (ecx & 0xffff0000u) | arg1->f_1_1;
    if (((uint16_t)ecx) < 0x20u)
    {
        goto L_100fda17;
    }
L_100fda06:;
    t1 = arg1->f_0_1;
    arg1->f_0_2 = (uint16_t)((uint16_t)(t1 + 0x100u));
    eax = (t1 + 0x100u) & 0xffffff00u;
L_100fda17:;
    edx = (uintptr_t)(&arg1->p_2);
    ebx = 8u;
    esi = in_esi;
    edi = (uintptr_t)(&g_103624b8);
L_100fda24:;
    t2 = (ecx & 0xffff0000u) | (*((uint16_t *)edx));
    if ((t2 & 0xf000u) != ((struct o_1003e6b0_v53 *)edi)->f_0)
    {
        ecx = t2;
        esi = (esi & 0xffff0000u) | ((struct o_1003e6b0_v53 *)edi)->f_0;
        goto L_100fda43;
    }
    ecx = t2;
    esi = (esi & 0xffff0000u) | ((struct o_1003e6b0_v53 *)edi)->f_0;
    if ((ecx & 0xfffu) < ((struct o_1003e6b0_v53 *)edi)->f_2)
    {
        ecx = ecx & 0xfffu;
        goto L_100fda48;
    }
    ecx = ecx & 0xfffu;
L_100fda43:;
    *((uint16_t *)edx) = (uint16_t)((uint16_t)esi);
    eax = eax & 0xffffff00u;
L_100fda48:;
    if (ebx != 1u)
    {
        edx = (uintptr_t)(((uint16_t *)edx) + (1));
        ebx = ebx - 1u;
        edi = (uintptr_t)((((struct o_1003e6b0_v53 *)edi) + (1)));
        goto L_100fda24;
    }
    edx = (uintptr_t)(((uint16_t *)edx) + (1));
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define guid_bit_math_routine(a0, a1, a2, a3, a4) guid_bit_math_routine((uintptr_t)(uintptr_t)(a0), (struct o_100fd9d0_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
