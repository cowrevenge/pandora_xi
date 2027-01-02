/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10253da0 */
#define XI_TYPED
#include "png_check_signature_or_error_10253da0.h"
#include "longjmp_103161a8.h"
#include "png_error_null_read_function_10253850.h"
#include "png_sig_cmp_102c354e.h"

uintptr_t png_check_signature_or_error(uint32_t pnx_entry, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_10035250_v10 *machine_esi, struct o_10035250_v10 *arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t in_fs_base)
{
    XI_ENTER
#ifdef XI_STACK
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-128)))
#define l_8 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_9c;
    struct o_100013c0_t3 l_98;
    struct o_100013c0_t3 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_100013c0_t3 l_88;
    struct o_10005a40_v6732 l_84;
    struct x_YmMcb l_80;
    struct x_YmMcb l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10035250_v10 *t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    void *t5;
    void *t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_84.f_0;
            *out_esi = l_84.f_0;
            goto E_10253dbb;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_10253dc9;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_10253dd0;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_10253de0;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_10253df1;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_10253df8;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_10253e00;
        default:
            break;
    }
    l_84.f_0 = in_esi;
    l_88.f_0 = 8u;
    l_8c.f_0 = (uintptr_t)(&l_80);
    t1 = arg_0x4;
    l_90.f_0 = (uintptr_t)t1;
    *out_eax = (uintptr_t)(&l_80);
    t2 = (XI_AT(-148) png_error_null_read_function(0u, (*out_eax), (*out_ebx), (*out_edi), in_edx, (*out_esi), (uintptr_t)t1, out_ecx, out_edx));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    esi = (uintptr_t)t1;
E_10253dbb:;
    l_94.f_0 = 8u;
    l_98.f_0 = 0u;
    l_9c.f_0 = (uintptr_t)(&l_80);
    *out_eax = eax;
    t4 = (uint32_t)(XI_AT(-160) png_sig_cmp((void *)(&l_80), (uintptr_t)(&l_80), 0u, 8u, (uint32_t)(*out_ebp), (*out_esi), &pnx_callee_eax));
    t5 = ((void *)(*out_ecx));
    eax = t4;
    ecx = (uintptr_t)t5;
E_10253dc9:;
    if (eax == 0)
    {
        goto L_10253e00;
    }
E_10253dd0:;
    l_88.f_0 = 0x80u;
    l_8c.f_0 = (uintptr_t)(&l_80);
    l_90.f_0 = (uintptr_t)((struct o_10035250_v10 *)esi);
    *out_ecx = (uintptr_t)((void *)ecx);
    (XI_AT(-148) png_error_null_read_function(0u, (*out_eax), (*out_ebx), (*out_edi), (uintptr_t)(&l_80), (*out_esi), (uintptr_t)((struct o_10035250_v10 *)esi), out_ecx, out_edx));
    t6 = ((void *)(*out_ecx));
    t7 = (*out_edx);
    ecx = (uintptr_t)t6;
    edx = t7;
E_10253de0:;
    l_94.f_0 = 8u;
    l_98.f_0 = 0u;
    l_9c.f_0 = (uintptr_t)(&l_8);
    *out_eax = (uintptr_t)(&l_8);
    *out_edx = edx;
    t8 = (uint32_t)(XI_AT(-160) png_sig_cmp(((void *)ecx), (uintptr_t)(&l_8), 0u, 8u, (uint32_t)(*out_ebp), (*out_esi), &pnx_callee_eax));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
E_10253df1:;
    if (eax == 0)
    {
        goto L_10253e00;
    }
E_10253df8:;
    l_88.f_0 = 1u;
    l_8c.f_0 = esi;
    *out_esi = esi;
    {
        pnx_callee_esi = (*out_esi);
        pnx_callee_ebp = (uint32_t)(*out_ebp);
        longjmp_103161a8(ecx, edx, esi, 1u, in_fs_base, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp);
    }
    XI_TRAP(0u, "switch");
    return 0;
L_10253e00:;
E_10253e00:;
    *out_ebx = in_ebx;
    *out_esi = l_84.f_0;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 8u;
}

#undef l_8
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_check_signature_or_error(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a10) png_check_signature_or_error(((a0) == 0x10253dbbu ? 1u : (a0) == 0x10253dc9u ? 2u : (a0) == 0x10253dd0u ? 3u : (a0) == 0x10253de0u ? 4u : (a0) == 0x10253df1u ? 5u : (a0) == 0x10253df8u ? 6u : (a0) == 0x10253e00u ? 7u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_10035250_v10 *)(uintptr_t)(a9), (struct o_10035250_v10 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a19))))
