/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10265d00 */
#define XI_TYPED
#include "CAMThread_Create_10265d00.h"

uint32_t CAMThread_Create(uint32_t pnx_entry, uintptr_t self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    uintptr_t l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            self = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10265d16;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10265d23;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = (uint32_t)l_10.f_0 - 0x18u;
            goto E_10265d42;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = (uint32_t)l_10.f_0 - 0x18u;
            goto E_10265d4e;
        default:
            break;
    }
    l_4 = self;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    l_10.f_0 = self + 0x18u;
    *out_ecx = self;
    *out_edx = in_edx;
    XI_CALL_AT(-12, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(self + 0x18u));
    t1 = (*out_ecx);
    t2 = (uint32_t)(*out_edx);
    if (((struct o_10265d00_1 *)self)->f_14 == 0)
    {
        ecx = t1;
        edx = t2;
        goto L_10265d23;
    }
    eax = ((struct o_10265d00_1 *)self)->f_14;
    ecx = t1;
    edx = t2;
E_10265d16:;
    l_10.f_0 = self + 0x18u;
    *out_edx = edx;
    XI_CALL_AT(-12, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(self + 0x18u));
    t3 = (uint32_t)(*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t3;
    return 0u;
L_10265d23:;
E_10265d23:;
    l_10.f_0 = (uintptr_t)(&l_4);
    l_14.f_0 = 0u;
    l_18.f_0 = self;
    l_1c.f_0 = (uintptr_t)c_10265cd0;
    l_20.f_0 = 0u;
    l_24.f_0 = 0u;
    *out_eax = (uintptr_t)(&l_4);
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = XI_CALL_AT(-12, (uintptr_t)g_10329100, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)c_10265cd0, (uintptr_t)self, (uintptr_t)0u, (uintptr_t)(&l_4));
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    ((struct o_10265d00_1 *)self)->f_14 = t4;
    l_10.f_0 = self + 0x18u;
    if (t4 != 0)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_10265d4e;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
E_10265d42:;
    *out_edx = edx;
    XI_CALL_AT(-12, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(self + 0x18u));
    t7 = (uint32_t)(*out_edx);
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    *out_edx = t7;
    return 0u;
L_10265d4e:;
E_10265d4e:;
    *out_edx = edx;
    XI_CALL_AT(-12, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(self + 0x18u));
    t8 = (uint32_t)(*out_edx);
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    *out_edx = t8;
    return 1u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CAMThread_Create(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) CAMThread_Create(((a0) == 0x10265d16u ? 1u : (a0) == 0x10265d23u ? 2u : (a0) == 0x10265d42u ? 3u : (a0) == 0x10265d4eu ? 4u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
