/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10053370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmGenerater_create_kill_task_10053370.h"
#include "CMoTask_Constructor_10074740.h"
#include "YmSchedulerTask_YmSchedulerTask_call_CMoTaskMng_InsertAfterCursor_on_static_object_10074a00.h"
#include "YmTask_fn_100748f0_100748f0.h"

void YmGenerater_create_kill_task(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld8(self + (220));
    xi_st32(self + (156), (uint32_t)(0u));
    xi_st32(self + (204), (uint32_t)(0u));
    xi_st32(self + (200), (uint32_t)(0u));
    if (!(t1 & 1u)) goto L_100533b8;
    if (xi_ld32(self + (168)) != 0u)
    {
        eax = xi_ld32(self + (168));
        xi_st32(XI_PTR(unsigned char *, eax) + (20), (uint32_t)(0u));
    }
    xi_st8(self + (220), (uint8_t)(xi_ld8(self + (220)) & 0xfeu));
    t2 = (xi_ld32(self + (216)) & 0xffff00ffu) | (uint8_t)(xi_ld32(self + (216)) >> 8u | 8u) << 8u;
    xi_st32(self + (216), (uint32_t)(t2));
    return;
L_100533b8: ;
    xi_st8(self + (220), (uint8_t)(xi_ld8(self + (220)) & 0xfeu));
    t3 = (xi_ld32(self + (216)) & 0xffff00ffu) | (uint8_t)(xi_ld32(self + (216)) >> 8u | 8u) << 8u;
    xi_st32(self + (216), (uint32_t)(t3));
    if (xi_ld32(self + (168)) == 0u)
    {
        ecx = xi_ld32(self + (168));
        edx = in_edx;
    }
    else
    {
        ecx = xi_ld32(self + (168));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t4 = in_ecx;
        t5 = machine_edx;
        xi_st32(self + (168), (uint32_t)(0u));
        ecx = t4;
        edx = t5;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    t6 = pnx_gcall(0x10028fd0u, 0x0u, 0u, 0u, 0u, 2u, 0x3du, 4u);
    t7 = machine_edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
    t8 = (YmTask_fn_100748f0(XI_CAST(struct YmTask *, t6), t7, &pnx_callee_edx), 0u);
    t9 = machine_edx;
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
;
    if (t6 == 0u)
    {
        eax = t8;
        edx = t9;
        edi = 0u;
    }
    else
    {
        eax = t8;
        edx = t9;
        edi = t6;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t10 = CMoTask_Constructor(XI_CAST(unsigned char *, edi), eax, edx, edx, &pnx_callee_eax, &pnx_callee_edx);
        t11 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0x1032b654u));
        xi_st8(XI_PTR(unsigned char *, edi) + (60), (uint8_t)(0u));
        eax = t10;
        edx = t11;
    }
    xi_st32(self + (168), (uint32_t)(edi));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    (YmSchedulerTask_YmSchedulerTask_call_CMoTaskMng_InsertAfterCursor_on_static_object(edi, eax, edx), 0u);
    t12 = machine_edx;
    t13 = xi_ld32(self + (20));
    xi_st32(XI_PTR(unsigned char *, edi) + (52), (uint32_t)(t13));
    t14 = xi_ld32(self + (20));
    xi_st32(XI_PTR(unsigned char *, edi) + (56), (uint32_t)(t14));
    t15 = xi_ld32(self + (20));
    xi_st32(XI_PTR(unsigned char *, edi) + (24), (uint32_t)(t15));
    xi_st32(XI_PTR(unsigned char *, edi) + (28), (uint32_t)(0x4d670000u));
    *out_edx = t12;
    return;
}
