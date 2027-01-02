/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d6370 */
#define XI_TYPED
#include "CXiSkeletonActor_KillAllGenerater_100d6370.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "CMoSchedularTask_do_Stop_100543a0.h"
#include "XiActor_KillAllGenerater_10085570.h"

void CXiSkeletonActor_KillAllGenerater(uint32_t pnx_entry, struct o_100d6370_1 *self, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, struct o_100d6370_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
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
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    void *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    void *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d637e;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d6383;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d6387;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d638b;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d638d;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d63a7;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d63b1;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d63b7;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d63bb;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d63c1;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d63cf;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d63d9;
        default:
            break;
    }
    if (self->f_764 == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = self->f_764;
    E_100d637e:;
        if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
        {
            edx = in_edx;
        }
        else
        {
        E_100d6383:;
            if (eax == 0)
            {
            E_100d638b:;
                edi = 0u;
            }
            else
            {
            E_100d6387:;
                edi = ((struct o_100013c0_t3 *)eax)->f_0;
            }
        E_100d638d:;
            *out_eax = eax;
            *out_edx = in_edx;
            {
                pnx_callee_eax = (*out_eax);
                t1 = (XI_AT(-12) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)((struct o_100543a0_11 *)edi), (*out_edi), (*out_edx), (*out_esi), (struct o_10071ec0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t2 = ((void *)(*out_ecx));
            t3 = (*out_edx);
            *out_edx = t3;
            {
                l_8.f_0 = in_edi;
                l_4.f_0 = in_esi;
                pnx_callee_eax = (*out_eax);
                ((XI_AT(-16) CMoSchedularTask_do_Stop(0u, t2, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, in_pf, in_sf, in_zf, (struct o_100543a0_11 *)(*out_esi), (struct o_100543a0_13 *)((struct o_100543a0_11 *)edi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
            }
            t4 = (*out_edx);
            self->f_764 = 0u;
            edx = t4;
        }
    }
E_100d63a7:;
    if (self->f_814 == 0u)
    {
        eax = self->f_814;
    }
    else
    {
        eax = self->f_814;
    E_100d63b1:;
        if (((struct o_100013c0_t3 *)eax)->f_0 != 0u)
        {
            ecx = ((struct o_100013c0_t3 *)eax)->f_0;
        E_100d63b7:;
            if (eax != 0)
            {
            E_100d63bb:;
                if (ecx != 0)
                {
                    edi = ecx;
                E_100d63c1:;
                    *out_eax = eax;
                    *out_edx = edx;
                    {
                        pnx_callee_eax = (*out_eax);
                        t5 = (XI_AT(-12) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)ecx, (*out_edi), (*out_edx), (*out_esi), (struct o_10071ec0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    }
                    t6 = ((void *)(*out_ecx));
                    t7 = (*out_edx);
                    *out_edx = t7;
                    {
                        l_8.f_0 = in_edi;
                        l_4.f_0 = in_esi;
                        pnx_callee_eax = (*out_eax);
                        t8 = ((XI_AT(-16) CMoSchedularTask_do_Stop(0u, t6, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, in_pf, in_sf, in_zf, (struct o_100543a0_11 *)(*out_esi), (struct o_100543a0_13 *)((struct o_100543a0_11 *)edi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
                    }
                    t9 = (*out_edx);
                    eax = t8;
                    edx = t9;
                }
            }
        E_100d63cf:;
            self->f_814 = 0u;
        }
    }
E_100d63d9:;
    *out_eax = eax;
    t10 = ((XI_AT(-12) XiActor_KillAllGenerater((struct o_10085570_0 *)self, (*out_eax), reg_ebx, (uint32_t)(*out_edi), edx, (*out_esi), in_fswx, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t11 = (*out_edx);
    self->f_9e8 = (uint8_t)0u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t11;
    {
        *out_eax = t10;
        return;
    }
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_KillAllGenerater(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a12) CXiSkeletonActor_KillAllGenerater(((a0) == 0x100d637eu ? 1u : (a0) == 0x100d6383u ? 2u : (a0) == 0x100d6387u ? 3u : (a0) == 0x100d638bu ? 4u : (a0) == 0x100d638du ? 5u : (a0) == 0x100d63a7u ? 6u : (a0) == 0x100d63b1u ? 7u : (a0) == 0x100d63b7u ? 8u : (a0) == 0x100d63bbu ? 9u : (a0) == 0x100d63c1u ? 10u : (a0) == 0x100d63cfu ? 11u : (a0) == 0x100d63d9u ? 12u : 0u), (struct o_100d6370_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (struct o_100d6370_1 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
