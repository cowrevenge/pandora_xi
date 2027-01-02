/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100eb850 */
#define XI_TYPED
#include "gcItemFreeSpaceGet_100eb850.h"
#include "gcItemMaxSpaceGet_100eb940.h"

uintptr_t gcItemFreeSpaceGet(uintptr_t self, uint8_t *arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    if (g_104dfd98 != 0)
    {
        eax = g_104dfd98;
        goto L_100eb864;
    }
    eax = g_104dfd98;
    loc_4 = self;
L_100eb85d:;
    return (uint32_t)eax & 0xffffff00u;
L_100eb864:;
    if (((uint8_t)arg2) <= 1u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg2);
        loc_4 = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | 1u));
        goto L_100eb8ba;
    }
    esi = eax + 0x9894u;
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg2);
    ecx = self;
    edx = in_edx;
    ebx = in_ebx & 0xffffff00u;
    loc_4 = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | 1u));
L_100eb87d:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t1 = gcItemMaxSpaceGet(0, out_ecx);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (((uint8_t)ebx) >= ((uint8_t)t1))
    {
        eax = t1;
        goto L_100eb85d;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((struct o_100eb800_v9 *)esi)->f_0 == 0u)
    {
        goto L_100eb898;
    }
    ebx = (ebx & 0xffffff00u) | ((uint8_t)(((uint8_t)ebx) + 1u));
    esi = (uintptr_t)((((struct o_100eb800_v9 *)esi) + (1)));
    goto L_100eb87d;
L_100eb898:;
    if (arg1 != 0)
    {
        arg1[(uint8_t)((uint32_t)loc_4)] = (uint8_t)((uint8_t)ebx);
        eax = (uint8_t)((uint32_t)loc_4);
    }
    if (((uint8_t)(((uint8_t)((uint32_t)loc_4)) + 1u)) < ((uint8_t)arg2))
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)loc_4)) + 1u));
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)arg2);
        loc_4 = (((uint32_t)loc_4) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)loc_4)) + 1u));
        goto L_100eb87d;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)loc_4)) + 1u));
    loc_4 = (((uint32_t)loc_4) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)loc_4)) + 1u));
L_100eb8ba:;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcItemFreeSpaceGet(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)gcItemFreeSpaceGet((uintptr_t)(uintptr_t)(a0), (uint8_t *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
