/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10056eb0 */
#define XI_TYPED
#include "YmSchedulerTask_fn_10056eb0_10056eb0.h"
#include "CMoTask_Release_10074ab0.h"

uintptr_t YmSchedulerTask_fn_10056eb0(uint32_t pnx_entry, void *self, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, void *machine_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10056eb9;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10056ec4;
        case 3:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10056ec8;
        case 4:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10056ecd;
        case 5:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10056ed7;
        case 6:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10056edb;
        case 7:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10056edd;
        case 8:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10056ee1;
        case 9:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10056ee6;
        case 10:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10056eed;
        default:
            break;
    }
    edx = in_edx;
L_10056eb9:;
E_10056eb9:;
    eax = g_1047d140;
    ecx = ((struct o_100108b0_v474 *)g_1047d140)->f_d50;
L_10056ec4:;
E_10056ec4:;
    if (ecx == 0)
    {
        goto L_10056eed;
    }
E_10056ec8:;
    if (((struct o_100446a0_v319 *)ecx)->f_1c != 0x4d730000u)
    {
        goto L_10056ee1;
    }
E_10056ecd:;
    if (((struct o_100446a0_v320 *)ecx)->f_80 == 0u)
    {
    E_10056edb:;
        eax = 0u;
    }
    else
    {
        eax = ((struct o_100446a0_v320 *)ecx)->f_80;
    E_10056ed7:;
        eax = ((struct o_100013c0_t3 *)eax)->f_0;
    }
E_10056edd:;
    if (eax == (uintptr_t)self)
    {
        goto L_10056ee6;
    }
L_10056ee1:;
E_10056ee1:;
    ecx = ((struct o_100057d0_v234 *)ecx)->f_c;
    goto L_10056ec4;
L_10056ee6:;
E_10056ee6:;
    {
        pnx_callee_eax = eax;
        (XI_AT(-12) CMoTask_Release((struct o_10074ab0_0 *)ecx, &pnx_callee_eax, edx));
    }
    t1 = (*out_edx);
    edx = t1;
    goto L_10056eb9;
L_10056eed:;
E_10056eed:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_fn_10056eb0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) YmSchedulerTask_fn_10056eb0(((a0) == 0x10056eb9u ? 1u : (a0) == 0x10056ec4u ? 2u : (a0) == 0x10056ec8u ? 3u : (a0) == 0x10056ecdu ? 4u : (a0) == 0x10056ed7u ? 5u : (a0) == 0x10056edbu ? 6u : (a0) == 0x10056eddu ? 7u : (a0) == 0x10056ee1u ? 8u : (a0) == 0x10056ee6u ? 9u : (a0) == 0x10056eedu ? 10u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (void *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
