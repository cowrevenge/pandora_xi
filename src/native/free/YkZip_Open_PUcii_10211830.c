/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10211830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkZip_Open_PUcii_10211830.h"
#include "YkZip_Read_10211440.h"
#include "YkZip_clamp_length_10211490.h"

void YkZip_Open_PUcii(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[324];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 284;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_d8;
    uint32_t loc_dc;
    uint32_t loc_e0;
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
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-228), (uint32_t)(in_ebx));
    if (xi_ld8(self + (20)) == 0u)
    {
        xi_st32(pnx_sp0 + (-224), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-220), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-232), (uint32_t)(in_ebp));
        xi_st32(pnx_sp0 + (-236), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-240), (uint32_t)(in_edi));
        if ((int32_t)(xi_ld32(self + (16)) - 1u) < 0)
        {
            eax = xi_ld32(self + (16)) - 1u;
            loc_e0 = 0u;
            loc_dc = 0u;
        }
        else
        {
            eax = xi_ld32(self + (16)) - 1u;
            xi_st32(pnx_sp0 + (-216), (uint32_t)(eax + 1u));
            edx = in_edx;
            ebp = 0u;
            loc_e0 = 0u;
            loc_dc = 0u;
            loc_d8 = eax + 1u;
L_10211860: ;
            xi_st32(pnx_sp0 + (-244), (uint32_t)(0xeu));
            xi_st32(pnx_sp0 + (-248), (uint32_t)(ebp));
            xi_st32(pnx_sp0 + (-252), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (-256), xi_ld32(pnx_sp0 + (-240)));
    t1 = (uint32_t)(uintptr_t)((YkZip_clamp_length((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))), ebp, 0xeu), 0u));
            t2 = machine_edx;
            xi_st32(pnx_sp0 + (-244), (uint32_t)(0x10u));
            xi_st32(pnx_sp0 + (-248), (uint32_t)(ebp + t1));
            xi_st32(pnx_sp0 + (-252), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    t3 = (uint32_t)(uintptr_t)((YkZip_clamp_length((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))), ebp + t1, 0x10u), 0u));
            t4 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-180));
            xi_st32(pnx_sp0 + (-244), (uint32_t)(t4));
            t5 = ebp + t1 + t3;
            xi_st32(pnx_sp0 + (-248), (uint32_t)(t5));
            xi_st32(pnx_sp0 + (-252), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
            xi_st32(pnx_sp0 + (-212), (uint32_t)(t4));
            *out_eax = t4;
    t6 = (uint32_t)(uintptr_t)((YkZip_clamp_length((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), t5, t4), 0u));
            t7 = xi_ld32(pnx_sp0 + (-188));
            t8 = xi_ld32(pnx_sp0 + (-192));
            esi = 0x10385c04u;
            edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176));
            ecx = 0xcu;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            xi_st32(pnx_sp0 + (-156), (uint32_t)(t7));
            xi_st32(pnx_sp0 + (-160), (uint32_t)(t8));
            t9 = xi_ld32(pnx_sp0 + (-184));
            xi_st32(pnx_sp0 + (-152), (uint32_t)(t9));
            xi_st32(pnx_sp0 + (-244), (uint32_t)(0x26u));
            xi_st32(pnx_sp0 + (-248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))));
            t10 = xi_ld32(pnx_sp0 + (-224));
            xi_st32(pnx_sp0 + (-132), (uint32_t)(t10));
            t11 = xi_ld32(pnx_sp0 + (-148));
            t12 = xi_ld16(pnx_sp0 + (-180));
            t13 = xi_ld16(pnx_sp0 + (-196));
            t14 = xi_ld16(pnx_sp0 + (-198));
            (YkZip_Read((uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-176))), 0x26u, &pnx_callee_eax), 0u);
            t15 = in_ecx;
            xi_st32(pnx_sp0 + (-244), (uint32_t)(8u));
            xi_st32(pnx_sp0 + (-248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-136))));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-136));
            (YkZip_Read(t15, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-136))), 8u, &pnx_callee_eax), 0u);
            t16 = in_ecx;
            t17 = machine_edx;
            t18 = xi_ld32(pnx_sp0 + (-212));
            xi_st32(pnx_sp0 + (-244), (uint32_t)(t18));
            xi_st32(pnx_sp0 + (-248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
            (YkZip_Read(t16, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-128))), t18, &pnx_callee_eax), 0u);
            t19 = t18 + xi_ld32(pnx_sp0 + (-220)) + 0x2eu;
            xi_st32(pnx_sp0 + (-220), (uint32_t)(t19));
            t20 = t10 + t18 + xi_ld32(pnx_sp0 + (-188)) + 0x1eu;
            xi_st32(pnx_sp0 + (-224), (uint32_t)(t20));
            t21 = xi_ld32(pnx_sp0 + (-216)) - 1u;
            xi_st32(pnx_sp0 + (-216), (uint32_t)(t21));
            if (xi_ld32(pnx_sp0 + (-216)) != 1u)
            {
                edx = t19;
                ebp = t5 + t6 + t7;
                loc_e0 = t20;
                loc_dc = t19;
                loc_d8 = t21;
                goto L_10211860;
            }
            eax = t21;
            loc_e0 = t20;
            loc_dc = t19;
        }
        xi_st32(pnx_sp0 + (-244), (uint32_t)(0x16u));
        t22 = xi_ld16(self + (16));
        esi = 0x10385c34u;
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208));
        ecx = 6u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        xi_st32(pnx_sp0 + (-248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
        xi_st32(pnx_sp0 + (-196), (uint32_t)(loc_dc));
        xi_st32(pnx_sp0 + (-192), (uint32_t)(loc_e0));
        xi_st32(pnx_sp0 + (240), xi_ld32(pnx_sp0 + (-240)));
        (YkZip_Read((uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-208))), 0x16u, &pnx_callee_eax), 0u);
    }
    return;
}
