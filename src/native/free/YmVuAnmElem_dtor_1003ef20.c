/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003ef20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmVuAnmElem_dtor_1003ef20.h"
#include "CMoDisintegrateProgElem_ScalarDeletingDtor_shared_step_10063c60.h"
#include "YmElem_dtor_10044970.h"
#include "YmFreeMem_prefixed_10028700.h"
#include "YmTask_YmTask_forward_to_DynVB_ReturnBuffersToPool_10043e40.h"
#include "YmTask_fn_10043f00_10043f00.h"

void YmVuAnmElem_dtor(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld8(self + (476));
    xi_st32(self + (0), (uint32_t)(0x1032ac10u));
    if ((uint8_t)t1 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | t1;
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | t1;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        (YmTask_fn_10043f00((struct YmTask *)(uintptr_t)(uintptr_t)(self + 0x1ddu), eax, edx, in_esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        t4 = xi_ld32(self + (557));
        *out_eax = t4;
        *out_edx = t3;
        t5 = (YmFreeMem_prefixed(XI_CAST(unsigned char *, t4), edx, t4), 0u);
        t6 = (*out_edx);
        xi_st8(self + (476), (uint8_t)(0u));
        eax = t5;
        edx = t6;
    }
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t7 = (uint32_t)(uintptr_t)((YmTask_YmTask_forward_to_DynVB_ReturnBuffersToPool((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1ddu), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (uint32_t)(uintptr_t)((CMoDisintegrateProgElem_ScalarDeletingDtor_shared_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x194u), eax, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t10;
    YmElem_dtor(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebp, in_ebx, in_edi, in_esi, in_pf, in_sf, in_zf, in_ebx, in_edi, in_esi, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf); return;
    return;
}
