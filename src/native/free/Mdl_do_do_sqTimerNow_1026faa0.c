/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026faa0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Mdl_do_do_sqTimerNow_1026faa0.h"
#include "StChannel_do_sqTimerNow_1026f0a0.h"

uintptr_t Mdl_do_do_sqTimerNow(uint32_t pnx_entry, uint32_t arg1, void *arg2, struct o_10073750_v380 *in_eax, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uint32_t machine_esi, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_10073750_v380 *reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    void *t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_1026fac8;
        case 2:
            eax = (uintptr_t)in_eax;
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_1026fad3;
        case 3:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_1026fadb;
        case 4:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_1026fae4;
        case 5:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_1026faf3;
        case 6:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_1026fafb;
        case 7:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_1026fb0c;
        case 8:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_1026fb0d;
        default:
            break;
    }
    t1 = g_1099aedc;
    t2 = *(uintptr_t *)((unsigned char *)g_1099aedc + XI_BY(0x94, 0x98) + ((int32_t)arg1) * XI_BY(192, 212));
    *(uintptr_t *)((unsigned char *)t1 + 144 + ((int32_t)arg1) * XI_BY(192, 212)) = (uintptr_t)arg2;
    if (((int32_t)t2) < 0)
    {
        eax = (uintptr_t)(((unsigned char *)t1 + ((int32_t)arg1) * XI_BY(192, 212)));
        edx = (uint32_t)in_edx;
    }
    else
    {
        ebx = t2;
    E_1026fac8:;
        if (((int32_t)g_1099aed8) <= 0)
        {
            eax = g_1099aed8;
            edx = in_edx;
        }
        else
        {
        E_1026fad3:;
            eax = g_1099aedc;
            ecx = (uintptr_t)arg2;
            edx = in_edx;
            esi = 0u;
            edi = 0u;
        L_1026fadb:;
        E_1026fadb:;
            if (*(uint32_t *)(eax + esi + 148) == ebx)
            {
            E_1026fae4:;
                t3 = *(void **)(eax + esi + 144);
                {
                    pnx_callee_eax = (uintptr_t)reg_eax;
                    (XI_AT(-28) StChannel_do_sqTimerNow(0u, ((void *)ecx), ebx, edi, t3, reg_ebp, (*out_ebx), (*out_edi), (uintptr_t)t3, (*out_esi), (struct o_10073750_v380 *)reg_ebp, (struct o_1026f0a0_11 *)(*out_ebx), (*out_edi), (struct o_1026f0a0_13 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t4 = (*out_edx);
                edx = t4;
            E_1026faf3:;
                eax = g_1099aedc;
            }
        E_1026fafb:;
            if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)g_1099aed8))
            {
                ecx = g_1099aed8;
                esi = (uint32_t)esi + 0xc0u;
                edi = (uint32_t)edi + 1u;
                goto L_1026fadb;
            }
        E_1026fb0c:;
        }
    }
E_1026fb0d:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mdl_do_do_sqTimerNow(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a12) Mdl_do_do_sqTimerNow(((a0) == 0x1026fac8u ? 1u : (a0) == 0x1026fad3u ? 2u : (a0) == 0x1026fadbu ? 3u : (a0) == 0x1026fae4u ? 4u : (a0) == 0x1026faf3u ? 5u : (a0) == 0x1026fafbu ? 6u : (a0) == 0x1026fb0cu ? 7u : (a0) == 0x1026fb0du ? 8u : 0u), (a1), (void *)(uintptr_t)(a2), (struct o_10073750_v380 *)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
