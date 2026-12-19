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

void evb_open_numbered_file(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[676];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 636;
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
;
    eax = arg2;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_10004be3: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) - arg2 - 0x104u), (uint8_t)((uint8_t)t1));
    if ((uint8_t)t1 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t1;
        goto L_10004be3;
    }
    xi_st32(pnx_sp0 + (-560), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-564), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(0x1034f8d4u));
    xi_st32(pnx_sp0 + (-572), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520));
    xi_st32(pnx_sp0 + (-608), xi_ld32(pnx_sp0 + (-552)));
    t2 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520))), 0x1034f8d4u, arg1, eax, in_ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_ecx);
    xi_st32(pnx_sp0 + (-576), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520))));
    xi_st32(pnx_sp0 + (552), xi_ld32(pnx_sp0 + (-572)));
    (evb_build_record_dir_path((uint32_t)(uintptr_t)(pnx_sp0 + (-520))), 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-580), (uint32_t)(0x1034f7fcu));
    xi_st32(pnx_sp0 + (-584), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520));
    xi_st32(pnx_sp0 + (572), xi_ld32(pnx_sp0 + (-564)));
    t6 = (fn_1031201e((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520)), 0x1034f7fcu, eax, ecx, edx), 0u);
    if (t6 == 0u)
    {
        esi = in_esi;
        edi = in_edi;
    }
    else
    {
        ebx = t6;
        xi_st32(pnx_sp0 + (-564), (uint32_t)(in_edi));
        xi_st32(pnx_sp0 + (-568), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-556))));
        xi_st32(pnx_sp0 + (-572), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));
        xi_st32(pnx_sp0 + (564), xi_ld32(pnx_sp0 + (-560)));
        t7 = free_stat_103124c7((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-556)), XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-556)), in_edi, (*out_eax), 0u, ebx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-556)), edi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260)), esi, edi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260)), esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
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
            xi_st32(pnx_sp0 + (560), xi_ld32(pnx_sp0 + (-556)));
            t11 = Allocator_Generic(t10, (*out_eax), edx, (uint32_t *)(uintptr_t)(out_edx));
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
                xi_st32(pnx_sp0 + (-576), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));
                *out_eax = eax;
                *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (556), xi_ld32(pnx_sp0 + (-556)));
                t14 = (fn_1031201e((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260)), 0x1034f2d0u, eax, ecx, edx), 0u);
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
                    xi_st32(pnx_sp0 + (556), xi_ld32(pnx_sp0 + (-560)));
                    (fn_103121bf(edi, 1u, t17, esi, (*out_eax), ebx, (*out_ecx), edi, t17, esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
                    t18 = (*out_ecx);
                    t19 = (*out_edx);
                    xi_st32(pnx_sp0 + (-588), (uint32_t)(ebx));
                    t20 = xi_ld32(pnx_sp0 + (-536));
                    xi_st32(pnx_sp0 + (-592), (uint32_t)(t20));
                    xi_st32(pnx_sp0 + (-596), (uint32_t)(1u));
                    xi_st32(pnx_sp0 + (-600), (uint32_t)(edi));
                    *out_ecx = t18;
                    xi_st32(pnx_sp0 + (560), xi_ld32(pnx_sp0 + (-576)));
                    (fn_103122d6(edi, 1u, t20, ebx, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t21 = (*out_ecx);
                    t22 = (*out_edx);
                    xi_st32(pnx_sp0 + (-604), (uint32_t)(esi));
                    *out_edi = edi;
                    *out_ecx = t21;
                    xi_st32(pnx_sp0 + (576), xi_ld32(pnx_sp0 + (-592)));
                    t23 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, (*out_eax), (*out_ecx), edi, t22, t22, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
                    t24 = (*out_ecx);
                    t25 = (*out_edx);
                    eax = t23;
                    ecx = t24;
                    edx = t25;
                }
                xi_st32(pnx_sp0 + (-572), (uint32_t)(edi));
                xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-568)));
                operator_delete(edi, (*out_eax));
                t26 = (*out_ecx);
                t27 = (*out_edx);
                ecx = t26;
                edx = t27;
                esi = xi_ld32(pnx_sp0 + (-568));
            }
        }
        xi_st32(pnx_sp0 + (-568), (uint32_t)(ebx));
        *out_edi = edi;
        xi_st32(pnx_sp0 + (568), xi_ld32(pnx_sp0 + (-556)));
        fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), ebx, (*out_eax), (*out_ecx), edi, edx, edx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
        edi = xi_ld32(pnx_sp0 + (-564));
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-560));
    *out_esi = esi;
    *out_edi = edi;
    return;
}
