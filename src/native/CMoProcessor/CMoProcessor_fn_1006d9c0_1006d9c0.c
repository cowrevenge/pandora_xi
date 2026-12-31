/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006d9c0 */
#define XI_TYPED
#include "CMoProcessor_fn_1006d9c0_1006d9c0.h"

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
uint32_t CMoProcessor_fn_1006d9c0(uint32_t pnx_entry, uintptr_t self, uint32_t arg1, struct o_1001e6d0_1 *arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t machine_ebx, struct o_10049570_v225 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
            goto E_1006da89;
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
            goto E_1006da8c;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1006dac2;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1006db76;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1006db79;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1006dbad;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1006dc61;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1006dc64;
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
            goto E_1006dca3;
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
            goto E_1006dcaa;
        default:
            break;
    }
E_1006d9c0:;
    if (g_1047cc78 & 1u)
    {
        eax = (in_eax & 0xffffff00u) | 1u;
        ecx = ((uint32_t)self & 0xffffff00u) | g_1047cc78;
        edx = in_edx;
    }
    else
    {
        ecx = ((uint32_t)self & 0xffffff00u) | g_1047cc78;
    E_1006d9d5:;
        g_1047cb70 = 0x3f800000u;
        g_1047cc78 = (uint8_t)((uint8_t)((uint32_t)ecx | 1u));
        g_1047cb74 = 0u;
        g_1047cb78 = 0u;
        g_1047cb7c = 0u;
        g_1047cb80 = 0u;
        *(uint32_t *)&g_1047cb84 = 0x3f800000u;
        *(uint32_t *)&g_1047cb88 = 0u;
        g_1047cb8c = 0u;
        g_1047cb90 = 0u;
        *(uint32_t *)&g_1047cb94 = 0u;
        *(uint32_t *)&g_1047cb98 = 0x3f800000u;
        g_1047cb9c = 0u;
        g_1047cba0 = 0u;
        g_1047cba4 = 0u;
        g_1047cba8 = 0u;
        g_1047cbac = 0x3f800000u;
        *out_eax = (in_eax & 0xffffff00u) | 1u;
        *out_ecx = ecx;
        *out_edx = ((uint32_t)in_edx & 0xffffff00u) | ((uint8_t)((uint32_t)ecx | 1u));
        t1 = fn_103134c6(-20, (uintptr_t)c_1006dce0, eax, edx, eax, ecx, out_eax, out_ecx, out_edx);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
    E_1006da89:;
    }
E_1006da8c:;
    t4 = g_1047cc78;
    d5 = xi_fr(pnx_fcw, sin((double)arg2->f_0));
    g_1047cb88 = (float)d5;
    g_1047cb94 = (float)(-d5);
    d6 = xi_fr(pnx_fcw, cos((double)arg2->f_0));
    g_1047cb98 = (float)d6;
    g_1047cb84 = (float)d6;
    if ((t4 & 2u) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | 2u;
        ecx = ((uint32_t)ecx & 0xffffff00u) | t4;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | 2u;
        ecx = ((uint32_t)ecx & 0xffffff00u) | t4;
    E_1006dac2:;
        *(uint32_t *)&g_1047cd98 = 0x3f800000u;
        g_1047cc78 = (uint8_t)((uint8_t)((uint32_t)ecx | (uint32_t)eax));
        g_1047cd9c = 0u;
        *(uint32_t *)&g_1047cda0 = 0u;
        g_1047cda4 = 0u;
        g_1047cda8 = 0u;
        g_1047cdac = 0x3f800000u;
        g_1047cdb0 = 0u;
        g_1047cdb4 = 0u;
        *(uint32_t *)&g_1047cdb8 = 0u;
        g_1047cdbc = 0u;
        *(uint32_t *)&g_1047cdc0 = 0x3f800000u;
        g_1047cdc4 = 0u;
        g_1047cdc8 = 0u;
        g_1047cdcc = 0u;
        g_1047cdd0 = 0u;
        g_1047cdd4 = 0x3f800000u;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)((uint32_t)ecx | (uint32_t)eax));
        t7 = fn_103134c6(-20, (uintptr_t)c_1006dcd0, eax, edx, eax, ecx, out_eax, out_ecx, out_edx);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        eax = t7;
        ecx = t8;
        edx = t9;
    E_1006db76:;
    }
