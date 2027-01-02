/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10223c30 */
#define XI_TYPED
#include "KaMenuAbilitySel_make_ability_index_inner_step_10223c30.h"

uintptr_t KaMenuAbilitySel_make_ability_index_inner_step(uintptr_t self, uintptr_t in_eax)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t t1;
    if ((*((uint8_t *)((unsigned char *)&g_10667140.f_0 + 1))) & 1u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_10667140.f_0 + 1)));
        ecx = ((uint32_t)self & 0xffff0000u) | g_10485f7a.f_0_2;
        eax = (eax & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_10667140.f_0 + 2)));
    }
    else
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_10667140.f_0 + 1)));
        ecx = ((uint32_t)self & 0xffff0000u) | g_10485f7a.f_0_2;
        *((uint8_t *)((unsigned char *)&g_10667140.f_0 + 1)) = (uint8_t)((uint8_t)(eax | 1u));
        t1 = ((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)ecx))])->f_124;
        *((uint8_t *)((unsigned char *)&g_10667140.f_0 + 2)) = (uint8_t)(((uint32_t)t1 >> 1u) & 7u);
        eax = (((uint32_t)t1 >> 1u) & 0xffffff00u) | (((uint32_t)t1 >> 1u) & 7u);
    }
    if (((uint8_t)eax) != (((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)ecx))])->f_124 >> 1u) & 7u))
    {
        ecx = (((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)ecx))])->f_124 >> 1u) & 0xffffff00u) | (((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)ecx))])->f_124 >> 1u) & 7u);
        goto L_10223c85;
    }
    return eax & 0xffffff00u;
L_10223c85:;
    *((uint8_t *)((unsigned char *)&g_10667140.f_0 + 2)) = (uint8_t)((uint8_t)ecx);
    return (eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySel_make_ability_index_inner_step(a0, a1) ((uint32_t)(uintptr_t)KaMenuAbilitySel_make_ability_index_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
