/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003ef20 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YmVuAnmElem_dtor_1003ef20.h"
#include "CMoDisintegrateProgElem_ScalarDeletingDtor_shared_step_10063c60.h"
#include "YmElem_dtor_10044970.h"
#include "YmFreeMem_prefixed_10028700.h"
#include "YmTask_YmTask_forward_to_DynVB_ReturnBuffersToPool_10043e40.h"
#include "YmTask_fn_10043f00_10043f00.h"

void YmVuAnmElem_dtor(struct o_1003ef20_0 *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = self->f_1dc;
    self->f_0 = (struct o_10035940_v52 *)c_1032ac10;
    if (((uint8_t)t1) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | t1;
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | t1;
        *out_edx = in_edx;
        (XI_AT(-8) YmTask_fn_10043f00((struct o_10043f00_0 *)(((unsigned char *)self + XI_BY(0x1dd, 0x3b9))), (*out_eax), (*out_edx), reg_esi, &pnx_callee_eax, out_edx, &pnx_callee_esi));
        t2 = (uintptr_t)((void *)(*out_ecx));
        t3 = (*out_edx);
        t4 = self->f_22d;
        *out_eax = t4;
        *out_edx = t3;
        t5 = YmFreeMem_prefixed(((void *)(*out_ecx)), (*out_edx), t4);
        t6 = (*out_edx);
        self->f_1dc = (uint8_t)0u;
        eax = t5;
        edx = t6;
    }
    *out_eax = eax;
    *out_edx = edx;
    (XI_AT(-8) YmTask_YmTask_forward_to_DynVB_ReturnBuffersToPool((struct o_10043e40_0 *)(((unsigned char *)self + XI_BY(0x1dd, 0x3b9))), (*out_eax), out_ecx, out_edx));
    t7 = 0u;
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = CMoDisintegrateProgElem_ScalarDeletingDtor_shared_step((uintptr_t)(&self->a_108[35]), (*out_eax), out_edx);
    t10 = (*out_edx);
    *out_edx = t10;
    {
        pnx_callee_eax = t9;
        *out_edx = t10;
        *out_eax = ((XI_AT(0) YmElem_dtor(0u, (struct o_10044970_1 *)self, reg_ebp, reg_ebx, reg_edi, reg_esi, in_pf, in_sf, in_zf, reg_ebx, (uint32_t)reg_edi, (struct o_10044970_1 *)reg_esi, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmVuAnmElem_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a10) YmVuAnmElem_dtor((struct o_1003ef20_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
