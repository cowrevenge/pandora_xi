/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10047900 */
#define XI_TYPED
#include "YmSkeletonElem_dtor_10047900.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "YmElem_dtor_10044970.h"

void YmSkeletonElem_dtor(struct o_10047900_0 *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    struct o_10005a40_v6732 *t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_10047900_v25 *t5;
    uintptr_t t6;
    uintptr_t t7;
    t1 = self->f_1d5;
    self->f_0 = (struct o_10035940_v52 *)c_1032b090;
    if (t1 == 0)
    {
        eax = t1;
        edx = in_edx;
    }
    else
    {
        *out_eax = (uintptr_t)self->f_104;
        *out_edx = in_edx;
        t2 = self->f_104;
        {
            pnx_callee_eax = (*out_eax);
            t3 = (XI_AT(-8) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)t2->f_0, reg_edi, (*out_edx), reg_esi, (struct o_10071ec0_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t4 = (*out_edx);
        if (self->f_1d5 == 0)
        {
            eax = t3;
            edx = t4;
        }
        else
        {
            ecx = self->f_1d5;
            edx = t4;
            *out_eax = (uintptr_t)((struct o_10047900_v4 *)ecx)->f_0;
            *out_edx = edx;
            t5 = ((struct o_10047900_v4 *)ecx)->f_0;
            t6 = XI_CALL_AT(-4, (uintptr_t)t5->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
            t7 = (*out_edx);
            eax = t6;
            edx = t7;
        }
    }
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        *out_edx = edx;
        *out_eax = ((XI_AT(0) YmElem_dtor(0u, (struct o_10044970_1 *)self, reg_ebp, reg_ebx, reg_edi, reg_esi, in_pf, in_sf, in_zf, reg_ebx, (uint32_t)reg_edi, (struct o_10044970_1 *)reg_esi, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSkeletonElem_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a9) YmSkeletonElem_dtor((struct o_10047900_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
