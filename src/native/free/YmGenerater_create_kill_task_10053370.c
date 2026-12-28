/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10053370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmGenerater_create_kill_task_10053370.h"
#include "CMoTask_Constructor_10074740.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "YmSchedulerTask_YmSchedulerTask_call_CMoTaskMng_InsertAfterCursor_on_static_object_10074a00.h"
#include "YmTask_fn_100748f0_100748f0.h"

uint32_t YmGenerater_create_kill_task(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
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
    return (uint32_t)(eax);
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        xi_st32(self + (168), (uint32_t)(0u));
        ecx = t4;
        edx = t5;
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t6 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0x3du, 4u, 0u, edi, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x10u;
    t8 = (YmTask_fn_100748f0(XI_CAST(struct YmTask *, t6), t7, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t9 = (*out_edx);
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
        pnx_esp = pnx_sp0_src - 0xcu;
        t10 = CMoTask_Constructor(XI_CAST(unsigned char *, edi), eax, edx, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
        t11 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0x1032b654u));
        xi_st8(XI_PTR(unsigned char *, edi) + (60), (uint8_t)(0u));
        eax = t10;
        edx = t11;
    }
    xi_st32(self + (168), (uint32_t)(edi));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    (YmSchedulerTask_YmSchedulerTask_call_CMoTaskMng_InsertAfterCursor_on_static_object(edi, eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t12 = (*out_edx);
    t13 = xi_ld32(self + (20));
    xi_st32(XI_PTR(unsigned char *, edi) + (52), (uint32_t)(t13));
    t14 = xi_ld32(self + (20));
    xi_st32(XI_PTR(unsigned char *, edi) + (56), (uint32_t)(t14));
    t15 = xi_ld32(self + (20));
    xi_st32(XI_PTR(unsigned char *, edi) + (24), (uint32_t)(t15));
    xi_st32(XI_PTR(unsigned char *, edi) + (28), (uint32_t)(0x4d670000u));
    *out_edx = t12;
    return (uint32_t)(eax);
}
