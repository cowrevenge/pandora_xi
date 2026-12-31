/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021c4c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqHelp_Update_1021c4c0.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "FaqHelp_ReturnTrue_1021bcb0.h"
#include "FaqHelp_SyncSlots_1021c380.h"
#include "KmItem_KmItem_check_zone_flag_1021c160.h"
#include "KmItem_fn_1021c1b0_1021c1b0.h"
#include "KmItem_fn_1021c7c0_1021c7c0.h"
#include "gcItemSpaceNumGet_100eb8d0.h"
#include "gcZoneFlgOrSet_100fc180.h"

uint32_t FaqHelp_Update(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t cf;
    uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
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
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_1021c5a1;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if (xi_ld8(self + (4)) != 1u)
    {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_1021c5a1;
    }
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((KmItem_KmItem_check_zone_flag((uint32_t)(uintptr_t)(self), in_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
    t2 = (*out_edx);
    if ((uint8_t)t1 != 1u)
    {
        eax = t1;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_1021c5a1;
    }
    edx = t2;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t3 = (uint32_t)(uintptr_t)(FaqHelp_SyncSlots(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_ebp, ebx, edi, edx, in_esi, in_ebp, ebx, edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if ((uint8_t)t3 == 1u)
    {
        ecx = t4;
        edx = t5;
        goto L_1021c4f8;
    }
    eax = t3;
    return eax & 0xffffff00u;
L_1021c4f8: ;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t6 = (uint32_t)(uintptr_t)((KmItem_fn_1021c1b0((uint32_t)(uintptr_t)(self), eax, &pnx_callee_eax), pnx_callee_eax));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if ((uint8_t)t6 == 0u)
    {
        edx = t8;
    }
    else
    {
        ecx = t7;
        edx = t8;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        gcZoneFlgOrSet(0x400000u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t9 = (*out_edx);
        edx = t9;
    }
    ebx = in_ebx;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) & 0xffffff00u);
L_1021c519: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t10 = CTkInspect_fn_100eb490((uint32_t)(uintptr_t)(xi_ld32(self + (0))), loc_4, (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_edx);
    if (t10 == 0u)
    {
        eax = t10;
        edx = t11;
    }
    else
    {
        eax = t10;
        ecx = t10;
        if (!(xi_ld32(XI_PTR(unsigned char *, ecx) + (40)) & 1u))
        {
            edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (40));
        }
        else
        {
            edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (40));
            t12 = (ecx + 0x10u & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx) + (0));
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x10u;
            t13 = (FaqHelp_ReturnTrue(&pnx_callee_eax), pnx_callee_eax);
            t14 = (*out_ecx);
            t15 = (*out_edx);
            t16 = (((uint8_t)t13 == 0u ^ t15) & 1u) ^ t15;
            xi_st32(XI_PTR(unsigned char *, t14) + (40), (uint32_t)(t16));
            eax = t13;
            edx = t15;
            ebx = t16;
        }
    }
    if ((uint8_t)((uint8_t)loc_4 + 1u) < 0x51u)
    {
        loc_4 = (loc_4 & 0xffffff00u) | (uint8_t)((uint8_t)loc_4 + 1u);
        goto L_1021c519;
    }
    eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)loc_4 + 1u);
    loc_4 = (loc_4 & 0xffffff00u) | (uint8_t)((uint8_t)loc_4 + 1u);
    *out_ebx = ebx;
    pnx_esp = pnx_sp0_src - 0x18u;
    t17 = gcItemSpaceNumGet(XI_CAST(unsigned char *, xi_ld32(self + (0))), (uint32_t)(uintptr_t)(xi_ld32(self + (0))), ebx, (*out_edx), (pnx_sp0_src - 0x18u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    if (xi_ld8(self + (5)) == 0u)
    {
        eax = (t17 & 0xffffff00u) | xi_ld8(self + (5));
        edi = t17;
    }
    else
    {
        edi = t17;
        if (edi == xi_ld32(self + (8)))
        {
            eax = xi_ld32(self + (8));
        }
        else
        {
            eax = xi_ld32(self + (8));
            cf = edi < xi_ld32(self + (8));
            if (cf)
            {
                if (xi_ld8(self + (6)) != 0u)
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(self + (6));
                }
                else
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(self + (6));
                    pnx_esp = pnx_sp0_src - 0x8u;
    t18 = (uint32_t)(uintptr_t)(KmItem_fn_1021c7c0((struct KmItem *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 1u, (uint32_t)(uintptr_t)(xi_ld32(self + (0))), 0u, eax, 0u, ebx, edi, 0u, (pnx_sp0_src - 0x20u)));
                    eax = t18;
                }
            }
            xi_st8(self + (6), (uint8_t)(0u));
        }
    }
    xi_st32(self + (8), (uint32_t)(edi));
L_1021c5a1: ;
    *out_ebx = in_ebx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
