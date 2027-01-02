/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10250b30 */
#define XI_TYPED
#include "StAvatar_SetLock_10250b30.h"
#include "Mdl_SetSlotLock_102701d0.h"

uint32_t StAvatar_SetLock(struct o_10250b30_0 *arg1, uintptr_t arg2, uint32_t arg3)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    l_c.f_0 = 0u;
    l_8.f_0 = 0u;
    l_4.f_0 = 0u;
    if (arg3 != 0xffffffffu)
    {
        goto L_10250b6f;
    }
    t1 = (uint32_t)arg1->f_0 ^ 0x1000u;
    t2 = arg1->f_0;
    arg1->f_0 = t1;
    if (((((uint32_t)t2 ^ 0x1000u) >> 8u) & 0x10u) == 0u)
    {
        ecx = 0xffffffffu;
        edx = t1;
    }
    else
    {
        edx = t1;
        ecx = arg2;
    }
L_10250b8e:;
    arg1->f_24 = ecx;
L_10250b91:;
    if ((((uint32_t)arg1->f_0 >> 8u) & 0x10u) == 0u)
    {
        goto L_10250be4;
    }
    if (((int32_t)arg1->a_28[43].a_0[0].f_0) < 0)
    {
        goto L_10250c1a;
    }
    ecx = arg1->a_28[43].a_0[0].f_0;
    l_10.f_0 = 1u;
    l_14.f_0 = 0x3f91361eu;
    l_8.f_0 = 0x41200000u;
    t6 = *(uint32_t *)&((struct o_103890f4 *)&g_103890e8.p_c)->a_0[(int32_t)((uint32_t)arg1->f_24)].f_0;
    l_c.f_0 = t6;
    l_18.f_0 = (uintptr_t)(&l_c);
    l_1c.f_0 = 2u;
    l_20.f_0 = ecx;
    t7 = *(uint32_t *)&((struct o_103890f8 *)&g_103890e8.a_10[0])->a_0[(int32_t)((uint32_t)arg1->f_24)].f_0;
    l_4.f_0 = t7;
    Mdl_SetSlotLock(0x3f91361eu, 1u, ecx, 2u, (uintptr_t)(&l_c));
    return 0u;
L_10250b6f:;
    if (arg3 == 0u)
    {
        goto L_10250b87;
    }
    t3 = arg1->f_0;
    arg1->f_24 = arg2;
    t4 = ((uint32_t)t3 & 0xffff00ffu) | (((uint8_t)(((uint32_t)t3 >> 8u) | 0x10u)) << 8u);
    arg1->f_0 = t4;
    edx = arg2;
    goto L_10250b91;
L_10250b87:;
    t5 = ((uint32_t)arg1->f_0 & 0xffff00ffu) | ((((uint32_t)arg1->f_0 >> 8u) & 0xefu) << 8u);
    arg1->f_0 = t5;
    ecx = 0xffffffffu;
    edx = t5;
    goto L_10250b8e;
L_10250be4:;
    if (((int32_t)arg1->a_28[43].a_0[0].f_0) >= 0)
    {
        eax = arg1->a_28[43].a_0[0].f_0;
        l_10.f_0 = 0u;
        l_14.f_0 = 0u;
        l_18.f_0 = (uintptr_t)(&l_c);
        l_1c.f_0 = 2u;
        l_20.f_0 = eax;
        l_c.f_0 = 0u;
        l_8.f_0 = 0u;
        l_4.f_0 = 0u;
        Mdl_SetSlotLock(0u, 0u, eax, 2u, (uintptr_t)(&l_c));
    }
L_10250c1a:;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_SetLock(a0, a1, a2, a3) (XI_SP(a3) StAvatar_SetLock((struct o_10250b30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2)))
