/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100872c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Help_UpdateFromFlags_100872c0.h"
#include "Help_UpdateFromFlags_inner_step_10221340.h"
#include "Help_UpdateFromFlags_inner_step_a_10221320.h"
#include "Help_UpdateFromFlags_inner_step_b_102212e0.h"
#include "Help_UpdateFromFlags_inner_step_c_102212c0.h"
#include "Help_wraps_help_message_table_get_10221230.h"
#include "Help_wraps_help_message_table_get_a_102211f0.h"
#include "KmItem_fn_100fc160_100fc160.h"
#include "forward_to_help_set_member_indirect_a_stub_102213b0.h"

uint32_t Help_UpdateFromFlags(unsigned char *self, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = KmItem_fn_100fc160();
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((t1 >> 8u & 0x10u) != 0u)
    {
        eax = t1;
        edx = t3;
        goto L_100872d9;
    }
    ecx = t2;
    edx = t3;
    *out_edx = edx;
    t4 = KmItem_fn_100fc160();
    t5 = (*out_edx);
    if ((t4 >> 8u & 8u) != 0u)
    {
        eax = t4;
        edx = t5;
        goto L_100872d9;
    }
    eax = t4;
    edx = t5;
    ebx = in_ebx & 0xffffff00u;
L_100872db: ;
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x105781f8u));
        eax = eax & 0xffffff00u;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x105781f8u));
        *out_edx = edx;
        t6 = Help_UpdateFromFlags_inner_step(XI_CAST(unsigned char *, ecx + 0x20u), (pnx_sp0_src - 0xcu), 0x80000000u);
        t7 = (*out_edx);
        eax = t6;
        ecx = (XI_GLOBAL(uint32_t, 0x105781f8u));
        edx = t7;
    }
    if ((uint8_t)ebx == 0u)
    {
        if ((uint8_t)eax == 0u)
        {
            if (ecx != 0u)
            {
                *out_edx = edx;
                (Help_wraps_help_message_table_get(XI_CAST(unsigned char *, ecx + 0x20u), 0x80000000u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_edx), pnx_callee_eax);
                t10 = (*out_ecx);
                t11 = (*out_edx);
                ecx = t10;
                edx = t11;
            }
        }
    }
    else
    {
        if ((uint8_t)eax != 0u)
        {
            if (ecx != 0u)
            {
                *out_edx = edx;
                { pnx_callee_eax = reg_eax; (Help_UpdateFromFlags_inner_step_b(XI_CAST(uint32_t *, ecx + 0x20u), 0x80000000u, &pnx_callee_eax), pnx_callee_eax); }
                t8 = (*out_ecx);
                t9 = (*out_edx);
                ecx = t8;
                edx = t9;
            }
        }
    }
    *out_ecx = ecx;
    *out_edx = edx;
    t12 = KmItem_fn_100fc160();
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if ((t12 & 0x200000u) != 0u)
    {
        eax = t12;
        edx = t14;
        goto L_10087346;
    }
    ecx = t13;
    edx = t14;
    *out_edx = edx;
    t15 = KmItem_fn_100fc160();
    t16 = (*out_edx);
    if ((t15 >> 8u & 8u) != 0u)
    {
        eax = t15;
        edx = t16;
        goto L_10087346;
    }
    eax = t15;
    edx = t16;
    ebx = ebx & 0xffffff00u;
L_10087348: ;
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x105781f8u));
        eax = eax & 0xffffff00u;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x105781f8u));
        *out_edx = edx;
        t17 = Help_UpdateFromFlags_inner_step_a(XI_CAST(unsigned char *, ecx + 0x20u), 0x40000000u);
        t18 = (*out_edx);
        eax = t17;
        ecx = (XI_GLOBAL(uint32_t, 0x105781f8u));
        edx = t18;
    }
    if ((uint8_t)ebx == 0u) goto L_10087384;
    if ((uint8_t)eax == 0u) goto L_100873ac;
    if (ecx == 0u) goto L_100873ac;
    Help_UpdateFromFlags_inner_step_c(XI_CAST(uint32_t *, ecx + 0x20u), 0x40000000u);
    return reg_eax;
L_100872d9: ;
    ebx = (in_ebx & 0xffffff00u) | 1u;
    goto L_100872db;
L_10087346: ;
    ebx = (ebx & 0xffffff00u) | 1u;
    goto L_10087348;
L_10087384: ;
    if ((uint8_t)eax == 0u)
    {
        if (ecx != 0u)
        {
            *out_edx = edx;
            (Help_wraps_help_message_table_get_a(XI_CAST(unsigned char *, ecx + 0x20u), 0x40000000u, (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_edx), pnx_callee_eax);
            t19 = (*out_edx);
            if ((XI_GLOBAL(uint32_t, 0x105781f8u)) != 0u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
                edx = t19;
                { *out_ecx = eax + 0x20u; forward_to_help_set_member_indirect_a_stub(eax, out_ecx, out_edx); }
            }
        }
    }
L_100873ac: ;
    return reg_eax;
}
