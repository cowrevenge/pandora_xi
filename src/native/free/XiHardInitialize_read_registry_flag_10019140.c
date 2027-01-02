/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10019140 */
#define XI_TYPED
#include "XiHardInitialize_read_registry_flag_10019140.h"

void XiHardInitialize_read_registry_flag(uint32_t pnx_entry, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_1007e220_0 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_1007e220_0 l_8;
#endif
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_1001915a;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_1001915e;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_10019169;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_1001916e;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_10019176;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_1001917b;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_1001918c;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_10019190;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_10019192;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_1001919e;
        default:
            break;
    }
    g_10456d24 = 0u;
    l_c.f_0 = 8u;
    l_10.f_0 = (uintptr_t)(&l_8);
    *out_eax = (uintptr_t)(&l_8);
    t1 = XI_CALL_AT(-8, (uintptr_t)g_103293f8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&l_8), (uintptr_t)8u);
    eax = t1;
E_1001915a:;
    if (eax != 0)
    {
        goto L_1001919e;
    }
E_1001915e:;
    t2 = l_8.f_0;
    if (l_8.f_0 > 1u)
    {
        eax = t2;
        ecx = t2;
    }
    else
    {
        eax = t2;
    E_10019169:;
        ecx = 1u;
    }
E_1001916e:;
    if (ecx >= (*((uint32_t *)&l_8.p_4)))
    {
        edx = *((uint32_t *)&l_8.p_4);
        goto L_10019190;
    }
    edx = *((uint32_t *)&l_8.p_4);
E_10019176:;
    if (((uint32_t)eax) > 1u)
    {
        goto L_10019192;
    }
E_1001917b:;
    l_c.f_0 = 1u;
    g_10456d24 = 1u;
    XI_CALL_AT(-8, (uintptr_t)g_1032940c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)1u);
E_1001918c:;
    return;
L_10019190:;
E_10019190:;
    eax = edx;
L_10019192:;
E_10019192:;
    l_c.f_0 = (uint32_t)eax;
    g_10456d24 = (uint32_t)eax;
    XI_CALL_AT(-8, (uintptr_t)g_1032940c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((uint32_t)eax));
L_1001919e:;
E_1001919e:;
    return;
}

#undef l_10
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiHardInitialize_read_registry_flag(a0, a1, a2, a3, a4) (XI_SP(a1) XiHardInitialize_read_registry_flag(((a0) == 0x1001915au ? 1u : (a0) == 0x1001915eu ? 2u : (a0) == 0x10019169u ? 3u : (a0) == 0x1001916eu ? 4u : (a0) == 0x10019176u ? 5u : (a0) == 0x1001917bu ? 6u : (a0) == 0x1001918cu ? 7u : (a0) == 0x10019190u ? 8u : (a0) == 0x10019192u ? 9u : (a0) == 0x1001919eu ? 10u : 0u), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
