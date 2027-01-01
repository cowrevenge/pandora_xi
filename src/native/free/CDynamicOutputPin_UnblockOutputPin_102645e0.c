/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102645e0 */
#define XI_TYPED
#include "CDynamicOutputPin_UnblockOutputPin_102645e0.h"

uint32_t CDynamicOutputPin_UnblockOutputPin(uint32_t pnx_entry, uintptr_t self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            self = machine_ebx - 0xa4u;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102645fb;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1026460a;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10264624;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10264634;
        default:
            break;
    }
E_102645e0:;
    *out_ecx = self;
    *out_edx = in_edx;
    XI_CALL_AT(-8, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(self + 0xa4u));
    t1 = (*out_ecx);
    t2 = (uint32_t)(*out_edx);
    if (((struct o_102645e0_1 *)self)->f_c4 != 0u)
    {
        ecx = t1;
        edx = t2;
        goto L_1026460a;
    }
    eax = ((struct o_102645e0_1 *)self)->f_c4;
    ecx = t1;
    edx = t2;
E_102645fb:;
    XI_CALL_AT(-8, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(self + 0xa4u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 1u;
L_1026460a:;
E_1026460a:;
    t3 = ((struct o_102645e0_1 *)self)->f_bc;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = g_103291c4;
    XI_CALL_AT(-12, (uintptr_t)t4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t3);
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    if (((struct o_102645e0_1 *)self)->f_c0 == 0u)
    {
        eax = ((struct o_102645e0_1 *)self)->f_c0;
        ecx = t5;
        edx = t6;
    }
    else
    {
        eax = ((struct o_102645e0_1 *)self)->f_c0;
        ecx = t5;
        edx = t6;
        edi = t4;
    E_10264624:;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t7 = XI_CALL_AT(-12, (uintptr_t)edi, 0x10u, (uintptr_t)ecx, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((uint32_t)eax));
        t8 = (uint32_t)(*out_edx);
        t9 = ((struct o_102645e0_1 *)self)->f_c0;
        *out_ecx = t9;
        *out_edx = t8;
        t10 = XI_CALL_AT(-12, (uintptr_t)g_10329104, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t9);
        t11 = (uint32_t)(*out_ecx);
        t12 = (uint32_t)(*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
    }
E_10264634:;
    ((struct o_102645e0_1 *)self)->f_c4 = 0u;
    ((struct o_102645e0_1 *)self)->f_c8 = 0u;
    ((struct o_102645e0_1 *)self)->f_c0 = 0u;
    XI_CALL_AT(-12, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(self + 0xa4u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
    return (uint32_t)eax;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDynamicOutputPin_UnblockOutputPin(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a9) CDynamicOutputPin_UnblockOutputPin(((a0) == 0x102645fbu ? 1u : (a0) == 0x1026460au ? 2u : (a0) == 0x10264624u ? 3u : (a0) == 0x10264634u ? 4u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
