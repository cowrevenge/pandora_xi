/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10260be0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseVideoRenderer_JoinFilterGraph_10260be0.h"
#include "CBaseFilter_JoinFilterGraph_10261910.h"
#include "CBaseFilter_NotifyEvent_10261a00.h"

uint32_t CBaseVideoRenderer_JoinFilterGraph(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fs_base, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = in_ebx;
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
    switch (pnx_entry)
    {
    case 0x10260beeu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10260bee;
    case 0x10260bf5u: eax = (*out_eax); ecx = (*out_ecx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10260bf5;
    case 0x10260c1fu: eax = (*out_eax); ecx = (*out_ecx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10260c1f;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    if (arg2 != 0u)
    {
        eax = in_eax;
        ecx = (uint32_t)(uintptr_t)(self);
    }
    else
    {
    E_10260bee: ;
        if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x34u)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x34u));
            ecx = (uint32_t)(uintptr_t)(self);
        }
        else
        {
    E_10260bf5: ;
            xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1033e918u));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
            *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1));
            t1 = xi_ld32(XI_PTR(unsigned char *, arg1));
            t2 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t1)), 0x12u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(8)), 0u, 3u, arg1, 0x1033e918u, (uint32_t)(pnx_sp0_src + (uint32_t)(8)));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0x15u));
            *out_edx = arg2;
            CBaseFilter_NotifyEvent(XI_CAST(unsigned char *, arg1 - 0xcu), 0x15u, arg2, 0u, (pnx_sp0_src - 0x18u), &pnx_callee_eax);
            t3 = (*out_edx);
            xi_st32(pnx_sp0 + (-12), (uint32_t)(arg2));
            *out_eax = arg2;
            t4 = xi_ld32(XI_PTR(unsigned char *, arg2));
            t5 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t4 + 8u)), 0x12u, 0u, t4, 0u, 1u, arg2);
            t6 = (*out_ecx);
            eax = t5;
            ecx = t6;
        }
    }
    E_10260c1f: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t7 = CBaseFilter_JoinFilterGraph(0u, XI_CAST(unsigned char *, ecx), arg2, arg3, 0u, reg_ebx, (*out_edi), arg3, (*out_esi), in_fs_base, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), arg1, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t8 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t8;
    return t7;
}