E_1006db79:;
    t10 = g_1047cc78;
    d11 = xi_fr(pnx_fcw, cos((double)arg2->f_4));
    g_1047cdc0 = (float)d11;
    g_1047cd98 = (float)d11;
    d12 = xi_fr(pnx_fcw, sin((double)arg2->f_4));
    g_1047cdb8 = (float)d12;
    g_1047cda0 = (float)(-d12);
    if ((t10 & 4u) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | 4u;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | 4u;
        ecx = ((uint32_t)ecx & 0xffffff00u) | t10;
    E_1006dbad:;
        *(uint32_t *)&g_1047ce68 = 0x3f800000u;
        g_1047cc78 = (uint8_t)((uint8_t)((uint32_t)ecx | (uint32_t)eax));
        *(uint32_t *)&g_1047ce6c = 0u;
        g_1047ce70 = 0u;
        g_1047ce74 = 0u;
        *(uint32_t *)&g_1047ce78 = 0u;
        *(uint32_t *)&g_1047ce7c = 0x3f800000u;
        g_1047ce80 = 0u;
        g_1047ce84 = 0u;
        g_1047ce88 = 0u;
        g_1047ce8c = 0u;
        g_1047ce90 = 0x3f800000u;
        g_1047ce94 = 0u;
        g_1047ce98 = 0u;
        g_1047ce9c = 0u;
        g_1047cea0 = 0u;
        g_1047cea4 = 0x3f800000u;
        *out_eax = eax;
        *out_edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)((uint32_t)ecx | (uint32_t)eax));
        t13 = ((uint32_t)fn_103134c6(-20, (uintptr_t)c_1006dcc0, eax, edx, eax, ecx, out_eax, out_ecx, out_edx));
        t14 = (uint32_t)(*out_edx);
        eax = t13;
        edx = t14;
    E_1006dc61:;
    }
E_1006dc64:;
    d15 = xi_fr(pnx_fcw, cos((double)arg2->f_8));
    g_1047ce7c = (float)d15;
    g_1047ce68 = (float)d15;
    d16 = xi_fr(pnx_fcw, sin((double)arg2->f_8));
    g_1047ce6c = (float)d16;
    g_1047ce78 = (float)(-d16);
    *out_eax = eax;
    *out_edx = edx;
    t17 = *((struct o_1006d9c0_v109 **)self);
    t18 = XI_CALL_AT(-16, (uintptr_t)t17->f_24, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)self, (uintptr_t)arg1, (uintptr_t)(&g_1047ce68), (uintptr_t)(&g_1047cd98));
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
    esi = (uintptr_t)t17;
E_1006dca3:;
    *out_edx = edx;
    XI_CALL_AT(-12, (uintptr_t)((struct o_1006d9c0_v116 *)esi)->f_24, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)self, (uintptr_t)arg1, (uintptr_t)eax, (uintptr_t)(&g_1047cb70));
    t20 = (*out_edx);
    edx = t20;
E_1006dcaa:;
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
#define CMoProcessor_fn_1006d9c0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a11) CMoProcessor_fn_1006d9c0(((a0) == 0x1006da89u ? 1u : (a0) == 0x1006da8cu ? 2u : (a0) == 0x1006dac2u ? 3u : (a0) == 0x1006db76u ? 4u : (a0) == 0x1006db79u ? 5u : (a0) == 0x1006dbadu ? 6u : (a0) == 0x1006dc61u ? 7u : (a0) == 0x1006dc64u ? 8u : (a0) == 0x1006dca3u ? 9u : (a0) == 0x1006dcaau ? 10u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (struct o_1001e6d0_1 *)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (struct o_10049570_v225 *)(uintptr_t)(a10), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
