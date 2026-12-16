/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10047830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSkeletonElem_OnMove_10047830.h"
#include "CMoElem_PrepareDraw_10045a40.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "Scheduler_Execute_10056c70.h"
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"
#include "YmResourceFile_FindResourceUnder_100724c0.h"

uint32_t YmSkeletonElem_OnMove(unsigned char *self, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
double d11;
    double d12;
    double d15;
    double d16;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t13;
    uint32_t t14;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    if (xi_ld8(self + (468)) != 0u)
    {
        edx = in_edx;
        esi = in_esi;
        edi = in_edi;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_8 = in_ebx;
    }
    else
    {
        xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
        if (xi_ld32(self + (252)) == 0u)
        {
            eax = xi_ld32(self + (252));
            esi = 0u;
        }
        else
        {
            eax = xi_ld32(self + (252));
            esi = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        }
        if (esi == 0u)
        {
            edx = in_edx;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            loc_8 = in_ebx;
            loc_c = in_esi;
            loc_10 = in_edi;
        }
        else
        {
            if (!(xi_ld8(XI_PTR(unsigned char *, esi) + (26)) >> 2u & 1u))
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (32));
            }
            else
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (40))) + (0))) + (32));
            }
            xi_st32(pnx_sp0 + (-20), (uint32_t)(ecx));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(7u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
            t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (40))) + (0));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
            xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-16)));
            t2 = (YmResourceFile_FindResourceUnder(t1, XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), 7u, ecx), 0u);
            t3 = machine_edx;
            if (xi_ld32(XI_PTR(unsigned char *, t2) + (0)) == 0u)
            {
                edx = t3;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
                loc_8 = in_ebx;
                loc_c = in_esi;
                loc_10 = in_edi;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, t2) + (0));
                edx = t3;
                if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
                {
                    loc_4 = xi_ld32(pnx_sp0 + (-4));
                    loc_8 = xi_ld32(pnx_sp0 + (-8));
                    loc_c = xi_ld32(pnx_sp0 + (-12));
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                }
                else
                {
                    edi = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
                    *out_eax = eax;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                    t4 = YmAttachments_YmAttachments_GetTarget(XI_CAST(struct YmAttachments *, esi + 0x30u), edx, edx, &pnx_callee_edx);
                    t5 = machine_edx;
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(t4));
                    t6 = xi_ld32(self + (469));
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(t6));
                    *out_edx = t5;
                    Scheduler_Execute(XI_CAST(unsigned char *, edi), t6, t4, 0u, 0u, t6, machine_edx, &pnx_callee_eax, &pnx_callee_edx);
                    t7 = machine_edx;
                    edx = t7;
                    loc_4 = xi_ld32(pnx_sp0 + (-4));
                    loc_8 = xi_ld32(pnx_sp0 + (-8));
                    loc_c = xi_ld32(pnx_sp0 + (-12));
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                }
            }
        }
        xi_st8(self + (468), (uint8_t)(1u));
        esi = loc_c;
        edi = loc_10;
    }
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (469))) + (132)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (469))) + (132));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (469))) + (132));
        ecx = xi_ld32(self + (469));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
        t8 = CTkInputCtrl_fn_10014cf0(eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
        t9 = in_ecx;
        t10 = machine_edx;
        d11 = xi_fpop(pnx_st, pnx_top);
        d12 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (272)) - d11);
        if (!(d12 < (double)(XI_GLOBAL(uint32_t, 0x1032961cu))))
        {
            eax = (t8 & 0xffff0000u) | (uint16_t)xi_fsw(d12, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
            edx = t10;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
        }
        else
        {
            eax = (t8 & 0xffff0000u) | (uint16_t)xi_fsw(d12, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
            ecx = t9;
            edx = t10;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            t13 = CTkInputCtrl_fn_10014cf0(eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
            t14 = machine_edx;
            d15 = xi_fpop(pnx_st, pnx_top);
            d16 = xi_fr(pnx_fcw, d15 + (double)(XI_GLOBAL(uint32_t, 0x1032961cu)));
            xi_stf32(self + (272), (float)((float)d16));
            eax = t13;
            edx = t14;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
        }
    }
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t17 = (uint32_t)(uintptr_t)(CMoElem_PrepareDraw((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, edi, edx, esi, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t18 = machine_edx;
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = esi;
    *out_edi = edi;
    *out_edx = t18;
    return (t17 & 0xffffff00u) | (uint8_t)t17 != 0u;
    return eax;
}
