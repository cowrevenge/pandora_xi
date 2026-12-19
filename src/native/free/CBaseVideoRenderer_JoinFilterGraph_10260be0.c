/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10260be0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseVideoRenderer_JoinFilterGraph_10260be0.h"
#include "CBaseFilter_JoinFilterGraph_10261910.h"
#include "CBaseFilter_NotifyEvent_10261a00.h"

void CBaseVideoRenderer_JoinFilterGraph(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fs_base, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;
;
    switch (pnx_entry)
    {
    case 0x10260beeu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10260bee;
    case 0x10260bf5u: eax = (*out_eax); ecx = (*out_ecx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10260bf5;
    case 0x10260c1fu: eax = (*out_eax); ecx = (*out_ecx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10260c1f;
    default: break;
    }
E_10260be0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    if (arg2 != 0u)
    {
        eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    else
    {
E_10260bee:
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (52)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        }
        else
        {
E_10260bf5:
            xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1033e918u));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
            *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
            t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
            xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-8)));
            t2 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))), (uint32_t)(uintptr_t)(arg1), 0x1033e918u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0x15u));
            *out_edx = arg2;
            CBaseFilter_NotifyEvent(XI_CAST(unsigned char *, arg1 - 0xcu), 0x15u, arg2, 0u, (uint32_t *)(uintptr_t)(out_eax));
            t3 = (*out_edx);
            xi_st32(pnx_sp0 + (-12), (uint32_t)(arg2));
            *out_eax = arg2;
            t4 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
            t5 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(arg2));
            t6 = (*out_ecx);
            eax = t5;
            ecx = t6;
        }
    }
E_10260c1f:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t7 = CBaseFilter_JoinFilterGraph(0u, XI_CAST(unsigned char *, ecx), arg1, arg2, arg3, in_ebx, in_edi, arg3, in_esi, in_fs_base, in_ebx, in_edi, in_esi, arg1, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t8 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t8;
    return;
}
