/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10047900.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSkeletonElem_dtor_10047900.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "YmElem_dtor_10044970.h"

void YmSkeletonElem_dtor(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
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
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    t1 = xi_ld32(self + (469));
    xi_st32(self + (0), (uint32_t)(0x1032b090u));
    if (t1 == 0u)
    {
        eax = t1;
        edx = in_edx;
    }
    else
    {
        *out_eax = xi_ld32(self + (260));
        *out_edx = in_edx;
        t2 = xi_ld32(self + (260));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t3 = (CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t2) + (0))), eax, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (0))), in_edi, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t4 = (*out_edx);
        if (xi_ld32(self + (469)) == 0u)
        {
            eax = t3;
            edx = t4;
        }
        else
        {
            ecx = xi_ld32(self + (469));
            edx = t4;
            *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
            *out_edx = edx;
            t5 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t6 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
            t7 = (*out_edx);
            eax = t6;
            edx = t7;
        }
    }
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    YmElem_dtor(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebp, in_ebx, in_edi, in_esi, in_pf, in_sf, in_zf, in_ebx, in_edi, in_esi, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf); return;
    return;
}
