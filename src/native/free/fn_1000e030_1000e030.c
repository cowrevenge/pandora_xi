/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000e030 */
#define XI_TYPED
#include "fn_1000e030_1000e030.h"

uint32_t fn_1000e030(uint32_t pnx_entry, void *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    switch (pnx_entry)
    {
        case 1:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1000e03f;
        case 2:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1000e04e;
        case 3:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1000e054;
        case 4:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1000e05a;
        default:
            break;
    }
    ecx = (uintptr_t)self;
    edx = in_edx;
    ebx = g_10329174;
    esi = 0u;
L_1000e03f:;
E_1000e03f:;
    t1 = g_10329b08.a_0[(int32_t)esi].f_0;
    *out_eax = t1;
    *out_edx = edx;
    t2 = XI_CALL_AT(-12, (uintptr_t)ebx, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)t1);
    t3 = (uint32_t)(*out_ecx);
    t4 = (uint32_t)(*out_edx);
    if (t2 == 0)
    {
        goto L_1000e05a;
    }
    ecx = t3;
    edx = t4;
E_1000e04e:;
    if ((esi + 1u) < 0xeu)
    {
        esi = esi + 1u;
        goto L_1000e03f;
    }
E_1000e054:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_1000e05a:;
E_1000e05a:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((struct o_10329b0c *)&g_10329b08.a_0[0].p_4)->a_0[(int32_t)esi].f_0;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_1000e030(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a9) fn_1000e030(((a0) == 0x1000e03fu ? 1u : (a0) == 0x1000e04eu ? 2u : (a0) == 0x1000e054u ? 3u : (a0) == 0x1000e05au ? 4u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
