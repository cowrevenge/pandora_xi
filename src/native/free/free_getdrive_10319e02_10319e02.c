/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10319e02 */
#define XI_TYPED
#include "free_getdrive_10319e02_10319e02.h"

uint32_t free_getdrive_10319e02(void *self, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_114 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_n22902 *)(uintptr_t)(xi_my + (-264)))
#else
    struct o_100013c0_t3 l_114;
    struct o_10005a40_v6732 l_110;
    struct o_100013c0_t3 l_10c;
    struct o_n22902 l_108;
#endif
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    ((struct o_100013c0_t3 *)&l_108.p_104)->f_0 = in_ebp;
    l_10c.f_0 = in_esi;
    l_110.f_0 = (uintptr_t)(&l_108);
    l_114.f_0 = 0x104u;
    *out_eax = (uintptr_t)(&l_108);
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-268, (uintptr_t)g_10329118, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)0x104u, (uintptr_t)(&l_108));
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        edx = t3;
        esi = 0u;
    }
    else
    {
        ecx = t2;
        edx = t3;
        if ((*((uint8_t *)&l_108.p_1)) != 0x3au)
        {
            esi = 0u;
        }
        else
        {
            t4 = l_108.f_0;
            l_110.f_0 = t4;
            t5 = XI_CALL_AT(-268, (uintptr_t)c_10313bb4, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 1u, (uintptr_t)t4);
            t6 = (uint32_t)(*out_edx);
            edx = t6;
            esi = (uint32_t)t5 - 0x40u;
        }
    }
    *out_edx = edx;
    return esi;
}

#undef l_108
#undef l_10c
#undef l_110
#undef l_114

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_getdrive_10319e02(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) free_getdrive_10319e02((void *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
