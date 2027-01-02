/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10057c20 */
#define XI_TYPED
#include "YmSchedulerTask_OnDie_10057c20.h"
#include "YmSchedulerTask_fn_100573e0_100573e0.h"

uintptr_t YmSchedulerTask_OnDie(uint32_t pnx_entry, struct o_10057c20_1 *self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, struct o_10057c20_1 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_10057c30;
        case 2:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_10057c34;
        case 3:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_10057c36;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10057c3e;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10057c43;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10057c4f;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10057c53;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10057c55;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10057c61;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10057c67;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10057c72;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10057c74;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_esi = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10057c7a;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_10057c85;
        case 15:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_10057c91;
        case 16:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_10057ca4;
        case 17:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_10057cb0;
        default:
            break;
    }
    if (self->f_80 == 0)
    {
    E_10057c34:;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)self->f_80;
    E_10057c30:;
        eax = ((struct o_100013c0_t3 *)eax)->f_0;
    }
E_10057c36:;
    if (((struct o_10057c20_v82 *)eax)->f_78 == 0u)
    {
        edx = in_edx;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
        goto L_10057c7a;
    }
    edx = in_edx;
    ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
    esi = ((struct o_10057c20_v82 *)eax)->f_78;
L_10057c3e:;
E_10057c3e:;
    if ((*((uint8_t *)esi)) == 1u)
    {
    E_10057c43:;
        if (self->f_80 == 0)
        {
            ebx = (uint32_t)ebx & 0xffffff00u;
        E_10057c53:;
            eax = 0u;
        }
        else
        {
            eax = (uintptr_t)self->f_80;
            ebx = (uint32_t)ebx & 0xffffff00u;
        E_10057c4f:;
            eax = ((struct o_100013c0_t3 *)eax)->f_0;
        }
    E_10057c55:;
        *out_edx = edx;
        (XI_AT(-28) YmSchedulerTask_fn_100573e0((struct o_100573e0_0 *)self, (struct o_100573e0_1 *)eax, 0u, 0, pnx_callee_st, &pnx_callee_top, 0x27fu, out_edx));
        t1 = (*out_edx);
        edx = t1;
    }
E_10057c61:;
    if (((uint8_t)((struct o_10005a40_v6146 *)esi)->f_0) == 0u)
    {
    E_10057c72:;
        eax = 0u;
    }
    else
    {
        eax = ((struct o_10005a40_v6146 *)esi)->f_0;
    E_10057c67:;
        eax = (uint32_t)esi + ((((uint32_t)eax >> 8u) & 0x1fu) * 4u);
    }
E_10057c74:;
    if (eax != 0)
    {
        esi = eax;
        goto L_10057c3e;
    }
L_10057c7a:;
E_10057c7a:;
    if (self->f_141 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_141;
        goto L_10057cb0;
    }
E_10057c85:;
    if (self->f_80 == 0)
    {
        ebx = (uint32_t)ebx & 0xffffff00u;
        goto L_10057ca4;
    }
    eax = (uintptr_t)self->f_80;
    ebx = (uint32_t)ebx & 0xffffff00u;
E_10057c91:;
    *out_eax = ((struct o_100013c0_t3 *)eax)->f_0;
    t2 = ((struct o_100013c0_t3 *)eax)->f_0;
    t3 = (XI_AT(-24) YmSchedulerTask_fn_100573e0((struct o_100573e0_0 *)self, (struct o_100573e0_1 *)t2, 0u, 0, pnx_callee_st, &pnx_callee_top, 0x27fu, out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)t3 & 0xffffff00u) | ((uint8_t)ebx);
L_10057ca4:;
E_10057ca4:;
    *out_eax = 0u;
    t4 = (XI_AT(-24) YmSchedulerTask_fn_100573e0((struct o_100573e0_0 *)self, 0, 0u, 0, pnx_callee_st, &pnx_callee_top, 0x27fu, out_edx));
    eax = t4;
L_10057cb0:;
E_10057cb0:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)ebx);
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_OnDie(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a9) YmSchedulerTask_OnDie(((a0) == 0x10057c30u ? 1u : (a0) == 0x10057c34u ? 2u : (a0) == 0x10057c36u ? 3u : (a0) == 0x10057c3eu ? 4u : (a0) == 0x10057c43u ? 5u : (a0) == 0x10057c4fu ? 6u : (a0) == 0x10057c53u ? 7u : (a0) == 0x10057c55u ? 8u : (a0) == 0x10057c61u ? 9u : (a0) == 0x10057c67u ? 10u : (a0) == 0x10057c72u ? 11u : (a0) == 0x10057c74u ? 12u : (a0) == 0x10057c7au ? 13u : (a0) == 0x10057c85u ? 14u : (a0) == 0x10057c91u ? 15u : (a0) == 0x10057ca4u ? 16u : (a0) == 0x10057cb0u ? 17u : 0u), (struct o_10057c20_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10057c20_1 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
