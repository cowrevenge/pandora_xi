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

void Help_UpdateFromFlags(unsigned char *self, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = KmItem_fn_100fc160();
    t2 = in_ecx;
    t3 = machine_edx;
    if ((t1 >> 8u & 0x10u) != 0u)
    {
        eax = t1;
        edx = t3;
        goto L_100872d9;
    }
    ecx = t2;
    edx = t3;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = KmItem_fn_100fc160();
    t5 = machine_edx;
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
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t6 = Help_UpdateFromFlags_inner_step(XI_CAST(unsigned char *, ecx + 0x20u), XI_CAST(uint32_t *, 0x80000000u), 0x80000000u);
        t7 = machine_edx;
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
                xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                (Help_wraps_help_message_table_get(XI_CAST(unsigned char *, ecx + 0x20u), 0x80000000u, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
                t10 = in_ecx;
                t11 = machine_edx;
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
                xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                (Help_UpdateFromFlags_inner_step_b(XI_CAST(uint32_t *, ecx + 0x20u), 0x80000000u), 0u);
                t8 = in_ecx;
                t9 = machine_edx;
                ecx = t8;
                edx = t9;
            }
        }
    }
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t12 = KmItem_fn_100fc160();
    t13 = in_ecx;
    t14 = machine_edx;
    if ((t12 & 0x200000u) != 0u)
    {
        eax = t12;
        edx = t14;
        goto L_10087346;
    }
    ecx = t13;
    edx = t14;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t15 = KmItem_fn_100fc160();
    t16 = machine_edx;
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
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t17 = Help_UpdateFromFlags_inner_step_a(XI_CAST(unsigned char *, ecx + 0x20u), 0x40000000u);
        t18 = machine_edx;
        eax = t17;
        ecx = (XI_GLOBAL(uint32_t, 0x105781f8u));
        edx = t18;
    }
    if ((uint8_t)ebx == 0u) goto L_10087384;
    if ((uint8_t)eax == 0u) goto L_100873ac;
    if (ecx == 0u) goto L_100873ac;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    (Help_UpdateFromFlags_inner_step_c(XI_CAST(uint32_t *, ecx + 0x20u), 0x40000000u), 0u);
    return;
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
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            (Help_wraps_help_message_table_get_a(XI_CAST(unsigned char *, ecx + 0x20u), 0x40000000u, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
            t19 = machine_edx;
            if ((XI_GLOBAL(uint32_t, 0x105781f8u)) != 0u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
                edx = t19;
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
                (forward_to_help_set_member_indirect_a_stub(eax, eax + 0x20u, machine_edx), 0u);
            }
        }
    }
L_100873ac: ;
    return;
}
