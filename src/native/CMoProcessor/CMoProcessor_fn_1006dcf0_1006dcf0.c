/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006dcf0 */
#define XI_TYPED
#include "CMoProcessor_fn_1006dcf0_1006dcf0.h"

/* not converted yet: fn_103134c6 */
#ifdef XI_JUDGE32
#include "fn_103134c6_103134c6.h"
#ifdef XI_STACK
#define fn_103134c6(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(fn_103134c6)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define fn_103134c6(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(fn_103134c6)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t fn_103134c6(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define fn_103134c6(sp, ...) (fn_103134c6)(__VA_ARGS__)
#endif
uint32_t CMoProcessor_fn_1006dcf0(uint32_t pnx_entry, uintptr_t self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t machine_ebx, struct o_10049570_v225 *machine_esi, float arg_0x8, float arg_0xc, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    double d11;
    double d12;
    double d15;
    double d16;
    double d5;
    double d6;
    uintptr_t eax = in_eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t13;
    uint32_t t14;
    struct o_1006d9c0_v109 *t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1006ddb9;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1006ddbc;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1006ddf2;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1006dea6;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1006dea9;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1006dedf;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1006df93;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1006df96;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1006dfd7;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1006dfde;
        default:
            break;
    }
E_1006dcf0:;
    if (g_1047ccc0 & 1u)
    {
        eax = (in_eax & 0xffffff00u) | 1u;
        ecx = ((uint32_t)self & 0xffffff00u) | g_1047ccc0;
        edx = in_edx;
    }
    else
    {
        ecx = ((uint32_t)self & 0xffffff00u) | g_1047ccc0;
    E_1006dd05:;
        g_1047cbb0 = 0x3f800000u;
        g_1047ccc0 = (uint8_t)((uint8_t)((uint32_t)ecx | 1u));
        g_1047cbb4 = 0u;
        g_1047cbb8 = 0u;
        g_1047cbbc = 0u;
        g_1047cbc0 = 0u;
        *(uint32_t *)&g_1047cbc4 = 0x3f800000u;
        *(uint32_t *)&g_1047cbc8 = 0u;
        g_1047cbcc = 0u;
        g_1047cbd0 = 0u;
        *(uint32_t *)&g_1047cbd4 = 0u;
        *(uint32_t *)&g_1047cbd8 = 0x3f800000u;
        g_1047cbdc = 0u;
        g_1047cbe0 = 0u;
        g_1047cbe4 = 0u;
        g_1047cbe8 = 0u;
        g_1047cbec = 0x3f800000u;
        *out_eax = (in_eax & 0xffffff00u) | 1u;
        *out_ecx = ecx;
        *out_edx = ((uint32_t)in_edx & 0xffffff00u) | ((uint8_t)((uint32_t)ecx | 1u));
        t1 = fn_103134c6(-20, (uintptr_t)c_1006e010, eax, edx, eax, ecx, out_eax, out_ecx, out_edx);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
    E_1006ddb9:;
    }
E_1006ddbc:;
    t4 = g_1047ccc0;
    d5 = xi_fr(pnx_fcw, sin((double)arg_0x8));
    g_1047cbc8 = (float)d5;
    g_1047cbd4 = (float)(-d5);
    d6 = xi_fr(pnx_fcw, cos((double)arg_0x8));
    g_1047cbd8 = (float)d6;
    g_1047cbc4 = (float)d6;
    if ((t4 & 2u) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | 2u;
        ecx = ((uint32_t)ecx & 0xffffff00u) | t4;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | 2u;
        ecx = ((uint32_t)ecx & 0xffffff00u) | t4;
    E_1006ddf2:;
        *(uint32_t *)&g_1047ce20 = 0x3f800000u;
        g_1047ccc0 = (uint8_t)((uint8_t)((uint32_t)ecx | (uint32_t)eax));
        g_1047ce24 = 0u;
        *(uint32_t *)&g_1047ce28 = 0u;
        g_1047ce2c = 0u;
        g_1047ce30 = 0u;
        g_1047ce34 = 0x3f800000u;
        g_1047ce38 = 0u;
        g_1047ce3c = 0u;
        *(uint32_t *)&g_1047ce40 = 0u;
        g_1047ce44 = 0u;
        *(uint32_t *)&g_1047ce48 = 0x3f800000u;
        g_1047ce4c = 0u;
        g_1047ce50 = 0u;
        g_1047ce54 = 0u;
        g_1047ce58 = 0u;
        g_1047ce5c = 0x3f800000u;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)((uint32_t)ecx | (uint32_t)eax));
        t7 = fn_103134c6(-20, (uintptr_t)c_1006e000, eax, edx, eax, ecx, out_eax, out_ecx, out_edx);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        eax = t7;
        ecx = t8;
        edx = t9;
    E_1006dea6:;
    }
