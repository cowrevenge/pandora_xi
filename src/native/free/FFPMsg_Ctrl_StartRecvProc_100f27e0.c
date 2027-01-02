/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f27e0 */
#define XI_TYPED
#include "FFPMsg_Ctrl_StartRecvProc_100f27e0.h"
#include "Allocator_Generic_10311bfb.h"
#include "FFMsg_MsgOperation_ctor_100f29e0.h"
#include "FFPMsg_Ctrl_StartRecvProc_step_MsgOperation_launch_100f3310.h"

void FFPMsg_Ctrl_StartRecvProc(uint32_t pnx_entry, struct o_100f27e0_1 *self, struct o_100f27e0_2 *arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_100f27e0_1 *machine_ebx, uint32_t machine_edi, struct o_100f27e0_16 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uint32_t t2;
    struct o_100f27e0_16 *t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_100f27e0_21 *)(*out_edx));
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f27f3;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_100f27e0_21 *)(*out_edx));
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f27fd;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_100f27e0_21 *)(*out_edx));
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f2807;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_100f27e0_21 *)(*out_edx));
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f2812;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_100f27e0_21 *)(*out_edx));
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f2816;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_100f27e0_21 *)(*out_edx));
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f281d;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_100f27e0_21 *)(*out_edx));
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f2823;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_100f27e0_21 *)(*out_edx));
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f282d;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_100f27e0_21 *)(*out_edx));
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f2834;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_100f27e0_21 *)(*out_edx));
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f283b;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_100f27e0_21 *)(*out_edx));
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f284c;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_100f27e0_21 *)(*out_edx));
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f2859;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_100f27e0_21 *)(*out_edx));
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f2864;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_100f27e0_21 *)(*out_edx));
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f286a;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_100f27e0_21 *)(*out_edx));
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f2885;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_100f27e0_21 *)(*out_edx));
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f288c;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_100f27e0_21 *)(*out_edx));
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f2897;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_100f27e0_21 *)(*out_edx));
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100f289d;
        default:
            break;
    }
    t1 = self->f_1c;
    if (t1 == 0)
    {
        eax = t1;
        edx = t1;
        goto L_100f281d;
    }
    eax = t1;
    edx = t1;
L_100f27f3:;
E_100f27f3:;
    if (((struct o_100f1b20_v37 *)eax)->f_1058 == 0u)
    {
        goto L_100f2816;
    }
E_100f27fd:;
    if (((struct o_100f27e0_v205 *)eax)->f_a0 == 0)
    {
        goto L_100f2816;
    }
    esi = (uintptr_t)((struct o_100f27e0_v205 *)eax)->f_a0;
