/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100542f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmGenerater_SysClose_100542f0.h"
#include "YmAttachments_YmAttachments_are_both_valid_1003b690.h"
#include "YmGenerater_Stop_100538e0.h"
#include "YmGenerater_dtor_10048000.h"
#include "YmResourceFile_fn_10074180_10074180.h"

void YmGenerater_SysClose(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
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
    ;
;
    switch (pnx_entry)
    {
    case 0x10054322u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10054322;
    case 0x10054333u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10054333;
    case 0x1005433du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1005433d;
    case 0x10054347u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10054347;
    default: break;
    }
E_100542f0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(uintptr_t)(self));
    xi_st32(self + (0), (uint32_t)(0x1032b69cu));
    xi_st32(self + (48), (uint32_t)(0x1032b680u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-16), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)(YmGenerater_Stop(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, (*out_edx), in_esi, in_fswx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), in_ebp, in_edi, (*out_edx), in_esi, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t2 = (*out_edx);
    *out_edx = t2;
    (YmAttachments_YmAttachments_are_both_valid((struct YmAttachments *)(uintptr_t)(uintptr_t)(self + 0x30u), edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_edx);
    if (xi_ld32(self + (168)) == 0u)
    {
        edx = t3;
    }
    else
    {
        ecx = xi_ld32(self + (168));
        edx = t3;
E_10054322:
        xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t4 = (*out_edx);
        xi_st32(self + (168), (uint32_t)(0u));
        edx = t4;
    }
E_10054333:
    if (xi_ld32(self + (248)) != 0u)
    {
        eax = xi_ld32(self + (248));
E_1005433d:
        xi_st32(XI_PTR(unsigned char *, eax) + (356), (uint32_t)(0u));
    }
E_10054347:
    t5 = xi_ld32(self + (20));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t5));
    *out_eax = t5;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t6 = (YmResourceFile_fn_10074180(0u, XI_CAST(struct YmResourceFile *, (XI_GLOBAL(uint32_t, 0x1047d128u))), t5, eax, (XI_GLOBAL(uint32_t, 0x1047d128u)), edx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t7;
    YmGenerater_dtor((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, 0u, 0u, t7, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), (uint32_t *)(uintptr_t)(out_esi)); return;
    return;
}
