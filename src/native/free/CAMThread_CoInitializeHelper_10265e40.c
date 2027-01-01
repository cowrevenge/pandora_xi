/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10265e40 */
#define XI_TYPED
#include "CAMThread_CoInitializeHelper_10265e40.h"

uintptr_t CAMThread_CoInitializeHelper(uint32_t pnx_entry, void *self, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10265e55;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10265e65;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10265e6d;
        default:
            break;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-4, (uintptr_t)g_1032914c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103907c8));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        goto L_10265e6d;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_10265e55:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = XI_CALL_AT(-4, (uintptr_t)g_10329138, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)(&g_103907b8));
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    if (t4 == 0)
    {
        goto L_10265e6d;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
E_10265e65:;
    *out_eax = eax;
    t7 = XI_CALL_AT(-4, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)0u, (uintptr_t)4u);
    *out_esi = in_esi;
    return t7;
L_10265e6d:;
E_10265e6d:;
    *out_esi = in_esi;
    return 0x80004005u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CAMThread_CoInitializeHelper(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a4) CAMThread_CoInitializeHelper(((a0) == 0x10265e55u ? 1u : (a0) == 0x10265e65u ? 2u : (a0) == 0x10265e6du ? 3u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