E_1006dea9:;
    t10 = g_1047ccc0;
    d11 = xi_fr(pnx_fcw, cos((double)arg_0xc));
    g_1047ce48 = (float)d11;
    g_1047ce20 = (float)d11;
    d12 = xi_fr(pnx_fcw, sin((double)arg_0xc));
    g_1047ce40 = (float)d12;
    g_1047ce28 = (float)(-d12);
    if ((t10 & 4u) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | 4u;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | 4u;
        ecx = ((uint32_t)ecx & 0xffffff00u) | t10;
    E_1006dedf:;
        *(uint32_t *)&g_1047cbf0 = 0x3f800000u;
        g_1047ccc0 = (uint8_t)((uint8_t)((uint32_t)ecx | (uint32_t)eax));
        *(uint32_t *)&g_1047cbf4 = 0u;
        g_1047cbf8 = 0u;
        g_1047cbfc = 0u;
        *(uint32_t *)&g_1047cc00 = 0u;
        *(uint32_t *)&g_1047cc04 = 0x3f800000u;
        g_1047cc08 = 0u;
        g_1047cc0c = 0u;
        g_1047cc10 = 0u;
        g_1047cc14 = 0u;
        g_1047cc18 = 0x3f800000u;
        g_1047cc1c = 0u;
        g_1047cc20 = 0u;
        g_1047cc24 = 0u;
        g_1047cc28 = 0u;
        g_1047cc2c = 0x3f800000u;
        *out_eax = eax;
        *out_edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)((uint32_t)ecx | (uint32_t)eax));
        t13 = ((uint32_t)fn_103134c6(-20, (uintptr_t)c_1006dff0, eax, edx, eax, ecx, out_eax, out_ecx, out_edx));
        t14 = (uint32_t)(*out_edx);
        eax = t13;
        edx = t14;
    E_1006df93:;
    }
E_1006df96:;
    d15 = xi_fr(pnx_fcw, cos((double)arg_0x10));
    g_1047cc04 = (float)d15;
    g_1047cbf0 = (float)d15;
    d16 = xi_fr(pnx_fcw, sin((double)arg_0x10));
    g_1047cbf4 = (float)d16;
    g_1047cc00 = (float)(-d16);
    *out_eax = eax;
    *out_edx = edx;
    t17 = *((struct o_1006d9c0_v109 **)self);
    t18 = XI_CALL_AT(-16, (uintptr_t)t17->f_24, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)self, (uintptr_t)arg1, (uintptr_t)(&g_1047cbf0), (uintptr_t)(&g_1047ce20));
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
    esi = (uintptr_t)t17;
E_1006dfd7:;
    *out_edx = edx;
    XI_CALL_AT(-12, (uintptr_t)((struct o_1006d9c0_v116 *)esi)->f_24, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)self, (uintptr_t)arg1, (uintptr_t)eax, (uintptr_t)(&g_1047cbb0));
    t20 = (*out_edx);
    edx = t20;
E_1006dfde:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return arg1;
    return (uint32_t)eax;
}

#undef fn_103134c6
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoProcessor_fn_1006dcf0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a10) CMoProcessor_fn_1006dcf0(((a0) == 0x1006ddb9u ? 1u : (a0) == 0x1006ddbcu ? 2u : (a0) == 0x1006ddf2u ? 3u : (a0) == 0x1006dea6u ? 4u : (a0) == 0x1006dea9u ? 5u : (a0) == 0x1006dedfu ? 6u : (a0) == 0x1006df93u ? 7u : (a0) == 0x1006df96u ? 8u : (a0) == 0x1006dfd7u ? 9u : (a0) == 0x1006dfdeu ? 10u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (struct o_10049570_v225 *)(uintptr_t)(a9), (a11), (a12), (a13), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
