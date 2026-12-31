/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074cf0 */
#define XI_TYPED
#include "YmTask_fn_10074cf0_10074cf0.h"
#include "CMoTask_Release_10074ab0.h"

uintptr_t YmTask_fn_10074cf0(uint32_t pnx_entry, struct o_10074cf0_1 *self, uintptr_t arg1, uint32_t arg2, uint32_t in_eax, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, struct o_10074cf0_1 *machine_ebx, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax = in_eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    switch (pnx_entry)
    {
        case 1:
            in_eax = machine_eax;
            ecx = (uintptr_t)((struct o_10074cf0_13 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10074cfd;
        case 2:
            eax = machine_eax;
            ecx = (uintptr_t)((struct o_10074cf0_13 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10074d01;
        case 3:
            eax = machine_eax;
            ecx = (uintptr_t)((struct o_10074cf0_13 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10074d07;
        case 4:
            eax = machine_eax;
            ecx = (uintptr_t)((struct o_10074cf0_13 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10074d0b;
        case 5:
            eax = machine_eax;
            ecx = (uintptr_t)((struct o_10074cf0_13 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10074d10;
        case 6:
            eax = machine_eax;
            ecx = (uintptr_t)((struct o_10074cf0_13 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10074d15;
        case 7:
            eax = machine_eax;
            ecx = (uintptr_t)((struct o_10074cf0_13 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10074d1a;
        case 8:
            eax = machine_eax;
            ecx = (uintptr_t)((struct o_10074cf0_13 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10074d21;
        default:
            break;
    }
E_10074cf0:;
    if (arg1 != 0)
    {
    E_10074cfd:;
        eax = in_eax;
        edx = in_edx;
    L_10074d01:;
    E_10074d01:;
        ecx = (uintptr_t)self->f_d50;
    L_10074d07:;
    E_10074d07:;
        if (ecx == 0)
        {
            goto L_10074d21;
        }
    E_10074d0b:;
        if (((struct o_10056ce0_v69 *)ecx)->f_18 != arg1)
        {
            goto L_10074d15;
        }
    E_10074d10:;
        if (((struct o_10056ce0_v72 *)ecx)->f_1c == arg2)
        {
            goto L_10074d1a;
        }
    L_10074d15:;
    E_10074d15:;
        ecx = (uintptr_t)((struct o_10074cf0_v40 *)ecx)->f_c;
        goto L_10074d07;
    }
L_10074d21:;
E_10074d21:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_10074d1a:;
E_10074d1a:;
    t1 = (XI_AT(-16) CMoTask_Release((struct o_10074ab0_0 *)ecx, &pnx_callee_eax));
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    goto L_10074d01;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_fn_10074cf0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a11) YmTask_fn_10074cf0(((a0) == 0x10074cfdu ? 1u : (a0) == 0x10074d01u ? 2u : (a0) == 0x10074d07u ? 3u : (a0) == 0x10074d0bu ? 4u : (a0) == 0x10074d10u ? 5u : (a0) == 0x10074d15u ? 6u : (a0) == 0x10074d1au ? 7u : (a0) == 0x10074d21u ? 8u : 0u), (struct o_10074cf0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (struct o_10074cf0_1 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
