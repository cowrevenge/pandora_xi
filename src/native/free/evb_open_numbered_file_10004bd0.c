/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10004bd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "evb_open_numbered_file_10004bd0.h"
#include "Allocator_Generic_10311bfb.h"
#include "evb_build_record_dir_path_10004dd0.h"
#include "fn_10311f70_10311f70.h"
#include "fn_1031201e_1031201e.h"
#include "fn_10312031_10312031.h"
#include "fn_103121bf_103121bf.h"
#include "fn_103122d6_103122d6.h"
#include "free_stat_103124c7_103124c7.h"
#include "operator_delete_10311bf0.h"

void evb_open_numbered_file(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    eax = arg2;
    ecx = (uint32_t)(uintptr_t)(self);
L_10004be3: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, eax + pnx_sp0_src - arg2 - 0x104u), (uint8_t)((uint8_t)t1));
    if ((uint8_t)t1 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t1;
        goto L_10004be3;
    }
    xi_st32(pnx_sp0 + (-560), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-564), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(0x1034f8d4u));
    xi_st32(pnx_sp0 + (-572), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-520))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-520));
    { xi_st32(pnx_sp0 + (-564), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-560), (uint32_t)(in_ebx)); xi_st32(pnx_sp0 + (-556), (uint32_t)(xi_ld32(pnx_sp0 + (-556)))); pnx_callee_eax = (*out_eax); t2 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-520)), 0x1034f8d4u, reg_ebp, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x240u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t3 = (*out_ecx);
    xi_st32(pnx_sp0 + (-576), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-520))));
    evb_build_record_dir_path((uint32_t)(pnx_sp0_src + (uint32_t)(-520)), (pnx_sp0_src - 0x244u), t3);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-580), (uint32_t)(0x1034f7fcu));
    xi_st32(pnx_sp0 + (-584), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-520))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-520));
    { xi_st32(pnx_sp0 + (-576), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-520)))); xi_st32(pnx_sp0 + (-572), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-520)))); xi_st32(pnx_sp0 + (-568), (uint32_t)(0x1034f8d4u)); pnx_callee_eax = (*out_eax); t6 = (fn_1031201e((uint32_t)(pnx_sp0_src + (uint32_t)(-520)), 0x1034f7fcu, (pnx_sp0_src - 0x24cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    if (t6 == 0u)
    {
        esi = in_esi;
        edi = in_edi;
    }
    else
    {
        ebx = t6;
        xi_st32(pnx_sp0 + (-564), (uint32_t)(in_edi));
        xi_st32(pnx_sp0 + (-568), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-556))));
        xi_st32(pnx_sp0 + (-572), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-260))));
        { xi_st32(pnx_sp0 + (-564), (uint32_t)(in_edi)); pnx_callee_eax = (*out_eax); t7 = free_stat_103124c7(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-556))), (uint32_t)(pnx_sp0_src + (uint32_t)(-260)), (uint32_t)(pnx_sp0_src + (uint32_t)(-556)), reg_ebp, (*out_ebx), (*out_edi), (uint32_t)(pnx_sp0_src + (uint32_t)(-260)), (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x240u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t8 = (*out_ecx);
        t9 = (*out_edx);
        if (t7 != 0u)
        {
            ecx = t8;
            edx = t9;
            esi = in_esi;
            edi = in_edi;
        }
        else
        {
            ecx = t8;
            edx = t9;
            t10 = xi_ld32(pnx_sp0 + (-536));
            xi_st32(pnx_sp0 + (-568), (uint32_t)(t10));
            { xi_st32(pnx_sp0 + (-564), (uint32_t)(xi_ld32(pnx_sp0 + (-564)))); xi_st32(pnx_sp0 + (-560), (uint32_t)(xi_ld32(pnx_sp0 + (-560)))); pnx_callee_eax = (*out_eax); *out_edx = edx; t11 = Allocator_Generic(t10, (pnx_sp0_src - 0x23cu), &pnx_callee_eax, out_ecx, out_edx); }
            t12 = (*out_ecx);
            t13 = (*out_edx);
            if (t11 == 0u)
            {
                ecx = t12;
                edx = t13;
                esi = in_esi;
                edi = t11;
            }
            else
            {
                eax = t11;
                edx = t13;
                edi = t11;
                xi_st32(pnx_sp0 + (-568), (uint32_t)(in_esi));
                xi_st32(pnx_sp0 + (-572), (uint32_t)(0x1034f2d0u));
                xi_st32(pnx_sp0 + (-576), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-260))));
                *out_eax = eax;
                *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-260));
                *out_edx = edx;
                { xi_st32(pnx_sp0 + (-568), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-564), (uint32_t)(xi_ld32(pnx_sp0 + (-564)))); xi_st32(pnx_sp0 + (-560), (uint32_t)(xi_ld32(pnx_sp0 + (-560)))); pnx_callee_eax = (*out_eax); t14 = (fn_1031201e((uint32_t)(pnx_sp0_src + (uint32_t)(-260)), 0x1034f2d0u, (pnx_sp0_src - 0x244u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
                t15 = (*out_ecx);
                t16 = (*out_edx);
                if (t14 == 0u)
                {
                    eax = t14;
                    ecx = t15;
                    edx = t16;
                }
                else
                {
                    ecx = t15;
                    esi = t14;
                    xi_st32(pnx_sp0 + (-572), (uint32_t)(esi));
                    t17 = xi_ld32(pnx_sp0 + (-536));
                    xi_st32(pnx_sp0 + (-576), (uint32_t)(t17));
                    xi_st32(pnx_sp0 + (-580), (uint32_t)(1u));
                    xi_st32(pnx_sp0 + (-584), (uint32_t)(edi));
                    *out_ecx = ecx;
                    { xi_st32(pnx_sp0 + (-568), (uint32_t)(xi_ld32(pnx_sp0 + (-568)))); xi_st32(pnx_sp0 + (-564), (uint32_t)(xi_ld32(pnx_sp0 + (-564)))); pnx_callee_eax = (*out_eax); *out_edx = t17; (fn_103121bf(edi, 1u, t17, esi, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x24cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
                    t18 = (*out_ecx);
                    t19 = (*out_edx);
                    xi_st32(pnx_sp0 + (-588), (uint32_t)(ebx));
                    t20 = xi_ld32(pnx_sp0 + (-536));
                    xi_st32(pnx_sp0 + (-592), (uint32_t)(t20));
                    xi_st32(pnx_sp0 + (-596), (uint32_t)(1u));
                    xi_st32(pnx_sp0 + (-600), (uint32_t)(edi));
                    *out_ecx = t18;
                    { xi_st32(pnx_sp0 + (-584), (uint32_t)(xi_ld32(pnx_sp0 + (-584)))); xi_st32(pnx_sp0 + (-580), (uint32_t)(1u)); pnx_callee_eax = (*out_eax); *out_edx = t19; (fn_103122d6(edi, 1u, t20, ebx, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x25cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
                    t21 = (*out_ecx);
                    t22 = (*out_edx);
                    xi_st32(pnx_sp0 + (-604), (uint32_t)(esi));
                    *out_edi = edi;
                    *out_ecx = t21;
                    { xi_st32(pnx_sp0 + (-600), (uint32_t)(xi_ld32(pnx_sp0 + (-600)))); xi_st32(pnx_sp0 + (-596), (uint32_t)(1u)); t23 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, (*out_edi), t22, (pnx_sp0_src - 0x260u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx); }
                    t24 = (*out_ecx);
                    t25 = (*out_edx);
                    eax = t23;
                    ecx = t24;
                    edx = t25;
                }
                xi_st32(pnx_sp0 + (-572), (uint32_t)(edi));
                operator_delete(edi, (pnx_sp0_src - 0x240u), &pnx_callee_eax, out_ecx);
                t26 = (*out_ecx);
                t27 = (*out_edx);
                ecx = t26;
                edx = t27;
                esi = xi_ld32(pnx_sp0 + (-568));
            }
        }
        xi_st32(pnx_sp0 + (-568), (uint32_t)(ebx));
        *out_edi = edi;
        { xi_st32(pnx_sp0 + (-564), (uint32_t)(xi_ld32(pnx_sp0 + (-564)))); xi_st32(pnx_sp0 + (-560), (uint32_t)(xi_ld32(pnx_sp0 + (-560)))); fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), ebx, (*out_edi), edx, (pnx_sp0_src - 0x23cu), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx); }
        edi = xi_ld32(pnx_sp0 + (-564));
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-560));
    *out_esi = esi;
    *out_edi = edi;
    return;
}
