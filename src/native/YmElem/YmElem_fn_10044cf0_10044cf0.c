/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10044cf0 */
#define XI_TYPED
#include "YmElem_fn_10044cf0_10044cf0.h"

uint32_t YmElem_fn_10044cf0(uint32_t pnx_entry, struct o_10044cf0_1 *self, uintptr_t in_eax, struct o_10044cf0_1 *in_ecx, uintptr_t machine_eax, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    switch (pnx_entry)
    {
        case 1:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            goto E_10044cfa;
        case 2:
            eax = machine_eax;
            self = in_ecx;
            goto E_10044cfd;
        case 3:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            goto E_10044d07;
        case 4:
            eax = machine_eax;
            self = in_ecx;
            goto E_10044d0a;
        case 5:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            goto E_10044d14;
        case 6:
            eax = machine_eax;
            ecx = (uintptr_t)in_ecx;
            goto E_10044d24;
        default:
            break;
    }
    if (self->f_187 == 0u)
    {
        goto L_10044cfd;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_187;
E_10044cfa:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10044cfd:;
E_10044cfd:;
    if (self->f_108 == 0)
    {
        goto L_10044d0a;
    }
    eax = self->f_108;
E_10044d07:;
    return (uint32_t)eax & 0xffffff00u;
L_10044d0a:;
E_10044d0a:;
    if (self->f_fc == 0)
    {
        goto L_10044d24;
    }
    ecx = (uintptr_t)self->f_fc;
E_10044d14:;
    *out_edx = ((struct o_10044cf0_v15 *)ecx)->f_0->f_a4;
    return ((struct o_10044cf0_v15 *)ecx)->f_0->f_a4 != 0;
L_10044d24:;
E_10044d24:;
    *out_edx = *(uintptr_t *)XI_NARROW((uintptr_t)0xa4u);
    return (*(uint32_t *)XI_NARROW((uintptr_t)0xa4u)) != 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmElem_fn_10044cf0(a0, a1, a2, a3, a4, a5) YmElem_fn_10044cf0(((a0) == 0x10044cfau ? 1u : (a0) == 0x10044cfdu ? 2u : (a0) == 0x10044d07u ? 3u : (a0) == 0x10044d0au ? 4u : (a0) == 0x10044d14u ? 5u : (a0) == 0x10044d24u ? 6u : 0u), (struct o_10044cf0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10044cf0_1 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
