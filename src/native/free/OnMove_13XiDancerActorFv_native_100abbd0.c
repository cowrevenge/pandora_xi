/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100abbd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnMove_13XiDancerActorFv_native_100abbd0.h"
#include "CXiSkeletonActor_OnMove_100c63d0.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"

void OnMove_13XiDancerActorFv_native(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
    switch (pnx_entry)
    {
    case 0x100abbe0u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100abbe0;
    case 0x100abbe7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100abbe7;
    case 0x100abbf4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100abbf4;
    case 0x100abc01u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100abc01;
    case 0x100abc04u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100abc04;
    default: break;
    }
E_100abbd0:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3cb8u))) + (40)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x103d3cb8u));
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x103d3cb8u));
E_100abbe0:
        if (xi_ld32(self + (112)) == 0u)
        {
            edx = in_edx;
        }
        else
        {
            esi = xi_ld32(self + (112));
E_100abbe7:
            *out_ecx = esi + 4u;
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u);
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));

            VCalibrate2_fn_10026eb0((uint32_t *)(uintptr_t)(uintptr_t)(self + 0x34u), esi + 4u, eax, edx, &pnx_callee_eax, &pnx_callee_edx);
            t1 = in_ecx;
            t2 = machine_edx;
            ecx = t1;
            edx = t2;
E_100abbf4:
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u);
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));

    t3 = (uint32_t)(uintptr_t)(VCalibrate2_fn_10026eb0((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u), esi + 0x14u, eax, edx, &pnx_callee_eax, &pnx_callee_edx));
            t4 = machine_edx;
            eax = t3;
            edx = t4;
E_100abc01: ;
        }
    }
E_100abc04:
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (0)));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    CXiSkeletonActor_OnMove(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_df, eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, edx, esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, edx, esi, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edi), (uint32_t *)(uintptr_t)(out_edx), (uint32_t *)(uintptr_t)(out_esi)); return;
    return;
}
