/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10282490 */
#define XI_TYPED
#include "sqgxZMask_10282490.h"

uintptr_t sqgxZMask(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t *in_eax, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t reg_eax = (uintptr_t)in_eax;
    uintptr_t eax;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            self = ((void *)(*out_ecx));
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102824a2;
        case 2:
            eax = (uintptr_t)in_eax;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102824ab;
        case 3:
            eax = (uintptr_t)in_eax;
            self = ((void *)(*out_ecx));
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102824c5;
        case 4:
            eax = (uintptr_t)in_eax;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102824dd;
        default:
            break;
    }
    if (arg1 == ((struct o_1024d2e0_v104 *)g_1099d200)->f_914)
    {
        goto L_102824dd;
    }
E_102824a2:;
    if (arg1 == 0)
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
        goto L_102824c5;
    }
    eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
E_102824ab:;
    XI_CALL_AT(-4, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)eax)))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)eax)), (uintptr_t)0u, 3u, (uintptr_t)((uintptr_t *)eax), (uintptr_t)0xeu, (uintptr_t)1u);
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_914 = arg1;
    *out_esi = in_esi;
    return reg_eax;
L_102824c5:;
E_102824c5:;
    XI_CALL_AT(-4, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)eax)))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 3u, (uintptr_t)((uintptr_t *)eax), (uintptr_t)0xeu, (uintptr_t)0u);
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_914 = arg1;
L_102824dd:;
E_102824dd:;
    *out_esi = in_esi;
    return reg_eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxZMask(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) sqgxZMask(((a0) == 0x102824a2u ? 1u : (a0) == 0x102824abu ? 2u : (a0) == 0x102824c5u ? 3u : (a0) == 0x102824ddu ? 4u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
