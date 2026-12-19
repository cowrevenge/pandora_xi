/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021c4c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqHelp_Update_1021c4c0.h"
#include "FaqHelp_ReturnTrue_1021bcb0.h"
#include "KmItem_KmItem_check_zone_flag_1021c160.h"

uint32_t FaqHelp_Update(unsigned char *self, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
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
    loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_1021c5a1;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if (xi_ld8(self + (4)) != 1u)
    {
    loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_1021c5a1;
    }
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)((KmItem_KmItem_check_zone_flag((uint32_t)(uintptr_t)(self), eax, (uint32_t)(uintptr_t)(self), edx, 0u, &pnx_callee_eax), 0u));
    t2 = machine_edx;
    if ((uint8_t)t1 != 1u)
    {
        eax = t1;
    loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_1021c5a1;
    }
    edx = t2;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t3 = pnx_gcall(0x1021c380u, 0x0u, 0u, 0u, 0u, 0u);
    t4 = in_ecx;
    t5 = machine_edx;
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
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t6 = (uint32_t)(uintptr_t)(pnx_gcall(0x1021c1b0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t7 = in_ecx;
    t8 = machine_edx;
    if ((uint8_t)t6 == 0u)
    {
        edx = t8;
    }
    else
    {
        ecx = t7;
        edx = t8;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall(0x100fc180u, 0x0u, 0u, 0u, 0u, 1u, 0x400000u);
        t9 = machine_edx;
        edx = t9;
    }
    ebx = in_ebx;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) & 0xffffff00u);
L_1021c519: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    t10 = pnx_gcall(0x100eb490u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(self + (0))), (uint32_t)(uintptr_t)(loc_4));
    t11 = machine_edx;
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
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
            t13 = (FaqHelp_ReturnTrue(t12, &pnx_callee_eax), 0u);
            t14 = in_ecx;
            t15 = machine_edx;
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
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-8)));
    t17 = pnx_gcall(0x100eb8d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(self + (0))), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_ebx));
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
                    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
                    t18 = pnx_gcall(0x1021c7c0u, 0x0u, 0u, 0u, 0u, 3u, 0u, 1u, (uint32_t)(uintptr_t)(xi_ld32(self + (0))));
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
