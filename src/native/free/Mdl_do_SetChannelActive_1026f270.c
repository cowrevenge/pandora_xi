/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026f270 */
#define XI_TYPED
#include "Mdl_do_SetChannelActive_1026f270.h"
#include "Mdl_SetChannelActive_1026f920.h"

uint32_t Mdl_do_SetChannelActive(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    void *t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1026f27f;
        case 2:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_1026f287;
        case 3:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_1026f292;
        case 4:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_1026f29b;
        case 5:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_1026f29f;
        case 6:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_1026f2af;
        case 7:
            eax = in_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1026f2b1;
        default:
            break;
    }
    if (((int32_t)g_1099aed8) <= 0)
    {
        edx = in_edx;
        ebx = 0u;
    }
    else
    {
    E_1026f27f:;
        ecx = (uintptr_t)self;
        edx = in_edx;
        ebx = 0u;
        esi = 0u;
        edi = 0u;
    L_1026f287:;
    E_1026f287:;
        if (((*(uint8_t *)((unsigned char *)g_1099aedc + ((int32_t)edi))) & 0x20u) != 0u)
        {
            eax = g_1099aedc;
        E_1026f292:;
            *out_edx = edx;
            {
                pnx_callee_eax = reg_eax;
                ((XI_AT(-32) Mdl_SetChannelActive(0u, ((void *)ecx), esi, 0u, arg1, (*out_esi), (struct o_1026f920_6 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t1 = ((void *)(*out_ecx));
            t2 = (*out_edx);
            ecx = (uintptr_t)t1;
            edx = t2;
        E_1026f29b:;
            ebx = ebx + 1u;
        }
    E_1026f29f:;
        if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)g_1099aed8))
        {
            esi = (uint32_t)esi + 1u;
            edi = edi + 0xc0u;
            goto L_1026f287;
        }
    E_1026f2af:;
    }
E_1026f2b1:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return ebx;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mdl_do_SetChannelActive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a13) Mdl_do_SetChannelActive(((a0) == 0x1026f27fu ? 1u : (a0) == 0x1026f287u ? 2u : (a0) == 0x1026f292u ? 3u : (a0) == 0x1026f29bu ? 4u : (a0) == 0x1026f29fu ? 5u : (a0) == 0x1026f2afu ? 6u : (a0) == 0x1026f2b1u ? 7u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
