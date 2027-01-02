/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10291f60 */
#define XI_TYPED
#include "sqhiNodeRemoveChild_10291f60.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
uintptr_t sqhiNodeRemoveChild(uint32_t pnx_entry, void *self, struct o_10291f60_2 *arg1, struct o_10291f60_3 *arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10291f60_9 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10057fb0_v26245 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10291f76;
        case 2:
            eax = (uintptr_t)((struct o_10291f60_9 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10057fb0_v26245 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10291f7a;
        case 3:
            eax = (uintptr_t)((struct o_10291f60_9 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10057fb0_v26245 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10291f84;
        case 4:
            eax = (uintptr_t)((struct o_10291f60_9 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10057fb0_v26245 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10291f8c;
        case 5:
            eax = (uintptr_t)((struct o_10291f60_9 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10057fb0_v26245 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10291f8f;
        case 6:
            eax = (uintptr_t)((struct o_10291f60_9 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10057fb0_v26245 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10291f96;
        case 7:
            eax = (uintptr_t)((struct o_10291f60_9 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10057fb0_v26245 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10291f9a;
        case 8:
            eax = (uintptr_t)((struct o_10291f60_9 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10057fb0_v26245 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10291fae;
        case 9:
            eax = (uintptr_t)((struct o_10291f60_9 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10057fb0_v26245 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10291fba;
        case 10:
            eax = (uintptr_t)((struct o_10291f60_9 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10057fb0_v26245 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10291fc1;
        default:
            break;
    }
    if (arg1->f_6c == 0)
    {
        eax = (uintptr_t)arg1->f_6c;
        ecx = (uintptr_t)self;
        edx = in_edx & 0xffffff00u;
        goto L_10291f9a;
    }
    eax = (uintptr_t)arg1->f_6c;
    ecx = (uintptr_t)self;
    edx = in_edx & 0xffffff00u;
L_10291f76:;
E_10291f76:;
    if (eax == (uintptr_t)arg2)
    {
    E_10291f7a:;
        if (((struct o_10291f60_v37 *)eax)->f_70 == 0)
        {
            ecx = (uintptr_t)((struct o_10291f60_v37 *)eax)->f_70;
            edx = (((uint32_t)edx) & 0xffffff00u) | ((uint8_t)(((uint32_t)edx) | 0xffu));
        E_10291f8c:;
            ((struct o_10157cb0_v9 *)eax)->f_70 = 0u;
        }
        else
        {
            ecx = (uintptr_t)((struct o_10291f60_v37 *)eax)->f_70;
            edx = (((uint32_t)edx) & 0xffffff00u) | ((uint8_t)(((uint32_t)edx) | 0xffu));
        E_10291f84:;
            t1 = ((struct o_10157cb0_v9 *)ecx)->f_70;
            ((struct o_10157cb0_v9 *)eax)->f_70 = t1;
            ecx = t1;
        }
    }
E_10291f8f:;
    if (((struct o_10291f60_v37 *)eax)->f_70 != 0)
    {
        eax = (uintptr_t)((struct o_10291f60_v37 *)eax)->f_70;
        goto L_10291f76;
    }
    eax = (uintptr_t)((struct o_10291f60_v37 *)eax)->f_70;
E_10291f96:;
    if (((uint8_t)((uint32_t)edx)) != 0u)
    {
        goto L_10291fc1;
    }
L_10291f9a:;
E_10291f9a:;
    *out_ebx = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        l_14.f_0 = (uintptr_t)(&g_103baf34);
        l_10.f_0 = 0x141u;
        t2 = sq_debug_printf(-28, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
E_10291fae:;
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_20.f_0 = (uintptr_t)arg1;
        l_1c.f_0 = (uintptr_t)arg2;
        t5 = sq_debug_printf(-40, (uintptr_t)(&g_103bb0a4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb0a4));
    }
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_10291fba:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_10291fc1:;
E_10291fc1:;
    arg2->f_68 = 0u;
    arg2->f_70 = 0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = (uint32_t)edx;
    return eax;
}

#undef sq_debug_printf
#undef l_10
#undef l_14
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqhiNodeRemoveChild(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a8) sqhiNodeRemoveChild(((a0) == 0x10291f76u ? 1u : (a0) == 0x10291f7au ? 2u : (a0) == 0x10291f84u ? 3u : (a0) == 0x10291f8cu ? 4u : (a0) == 0x10291f8fu ? 5u : (a0) == 0x10291f96u ? 6u : (a0) == 0x10291f9au ? 7u : (a0) == 0x10291faeu ? 8u : (a0) == 0x10291fbau ? 9u : (a0) == 0x10291fc1u ? 10u : 0u), (void *)(uintptr_t)(a1), (struct o_10291f60_2 *)(uintptr_t)(a2), (struct o_10291f60_3 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