E_100f2807:;
    edi = (uintptr_t)arg1;
    ecx = 0x12u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uintptr_t a = *((uintptr_t *)esi);
            uintptr_t b = *((uintptr_t *)edi);
            uint32_t r = (uint32_t)((uint32_t)a - (uint32_t)b);
            cf = (uint32_t)a < (uint32_t)b;
            of = ((((uint32_t)a ^ (uint32_t)b) & ((uint32_t)a ^ r)) >> 31) & 1u;
            af = ((((uint32_t)a ^ (uint32_t)b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 31) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (zf)
    {
        goto L_100f2885;
    }
E_100f2812:;
L_100f2816:;
E_100f2816:;
    if (((struct o_100f27e0_v232 *)eax)->f_4 != 0)
    {
        eax = ((struct o_100f27e0_v232 *)eax)->f_4;
        goto L_100f27f3;
    }
    eax = ((struct o_100f27e0_v232 *)eax)->f_4;
L_100f281d:;
E_100f281d:;
    if (((struct o_100f27e0_21 *)edx) == 0)
    {
        ecx = (uintptr_t)((struct o_100f27e0_21 *)edx);
        goto L_100f2834;
    }
    ecx = (uintptr_t)((struct o_100f27e0_21 *)edx);
L_100f2823:;
E_100f2823:;
    if (((struct o_100f1b20_v37 *)ecx)->f_1058 == 0u)
    {
        goto L_100f288c;
    }
E_100f282d:;
    if (((struct o_100f27e0_v239 *)ecx)->f_4 != 0)
    {
        ecx = (uintptr_t)((struct o_100f27e0_v239 *)ecx)->f_4;
        goto L_100f2823;
    }
    ecx = (uintptr_t)((struct o_100f27e0_v239 *)ecx)->f_4;
L_100f2834:;
E_100f2834:;
    if (self->f_18 < 0x1eu)
    {
    E_100f283b:;
        *out_eax = eax;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t3 = ((struct o_100f27e0_16 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x1060u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t4 = (uint32_t)(*out_edx);
        if (t3 != 0)
        {
            eax = (uintptr_t)t3;
            edx = t4;
        E_100f284c:;
            *out_eax = eax;
            *out_edx = edx;
            t5 = FFMsg_MsgOperation_ctor((struct o_100f29e0_0 *)eax);
            t6 = (*out_ecx);
            t7 = (*out_edx);
            if (t5 != 0)
            {
                eax = t5;
                ecx = t6;
                edx = t7;
                esi = t5;
            E_100f2859:;
                self->f_8 = (uint16_t)((uint16_t)(self->f_8 + 1u));
                if (self->f_8 == 0u)
                {
                E_100f2864:;
                    self->f_8 = (uint16_t)1u;
                }
            E_100f286a:;
                t8 = ((uint32_t)ecx & 0xffff0000u) | self->f_8;
                {
                    pnx_callee_eax = (*out_eax);
                    (XI_AT(-32) FFPMsg_Ctrl_StartRecvProc_step_MsgOperation_launch(0u, (struct o_100f3310_1 *)((struct o_100f27e0_16 *)esi), (uintptr_t)self, t8, arg1, (*out_ebx), (uint32_t)(*out_edi), edx, (*out_esi), (struct o_100f3310_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx, &pnx_callee_esi));
                }
                t9 = self->f_1c;
                self->f_18 = (uint16_t)((uint16_t)(self->f_18 + 1u));
                ((struct o_100f27e0_16 *)esi)->f_4 = (struct o_100f27e0_18 *)t9;
                self->f_1c = (uintptr_t)((struct o_100f27e0_16 *)esi);
            }
        }
    }
L_100f2885:;
E_100f2885:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_100f288c:;
E_100f288c:;
    self->f_8 = (uint16_t)((uint16_t)(self->f_8 + 1u));
    if (self->f_8 == 0u)
    {
    E_100f2897:;
        self->f_8 = (uint16_t)1u;
    }
E_100f289d:;
    t2 = ((uint32_t)eax & 0xffff0000u) | self->f_8;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-32) FFPMsg_Ctrl_StartRecvProc_step_MsgOperation_launch(0u, (struct o_100f3310_1 *)((struct o_100f27e0_v282 *)ecx), (uintptr_t)self, t2, arg1, (*out_ebx), (uint32_t)(*out_edi), edx, (*out_esi), (struct o_100f3310_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx, &pnx_callee_esi));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFPMsg_Ctrl_StartRecvProc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a17) FFPMsg_Ctrl_StartRecvProc(((a0) == 0x100f27f3u ? 1u : (a0) == 0x100f27fdu ? 2u : (a0) == 0x100f2807u ? 3u : (a0) == 0x100f2812u ? 4u : (a0) == 0x100f2816u ? 5u : (a0) == 0x100f281du ? 6u : (a0) == 0x100f2823u ? 7u : (a0) == 0x100f282du ? 8u : (a0) == 0x100f2834u ? 9u : (a0) == 0x100f283bu ? 10u : (a0) == 0x100f284cu ? 11u : (a0) == 0x100f2859u ? 12u : (a0) == 0x100f2864u ? 13u : (a0) == 0x100f286au ? 14u : (a0) == 0x100f2885u ? 15u : (a0) == 0x100f288cu ? 16u : (a0) == 0x100f2897u ? 17u : (a0) == 0x100f289du ? 18u : 0u), (struct o_100f27e0_1 *)(uintptr_t)(a1), (struct o_100f27e0_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (struct o_100f27e0_1 *)(uintptr_t)(a14), (a15), (struct o_100f27e0_16 *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))
