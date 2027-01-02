/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101059c0 */
#define XI_TYPED
#include "FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_inner_step_c_101059c0.h"
#include "FFWCaBuildQueryExInfo2_do__isctype_10105520.h"

uint32_t FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_inner_step_c(uint32_t pnx_entry, uintptr_t arg1, struct o_100e3070_v95 **arg2, struct o_10004ed0_0 *arg3, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_101059c0_9 *machine_esi, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t reg_ebp = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101059d4;
        case 2:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101059dc;
        case 3:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101059ee;
        case 4:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101059f8;
        case 5:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10105a04;
        default:
            break;
    }
    if ((*((void **)&g_10332be0.a_0[0].f_4)) == 0)
    {
        goto L_10105a04;
    }
    ecx = (uintptr_t)(*((void **)&g_10332be0.a_0[0].f_4));
E_101059d4:;
    edx = in_edx;
    esi = (uintptr_t)(&g_10332be0);
L_101059dc:;
E_101059dc:;
    t1 = *(uintptr_t *)((unsigned char *)((struct o_101059c0_v18 *)esi) + 4);
    *out_ebx = arg1;
    *out_edx = edx;
    {
        l_18.f_0 = arg1;
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        t2 = (XI_AT(-28) FFWCaBuildQueryExInfo2_do__isctype(((void *)ecx), (struct o_10105520_1 *)arg2, (struct x_menu_conf1 *)t1, t1, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), t1, out_ecx, out_edx));
    }
    t3 = (*out_edx);
    if (t2 != 0)
    {
        eax = t2;
        goto L_101059f8;
    }
    eax = t2;
    edx = t3;
E_101059ee:;
    if (((struct o_101059c0_v40 *)esi)[1].f_4 != 0)
    {
        ecx = (uintptr_t)((struct o_101059c0_v40 *)esi)[1].f_4;
        esi = (uintptr_t)((((struct o_101059c0_v40 *)esi) + (1)));
        goto L_101059dc;
    }
    esi = (uintptr_t)((((struct o_101059c0_v40 *)esi) + (1)));
L_101059f8:;
E_101059f8:;
    arg3->f_0 = eax;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((struct o_101059c0_v49 *)esi)->a_0[0].f_0;
L_10105a04:;
E_10105a04:;
    arg3->f_0 = 0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return g_10332be0.a_0[0].f_0;
}

#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_inner_step_c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a10) FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_inner_step_c(((a0) == 0x101059d4u ? 1u : (a0) == 0x101059dcu ? 2u : (a0) == 0x101059eeu ? 3u : (a0) == 0x101059f8u ? 4u : (a0) == 0x10105a04u ? 5u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_100e3070_v95 **)(uintptr_t)(a2), (struct o_10004ed0_0 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_101059c0_9 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
