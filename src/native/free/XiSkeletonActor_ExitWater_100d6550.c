/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d6550 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiSkeletonActor_ExitWater_100d6550.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "CMoSchedularTask_do_Stop_100543a0.h"

void XiSkeletonActor_ExitWater(uint32_t pnx_entry, struct o_100d6550_1 *self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_edi, struct o_100d6550_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_100d63f0_v107 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_100d6550_1 *t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_100d6550_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100d655d;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100d6550_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100d6569;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100d6550_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100d657a;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100d6550_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100d6580;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100d6550_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d6585;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100d6550_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d6589;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100d6550_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d658b;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100d6550_1 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100d65a6;
        default:
            break;
    }
    if (self->f_9e8 != 0u)
    {
    E_100d655d:;
        *out_eax = (uintptr_t)self->f_0;
        *out_edx = in_edx;
        t1 = self->f_0;
        t2 = XI_CALL_AT(-4, (uintptr_t)t1->f_1e4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t3 = (*out_edx);
        if (((uint8_t)t2) != 0u)
        {
            edx = t3;
        E_100d6569:;
            t4 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x808, 0x1004));
            self->f_9e8 = (uint8_t)0u;
            if (t4 != 0)
            {
                eax = t4;
            E_100d657a:;
                if (((struct o_100013c0_t3 *)eax)->f_0 != 0u)
                {
                    ecx = ((struct o_100013c0_t3 *)eax)->f_0;
                E_100d6580:;
                    if (eax == 0)
                    {
                    E_100d6589:;
                        edi = 0u;
                    }
                    else
                    {
                    E_100d6585:;
                        edi = ecx;
                    }
                E_100d658b:;
                    *out_eax = eax;
                    *out_edx = edx;
                    {
                        pnx_callee_eax = (*out_eax);
                        t5 = (XI_AT(-12) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)((struct o_100543a0_11 *)edi), (*out_edi), (*out_edx), (*out_esi), (struct o_10071ec0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    }
                    t6 = ((struct o_100d6550_1 *)(*out_ecx));
                    t7 = (*out_edx);
                    {
                        l_8.f_0 = in_edi;
                        l_4.f_0 = in_esi;
                        pnx_callee_eax = (*out_eax);
                        ((XI_AT(-16) CMoSchedularTask_do_Stop(0u, (void *)t6, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, in_pf, in_sf, in_zf, (struct o_100543a0_11 *)(*out_esi), (struct o_100543a0_13 *)((struct o_100543a0_11 *)edi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
                    }
                    *(uintptr_t *)((unsigned char *)self + XI_BY(0x808, 0x1004)) = 0u;
                }
            }
        }
    }
E_100d65a6:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_ExitWater(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a12) XiSkeletonActor_ExitWater(((a0) == 0x100d655du ? 1u : (a0) == 0x100d6569u ? 2u : (a0) == 0x100d657au ? 3u : (a0) == 0x100d6580u ? 4u : (a0) == 0x100d6585u ? 5u : (a0) == 0x100d6589u ? 6u : (a0) == 0x100d658bu ? 7u : (a0) == 0x100d65a6u ? 8u : 0u), (struct o_100d6550_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (struct o_100d6550_1 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
