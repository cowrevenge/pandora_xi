/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10056eb0 */
#define XI_TYPED
#include "YmSchedulerTask_fn_10056eb0_10056eb0.h"
#include "CMoTask_Release_10074ab0.h"

uintptr_t YmSchedulerTask_fn_10056eb0(uint32_t pnx_entry, void *self, struct o_10001e70_v183 *in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, void *machine_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax = (uintptr_t)in_eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_10056eb0_8 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10056eb9;
        case 2:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_10056eb0_8 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10056ec4;
        case 3:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_10056eb0_8 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10056ec8;
        case 4:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_10056eb0_8 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10056ecd;
        case 5:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_10056eb0_8 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10056ed7;
        case 6:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_10056eb0_8 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10056edb;
        case 7:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_10056eb0_8 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10056edd;
        case 8:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_10056eb0_8 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10056ee1;
        case 9:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_10056eb0_8 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10056ee6;
        case 10:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_10056eb0_8 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10056eed;
        default:
            break;
    }
E_10056eb0:;
    edx = in_edx;
L_10056eb9:;
E_10056eb9:;
    eax = g_1047d140;
    ecx = ((struct o_100108b0_v450 *)g_1047d140)->f_d50;
L_10056ec4:;
E_10056ec4:;
    if (ecx == 0)
    {
        goto L_10056eed;
    }
E_10056ec8:;
    if (((struct o_10056ce0_v72 *)ecx)->f_1c != 0x4d730000u)
    {
        goto L_10056ee1;
    }
E_10056ecd:;
    if (((struct o_10056eb0_v43 *)ecx)->f_80 == 0)
    {
    E_10056edb:;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)((struct o_10056eb0_v43 *)ecx)->f_80;
    E_10056ed7:;
        eax = *((uint32_t *)eax);
    }
E_10056edd:;
    if (eax == (uintptr_t)self)
    {
        goto L_10056ee6;
    }
L_10056ee1:;
E_10056ee1:;
    ecx = (uintptr_t)((struct o_10056eb0_v47 *)ecx)->f_c;
    goto L_10056ec4;
L_10056ee6:;
E_10056ee6:;
    (XI_AT(-12) CMoTask_Release((struct o_10074ab0_0 *)ecx, &pnx_callee_eax));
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
#define YmSchedulerTask_fn_10056eb0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) YmSchedulerTask_fn_10056eb0(((a0) == 0x10056eb9u ? 1u : (a0) == 0x10056ec4u ? 2u : (a0) == 0x10056ec8u ? 3u : (a0) == 0x10056ecdu ? 4u : (a0) == 0x10056ed7u ? 5u : (a0) == 0x10056edbu ? 6u : (a0) == 0x10056eddu ? 7u : (a0) == 0x10056ee1u ? 8u : (a0) == 0x10056ee6u ? 9u : (a0) == 0x10056eedu ? 10u : 0u), (void *)(uintptr_t)(a1), (struct o_10001e70_v183 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (void *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
