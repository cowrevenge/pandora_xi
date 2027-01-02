/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10069d70 */
#define XI_TYPED
#include "CMoDX_CMoDX_ctor_10069d70.h"

void CMoDX_CMoDX_ctor(uint32_t pnx_entry, struct o_10069d70_1 *self, uintptr_t in_eax, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, struct o_10069d70_1 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uint32_t edx;
    uintptr_t esi;
    struct o_100255c0_v205 **t1;
    uintptr_t t2;
    uint32_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10069d7c;
        case 2:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10069d87;
        case 3:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10069d99;
        case 4:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10069d9f;
        default:
            break;
    }
    self->f_0 = (uintptr_t)c_1032c0d8;
    eax = in_eax;
    edx = in_edx;
    esi = 0u;
L_10069d7c:;
E_10069d7c:;
    if (self->a_ec0[(int32_t)((uint32_t)esi)] == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->a_ec0[(int32_t)((uint32_t)esi)];
    }
    else
    {
    E_10069d87:;
        t1 = self->f_ebc;
        *out_eax = (uintptr_t)t1;
        *out_edx = edx;
        t2 = XI_CALL_AT(-8, (uintptr_t)(*t1)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)(*t1), (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)esi, (uintptr_t)0u);
        t3 = (uint32_t)(*out_edx);
        eax = t2;
        edx = t3;
    }
E_10069d99:;
    if (((int32_t)((uint32_t)esi + 1u)) < 8)
    {
        esi = (uint32_t)esi + 1u;
        goto L_10069d7c;
    }
E_10069d9f:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoDX_CMoDX_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) CMoDX_CMoDX_ctor(((a0) == 0x10069d7cu ? 1u : (a0) == 0x10069d87u ? 2u : (a0) == 0x10069d99u ? 3u : (a0) == 0x10069d9fu ? 4u : 0u), (struct o_10069d70_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (struct o_10069d70_1 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
