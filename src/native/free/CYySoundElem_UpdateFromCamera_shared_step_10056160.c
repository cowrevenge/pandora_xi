/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10056160 */
#define XI_TYPED
#include "CYySoundElem_UpdateFromCamera_shared_step_10056160.h"
#include "CYySoundElem_UpdateFromCamera_shared_step_inner_step_10055f60.h"

uintptr_t CYySoundElem_UpdateFromCamera_shared_step(uint32_t pnx_entry, struct o_10056160_1 *self, struct o_10056160_2 *arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebp, uintptr_t machine_ebx, struct o_10056160_1 *machine_edi, struct o_10003710_t3 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(float *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_1006bb60_0 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    float l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6653 l_14;
    struct o_1006bb60_0 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d12;
    double d4;
    double d5;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t esi;
    uint32_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    struct o_10003710_v59 *t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_10003710_v59 *t2;
    uintptr_t t3;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1005617f;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = *(uint32_t *)&l_14.f_0;
            goto E_10056187;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100561b8;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100561c7;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100561e5;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100561e7;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_100561ed;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10056206;
        default:
            break;
    }
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    *(uint32_t *)&l_14.f_0 = 0x4e6e6b28u;
    if (((int32_t)self->f_14->f_0) <= 0)
    {
        goto L_10056206;
    }
    ecx = self->f_14->f_0;
    esi = (uintptr_t)(&self->f_14->p_10);
E_1005617f:;
    *(uint32_t *)&l_20 = (uint32_t)in_ebx;
    l_24.f_0 = in_ebp;
    ebp = ecx;
    loc_18 = in_esi;
    loc_1c = in_edi;
    loc_14 = 0x4e6e6b28u;
    loc_20 = in_ebx;
    loc_24 = in_ebp;
L_10056187:;
E_10056187:;
    l_28.f_0 = arg2;
    l_2c.f_0 = (uintptr_t)(&l_10);
    t1 = (struct o_10003710_v59 *)XI_NARROW((self->f_10 + ((((struct o_10056160_v50 *)esi)->f_4 & 0xffffffu) * 0x20u)) + 0x10u);
    l_30.f_0 = (uintptr_t)t1;
    t2 = (struct o_10003710_v59 *)XI_NARROW((((((struct o_10056160_v50 *)esi)->f_0 & 0xffffffu) * 0x20u) + self->f_10) + 0x10u);
    l_34.f_0 = (uintptr_t)t2;
    *out_eax = (uintptr_t)t2;
    {
        pnx_callee_eax = (*out_eax);
        t3 = ((XI_AT(-56) CYySoundElem_UpdateFromCamera_shared_step_inner_step(0u, (struct o_10003890_v392 *)arg2, (struct o_10003890_v392 *)(&l_10), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (*out_ebp), (*out_esi), (uintptr_t)t2, (uintptr_t)t1, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    d4 = xi_fpop(pnx_st, pnx_top);
    eax = t3;
    x0 = d4;
E_100561b8:;
    d5 = (double)l_14.f_0;
E_100561e5:;
    if ((xi_fsw(d5, x0, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) == 0u)
    {
    E_100561c7:;
        l_14.f_0 = (float)((float)((double)((float)x0)));
        t6 = l_10.f_0;
        t7 = ((struct o_100013c0_t3 *)&l_10.p_4)->f_0;
        arg1->f_0 = t6;
        t8 = ((struct o_100013c0_t3 *)&l_10.p_8)->f_0;
        arg1->f_4 = t7;
        arg1->f_8 = t8;
    }
E_100561e7:;
    if (ebp != 1u)
    {
        ebp = (uint32_t)ebp - 1u;
        esi = (uint32_t)esi + 8u;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_14 = *(uint32_t *)&l_14.f_0;
        loc_20 = *(uint32_t *)&l_20;
        loc_24 = l_24.f_0;
        goto L_10056187;
    }
E_100561ed:;
    t9 = *(uint32_t *)&l_20;
    t10 = l_24.f_0;
    t11 = l_1c.f_0;
    d12 = (double)l_14.f_0;
    arg1->f_c = 0x3f800000u;
    *out_ebx = t9;
    *out_esi = l_18.f_0;
    *out_edi = t11;
    *out_ebp = t10;
    *out_edx = (uintptr_t)arg1;
    xi_fpush(pnx_st, pnx_top, d12);
    return (*out_eax);
L_10056206:;
E_10056206:;
    arg1->f_c = 0x3f800000u;
    *out_ebx = in_ebx;
    *out_esi = l_18.f_0;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    xi_fpush(pnx_st, pnx_top, cow_bits2f(0x4e6e6b28u));
    return (*out_eax);
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYySoundElem_UpdateFromCamera_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a13) CYySoundElem_UpdateFromCamera_shared_step(((a0) == 0x1005617fu ? 1u : (a0) == 0x10056187u ? 2u : (a0) == 0x100561b8u ? 3u : (a0) == 0x100561c7u ? 4u : (a0) == 0x100561e5u ? 5u : (a0) == 0x100561e7u ? 6u : (a0) == 0x100561edu ? 7u : (a0) == 0x10056206u ? 8u : 0u), (struct o_10056160_1 *)(uintptr_t)(a1), (struct o_10056160_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_10056160_1 *)(uintptr_t)(a11), (struct o_10003710_t3 *)(uintptr_t)(a12), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
