/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10324d90 */
#define XI_TYPED
#include "free_crtMessageBoxA_10324d90_10324d90.h"

uintptr_t free_crtMessageBoxA_10324d90(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (uint32_t)(*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10324d9d;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10324dae;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10324dc5;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10324ddf;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10324de8;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10324df0;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10324df9;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10324dfe;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10324e11;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10324e15;
        default:
            break;
    }
    if (g_109b2a48 != 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_10324ddf;
    }
E_10324d9d:;
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-12, (uintptr_t)g_10329134, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_1034b2d8));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        goto L_10324e15;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    edi = t1;
E_10324dae:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = g_10329138;
    t5 = XI_CALL_AT(-12, (uintptr_t)t4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)edi, (uintptr_t)(&g_1034b2cc));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    g_109b2a48 = t5;
    if (t5 == 0)
    {
        goto L_10324e15;
    }
    eax = t5;
    ecx = t6;
    edx = t7;
    esi = t4;
E_10324dc5:;
    *out_eax = eax;
    *out_edx = edx;
    t8 = XI_CALL_AT(-12, (uintptr_t)esi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)edi, (uintptr_t)(&g_1034b2bc));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    g_109b2a4c = t8;
    *out_edx = t10;
    t11 = XI_CALL_AT(-12, (uintptr_t)esi, 0x12u, (uintptr_t)0u, (uintptr_t)t9, (uintptr_t)0u, 2u, (uintptr_t)edi, (uintptr_t)(&g_1034b2a8));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    g_109b2a50 = t11;
    ecx = t12;
    edx = t13;
L_10324ddf:;
E_10324ddf:;
    if (g_109b2a4c == 0)
    {
        eax = g_109b2a4c;
        ebx = 0u;
    }
    else
    {
        eax = g_109b2a4c;
    E_10324de8:;
        *out_eax = eax;
        *out_edx = edx;
        t14 = XI_CALL_AT(-12, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
        t15 = (*out_ecx);
        t16 = (*out_edx);
        if (t14 == 0)
        {
            eax = t14;
            ecx = t15;
            edx = t16;
            ebx = t14;
        }
        else
        {
            ecx = t15;
            edx = t16;
            ebx = t14;
        E_10324df0:;
            if (g_109b2a50 == 0)
            {
                eax = g_109b2a50;
            }
            else
            {
                eax = g_109b2a50;
            E_10324df9:;
                *out_eax = eax;
                *out_edx = edx;
                t17 = XI_CALL_AT(-12, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)ebx);
                t18 = (*out_ecx);
                t19 = (*out_edx);
                eax = t17;
                ecx = t18;
                edx = t19;
                ebx = t17;
            }
        }
    }
E_10324dfe:;
    *out_eax = eax;
    t20 = XI_CALL_AT(-12, (uintptr_t)g_109b2a48, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)ebx, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)arg3);
    eax = t20;
L_10324e11:;
E_10324e11:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_10324e15:;
E_10324e15:;
    eax = 0u;
    goto L_10324e11;
    return 0u;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_crtMessageBoxA_10324d90(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a13) free_crtMessageBoxA_10324d90(((a0) == 0x10324d9du ? 1u : (a0) == 0x10324daeu ? 2u : (a0) == 0x10324dc5u ? 3u : (a0) == 0x10324ddfu ? 4u : (a0) == 0x10324de8u ? 5u : (a0) == 0x10324df0u ? 6u : (a0) == 0x10324df9u ? 7u : (a0) == 0x10324dfeu ? 8u : (a0) == 0x10324e11u ? 9u : (a0) == 0x10324e15u ? 10u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
