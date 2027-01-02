/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a0010 */
#define XI_TYPED
#include "Acter_IndexIfMatchesKinds_100a0010.h"

uintptr_t Acter_IndexIfMatchesKinds(uintptr_t arg1, uintptr_t in_eax)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    if (g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)arg1))] == 0)
    {
        goto L_100a0079;
    }
    ecx = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)arg1))];
    if (!(((uint32_t)((struct o_10077950_v12 *)ecx)->f_120_4 >> 9u) & 1u))
    {
        goto L_100a0079;
    }
    if (((uint32_t)((struct o_10077950_v12 *)ecx)->f_78 & 0xff000000u) != 0x1000000u)
    {
        goto L_100a0079;
    }
    edx = (uint32_t)((struct o_10077950_v12 *)ecx)->f_78 & 0xff000000u;
    if (((struct o_10077950_v12 *)ecx)->f_ee == 1u)
    {
        goto L_100a0057;
    }
    edx = (edx & 0xffffff00u) | ((struct o_10077950_v12 *)ecx)->f_ee;
    if (((uint8_t)edx) == 2u)
    {
        goto L_100a0057;
    }
    if (((uint8_t)edx) != 7u)
    {
        goto L_100a0079;
    }
L_100a0057:;
    if (((struct o_10077950_v12 *)ecx)->f_fc == 0x52u)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)arg1);
        goto L_100a007c;
    }
    ecx = ((uint32_t)ecx & 0xffff0000u) | ((struct o_10077950_v12 *)ecx)->f_fc;
    if (((uint16_t)((uint32_t)ecx)) == 0x3d5u)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)arg1);
        goto L_100a007c;
    }
    if (((uint16_t)((uint32_t)ecx)) == 0x58au)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)arg1);
        goto L_100a007c;
    }
    if (((uint16_t)((uint32_t)ecx)) == 0x939u)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)arg1);
        goto L_100a007c;
    }
L_100a0079:;
    eax = (uint32_t)in_eax & 0xffff0000u;
L_100a007c:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_IndexIfMatchesKinds(a0, a1) ((uint32_t)(uintptr_t)Acter_IndexIfMatchesKinds((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
