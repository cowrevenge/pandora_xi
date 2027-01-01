/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10319c9b */
#define XI_TYPED
#include "free_loctotime_t_10319c9b_10319c9b.h"
#include "free_isindst_10320284_10320284.h"

/* not converted yet: free_tzset_1031ffb9 */
#ifdef XI_JUDGE32
#include "free_tzset_1031ffb9_1031ffb9.h"
#ifdef XI_STACK
#define free_tzset_1031ffb9(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) (free_tzset_1031ffb9)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
#define free_tzset_1031ffb9(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) (free_tzset_1031ffb9)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#endif
#else
extern void free_tzset_1031ffb9(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define free_tzset_1031ffb9(sp, ...) (free_tzset_1031ffb9)(__VA_ARGS__)
#endif
uintptr_t free_loctotime_t_10319c9b(uint32_t pnx_entry, void *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-40)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_34;
    struct o_10010020_4 l_30;
    struct o_100013c0_t3 l_2c;
    struct x_YmMcb l_28;
    struct o_100013c0_t3 l_20;
    uint32_t l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uint32_t loc_2c;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    switch (pnx_entry)
    {
        case 1:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_2c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            goto E_10319cb4;
        case 2:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_2c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            goto E_10319cc0;
        case 3:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_10319cd4;
        case 4:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_10319cd9;
        case 5:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_10319cda;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10319d2d;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10319d33;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10319d3c;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10319d4d;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10319d53;
        case 11:
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_2c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            goto E_10319d57;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_4 = l_4.f_0;
            goto E_10319d5a;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_2c.f_0 = in_ebx;
    if (((int32_t)(arg_0x4 - 0x76cu)) < 70)
    {
        goto L_10319d57;
    }
    ebx = arg_0x4 - 0x76cu;
E_10319cb4:;
    if (((int32_t)ebx) > 138)
    {
        goto L_10319d57;
    }
E_10319cc0:;
    l_30.f_0 = in_esi;
    l_34.f_0 = in_edi;
    if ((ebx & 3u) != 0u)
    {
        esi = arg3 + g_103d37d8[(int32_t)arg2];
    }
    else
    {
        esi = arg3 + g_103d37d8[(int32_t)arg2];
    E_10319cd4:;
        if (((int32_t)arg2) > 2)
        {
        E_10319cd9:;
            esi = esi + 1u;
        }
    }
E_10319cda:;
    *out_ebx = ebx;
    (free_tzset_1031ffb9(-56, (uintptr_t)self, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), in_edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    l_c.f_0 = esi;
    l_14.f_0 = ebx;
    l_20.f_0 = arg4;
    l_18 = (uint32_t)(arg2 - 1u);
    t1 = ((((((((arg4 * 0x3cu) + (ebx * 0x80520u)) + (esi * 0x5a0u)) + (((uint32_t)(((int32_t)(ebx - 1u)) >> 2u)) * 0x5a0u)) + arg5) * 0x3cu) + g_103d2d50) + arg6) + 0x7c558180u;
    arg_0x4 = t1;
    if (arg7 == 1u)
    {
        ecx = t1;
        edx = arg6;
        goto L_10319d4d;
    }
    ecx = t1;
E_10319d2d:;
    if (arg7 != 0xffffffffu)
    {
        edx = arg6;
        goto L_10319d53;
    }
E_10319d33:;
    if (g_103d2d54 == 0u)
    {
        edx = arg6;
        goto L_10319d53;
    }
E_10319d3c:;
    l_30.f_0 = (uintptr_t)(&l_28);
    *out_ebx = ebx;
    *out_eax = (uintptr_t)(&l_28);
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        *out_edx = arg6;
        t2 = ((XI_AT(-52) free_isindst_10320284((uintptr_t)(&l_28), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t3 = (uint32_t)(*out_edx);
    if (t2 == 0u)
    {
        ecx = arg_0x4;
        edx = t3;
        goto L_10319d53;
    }
    ecx = arg_0x4;
    edx = t3;
L_10319d4d:;
E_10319d4d:;
    ecx = (uint32_t)ecx + g_103d2d58;
L_10319d53:;
E_10319d53:;
    eax = ecx;
    loc_4 = l_4.f_0;
    loc_2c = l_2c.f_0;
L_10319d5a:;
E_10319d5a:;
    *out_ebx = loc_2c;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_10319d57:;
E_10319d57:;
    eax = 0xffffffffu;
    edx = in_edx;
    loc_4 = in_ebp;
    loc_2c = in_ebx;
    goto L_10319d5a;
    return 0u;
}

#undef free_tzset_1031ffb9
#undef l_14
#undef l_18
#undef l_20
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_4
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_loctotime_t_10319c9b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a16) free_loctotime_t_10319c9b(((a0) == 0x10319cb4u ? 1u : (a0) == 0x10319cc0u ? 2u : (a0) == 0x10319cd4u ? 3u : (a0) == 0x10319cd9u ? 4u : (a0) == 0x10319cdau ? 5u : (a0) == 0x10319d2du ? 6u : (a0) == 0x10319d33u ? 7u : (a0) == 0x10319d3cu ? 8u : (a0) == 0x10319d4du ? 9u : (a0) == 0x10319d53u ? 10u : (a0) == 0x10319d57u ? 11u : (a0) == 0x10319d5au ? 12u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
