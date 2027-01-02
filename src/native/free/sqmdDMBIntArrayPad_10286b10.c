/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10286b10 */
#define XI_TYPED
#include "sqmdDMBIntArrayPad_10286b10.h"
#include "fn_10313de9_10313de9.h"
#include "sqmdDMBWordSave_10285fb0.h"

/* not converted yet: fn_10314d95 */
#ifdef XI_JUDGE32
#include "fn_10314d95_10314d95.h"
#ifdef XI_STACK
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t fn_10314d95(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10314d95(sp, ...) (fn_10314d95)(__VA_ARGS__)
#endif
uint32_t sqmdDMBIntArrayPad(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    void *t11;
    uint32_t t12;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    void *t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10286b1e;
        case 2:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10286b22;
        case 3:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10286b49;
        case 4:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10286b52;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10286b71;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10286b75;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10286b83;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10286b84;
        default:
            break;
    }
    if (((int32_t)arg1) > 0)
    {
        eax = g_109a2788;
        goto L_10286b49;
    }
    eax = g_109a2788;
E_10286b1e:;
    if (eax == 0)
    {
        goto L_10286b84;
    }
E_10286b22:;
    *out_eax = arg2;
    {
        l_8.f_0 = arg1;
        l_4.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t1 = ((XI_AT(-16) fn_10313de9(arg2, reg_ebx, (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    {
        l_c.f_0 = t1;
        l_8.f_0 = arg1;
        l_4.f_0 = in_esi;
        t3 = ((uint32_t)fn_10314d95(-24, (*out_ecx), g_109a2788, (uintptr_t)(&g_103b84e8), reg_ebx, (*out_edi), t2, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, g_109a2788, (uintptr_t)(&g_103b84e8)));
    }
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (t3 & 0xffffff00u) | ((uint8_t)(t3 | 0xffu));
L_10286b49:;
E_10286b49:;
    if (eax == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
    E_10286b52:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)self;
        {
            l_c.f_0 = arg1;
            l_8.f_0 = in_edi;
            pnx_callee_eax = (*out_eax);
            *out_edx = in_edx;
            t4 = ((XI_AT(-20) fn_10313de9(arg2, reg_ebx, (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t5 = (*out_ecx);
        *out_ecx = t5;
        t6 = g_109a2788;
        {
            l_10.f_0 = t4;
            l_c.f_0 = arg1;
            l_8.f_0 = in_edi;
            t7 = fn_10314d95(-28, (*out_ecx), t6, (uintptr_t)(&g_103b84c4), reg_ebx, (*out_edi), t6, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, t6, (uintptr_t)(&g_103b84c4));
        }
        t8 = ((void *)(*out_ecx));
        t9 = (uint32_t)(*out_edx);
        eax = t7;
        ecx = (uintptr_t)t8;
        edx = t9;
    }
E_10286b71:;
    if (((int32_t)arg1) <= 0)
    {
        goto L_10286b83;
    }
    esi = arg1;
L_10286b75:;
E_10286b75:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t10 = (XI_AT(-20) sqmdDMBWordSave(((void *)(*out_ecx)), arg2, reg_ebx, (*out_edi), (*out_edx), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t11 = ((void *)(*out_ecx));
    t12 = (uint32_t)(*out_edx);
    if (esi != 1u)
    {
        eax = t10;
        ecx = (uintptr_t)t11;
        edx = t12;
        esi = (uint32_t)esi - 1u;
        goto L_10286b75;
    }
    eax = t10;
L_10286b83:;
E_10286b83:;
L_10286b84:;
E_10286b84:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0xffu));
}

#undef fn_10314d95
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdDMBIntArrayPad(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a9) sqmdDMBIntArrayPad(((a0) == 0x10286b1eu ? 1u : (a0) == 0x10286b22u ? 2u : (a0) == 0x10286b49u ? 3u : (a0) == 0x10286b52u ? 4u : (a0) == 0x10286b71u ? 5u : (a0) == 0x10286b75u ? 6u : (a0) == 0x10286b83u ? 7u : (a0) == 0x10286b84u ? 8u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
