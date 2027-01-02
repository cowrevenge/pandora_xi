/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10047830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSkeletonElem_OnMove_10047830.h"
#include "CMoElem_PrepareDraw_10045a40.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "Scheduler_Execute_10056c70.h"
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"
#include "YmResourceFile_FindResourceUnder_100724c0.h"

uint32_t YmSkeletonElem_OnMove(unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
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

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1d4u)) != 0u)
    {
        edx = in_edx;
        esi = in_esi;
        edi = in_edi;
        loc_4 = (uint32_t)(uintptr_t)(self);
        loc_8 = in_ebx;
    }
    else
    {
        xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xfcu)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xfcu));
            esi = 0u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xfcu));
            esi = xi_ld32(XI_PTR(unsigned char *, eax));
        }
        if (esi == 0u)
        {
            edx = in_edx;
            loc_4 = (uint32_t)(uintptr_t)(self);
            loc_8 = in_ebx;
            loc_c = in_esi;
            loc_10 = in_edi;
        }
        else
        {
            if (!(xi_ld8(XI_PTR(unsigned char *, esi + 0x1au)) >> 2u & 1u))
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, esi + 0x20u));
            }
            else
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0x28u)))) + 0x20u));
            }
            xi_st32(pnx_sp0 + (-20), (uint32_t)(ecx));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(7u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
            t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0x28u))));
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
            { pnx_callee_eax = t1; t2 = (YmResourceFile_FindResourceUnder(t1, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), 7u, ecx, &pnx_callee_eax, out_edx), pnx_callee_eax); }
            t3 = (*out_edx);
            if (xi_ld32(XI_PTR(unsigned char *, t2)) == 0u)
            {
                edx = t3;
                loc_4 = (uint32_t)(uintptr_t)(self);
                loc_8 = in_ebx;
                loc_c = in_esi;
                loc_10 = in_edi;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, t2));
                edx = t3;
                if (xi_ld32(XI_PTR(unsigned char *, eax)) == 0u)
                {
                    loc_4 = xi_ld32(pnx_sp0 + (-4));
                    loc_8 = xi_ld32(pnx_sp0 + (-8));
                    loc_c = xi_ld32(pnx_sp0 + (-12));
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                }
                else
                {
                    edi = xi_ld32(XI_PTR(unsigned char *, eax));
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
                    *out_eax = eax;
                    *out_edx = edx;
                    { xi_st32(pnx_sp0 + (-24), (uint32_t)(0u)); xi_st32(pnx_sp0 + (-20), (uint32_t)(0u)); t4 = YmAttachments_YmAttachments_GetTarget(XI_CAST(struct YmAttachments *, esi + 0x30u), (*out_edx), (pnx_sp0_src - 0x1cu), out_edx); }
                    t5 = (*out_edx);
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(t4));
                    t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1d5u));
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(t6));
                    *out_edx = t5;
                    Scheduler_Execute(XI_CAST(unsigned char *, edi), 0u, t6, t4, 0u, t6, (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_edx);
                    t7 = (*out_edx);
                    edx = t7;
                    loc_4 = xi_ld32(pnx_sp0 + (-4));
                    loc_8 = xi_ld32(pnx_sp0 + (-8));
                    loc_c = xi_ld32(pnx_sp0 + (-12));
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                }
            }
        }
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1d4u), (uint8_t)(1u));
        esi = loc_c;
        edi = loc_10;
    }
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1d5u)) + 0x84u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1d5u)) + 0x84u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1d5u)) + 0x84u));
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1d5u));
        *out_ecx = ecx;
        *out_edx = edx;
        t8 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        d11 = xi_fpop(pnx_st, pnx_top);
        d12 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x110u)) - d11);
        if (!(d12 < (double)(XI_GLOBAL(float, 0x1032961cu))))
        {
            eax = (t8 & 0xffff0000u) | (uint16_t)xi_fsw(d12, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
            edx = t10;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
        }
        else
        {
            eax = (t8 & 0xffff0000u) | (uint16_t)xi_fsw(d12, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
            ecx = t9;
            edx = t10;
            *out_edx = edx;
            t13 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
            t14 = (*out_edx);
            d15 = xi_fpop(pnx_st, pnx_top);
            d16 = xi_fr(pnx_fcw, d15 + (double)(XI_GLOBAL(float, 0x1032961cu)));
            xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x110u), (float)((float)d16));
            eax = t13;
            edx = t14;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
        }
    }
    *out_eax = eax;
    t17 = CMoElem_PrepareDraw(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_ebx), (*out_edi), edx, (*out_esi), in_fswx, edx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (pnx_sp0_src - 0xcu));
    t18 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = esi;
    *out_edi = edi;
    *out_edx = t18;
    return (t17 & 0xffffff00u) | (uint8_t)t17 != 0u;
}
