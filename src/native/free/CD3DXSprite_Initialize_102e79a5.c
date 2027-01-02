/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e79a5 */
#define XI_TYPED
#include "CD3DXSprite_Initialize_102e79a5.h"

uint32_t CD3DXSprite_Initialize(struct o_102e79a5_0 *self, struct o_n22816 **arg1, uint32_t in_ebp, uintptr_t in_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_f4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-244)))
#define l_f0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-240)))
#define l_ec (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-236)))
#define l_e8 (*(struct o_10057fb0_v27067 *)(uintptr_t)(xi_my + (-232)))
#define l_14 (*(struct o_10023290_v211 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_10005a40_v6732 l_f4;
    struct o_10005a40_v6732 l_f0;
    struct o_10005a40_v6732 l_ec;
    struct o_10057fb0_v27067 l_e8;
    struct o_10023290_v211 l_14;
#endif
    uint32_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    ((struct o_100013c0_t3 *)&l_14.p_10)->f_0 = in_ebp;
    l_ec.f_0 = in_esi;
    if (arg1 != 0)
    {
        self->f_8 = (struct o_n22815 **)arg1;
        l_f0.f_0 = (uintptr_t)arg1;
        XI_CALL_AT(-236, (uintptr_t)(*arg1)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)(*arg1), (uintptr_t)0u, 1u, (uintptr_t)arg1);
        l_f0.f_0 = (uintptr_t)(&l_e8);
        t1 = (uintptr_t)self->f_8;
        l_f4.f_0 = t1;
        XI_CALL_AT(-236, (uintptr_t)(*self->f_8)->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)(*self->f_8), (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)(&l_e8));
        l_f0.f_0 = (uintptr_t)(&l_14);
        t2 = (uintptr_t)self->f_8;
        l_f4.f_0 = t2;
        XI_CALL_AT(-236, (uintptr_t)(*self->f_8)->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)(*self->f_8), (uintptr_t)0u, 2u, (uintptr_t)t2, (uintptr_t)(&l_14));
        if (((*((uint8_t *)&l_e8.p_21)) & 2u) != 0u)
        {
            goto L_102e79f4;
        }
        if (((*((uint8_t *)&l_14.p_c)) & 0x10u) != 0u)
        {
            goto L_102e79f4;
        }
        eax = 0u;
    L_102e79f7:;
        t3 = *((uint8_t *)&l_e8.p_2c);
        self->f_1c = eax;
        if ((t3 & 0x10u) == 0u)
        {
            goto L_102e7a0b;
        }
        if (((*((uint8_t *)&l_e8.p_30)) & 0x20u) == 0u)
        {
            goto L_102e7a0b;
        }
        eax = 1u;
    L_102e7a0d:;
        self->f_18 = eax;
        eax = 0u;
    }
    else
    {
        eax = 0x8876086cu;
    }
    return eax;
L_102e79f4:;
    eax = 1u;
    goto L_102e79f7;
L_102e7a0b:;
    eax = 0u;
    goto L_102e7a0d;
    return 0u;
}

#undef l_14
#undef l_e8
#undef l_ec
#undef l_f0
#undef l_f4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXSprite_Initialize(a0, a1, a2, a3, a4) (XI_SP(a4) CD3DXSprite_Initialize((struct o_102e79a5_0 *)(uintptr_t)(a0), (struct o_n22816 **)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3)))
