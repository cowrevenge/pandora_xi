/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074d30 */
#define XI_TYPED
#include "CMoTask_Release_wrapper_10074d30.h"
#include "CMoTask_Release_10074ab0.h"

uintptr_t CMoTask_Release_wrapper(uint32_t pnx_entry, struct o_10074d30_1 *self, uint32_t arg1, uintptr_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t machine_eax, struct o_10074d30_1 *machine_edi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uint32_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = machine_eax;
            ecx = (uintptr_t)((struct o_10074d30_10 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10074d38;
        case 2:
            eax = machine_eax;
            ecx = (uintptr_t)((struct o_10074d30_10 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10074d3e;
        case 3:
            eax = machine_eax;
            ecx = (uintptr_t)((struct o_10074d30_10 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10074d42;
        case 4:
            eax = machine_eax;
            ecx = (uintptr_t)((struct o_10074d30_10 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10074d47;
        case 5:
            eax = machine_eax;
            ecx = (uintptr_t)((struct o_10074d30_10 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10074d4c;
        case 6:
            eax = machine_eax;
            ecx = (uintptr_t)((struct o_10074d30_10 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10074d53;
        default:
            break;
    }
    eax = in_eax;
    edx = in_edx;
L_10074d38:;
E_10074d38:;
    ecx = (uintptr_t)self->f_d50;
L_10074d3e:;
E_10074d3e:;
    if (ecx == 0)
    {
        goto L_10074d53;
    }
E_10074d42:;
    if (((struct o_10074d30_v26 *)ecx)->f_1c == arg1)
    {
        goto L_10074d4c;
    }
E_10074d47:;
    ecx = (uintptr_t)((struct o_10074d30_v28 *)ecx)->f_c;
    goto L_10074d3e;
L_10074d4c:;
E_10074d4c:;
    {
        pnx_callee_eax = eax;
        t1 = (XI_AT(-12) CMoTask_Release((struct o_10074ab0_0 *)ecx, &pnx_callee_eax, edx));
    }
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    goto L_10074d38;
L_10074d53:;
E_10074d53:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = (uint32_t)edx;
    return eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoTask_Release_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a9) CMoTask_Release_wrapper(((a0) == 0x10074d38u ? 1u : (a0) == 0x10074d3eu ? 2u : (a0) == 0x10074d42u ? 3u : (a0) == 0x10074d47u ? 4u : (a0) == 0x10074d4cu ? 5u : (a0) == 0x10074d53u ? 6u : 0u), (struct o_10074d30_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (struct o_10074d30_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
