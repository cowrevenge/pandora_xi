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
    uint32_t reg_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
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

    t1 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdcu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xccu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc8u), (uint32_t)(0u));
    if (!(t1 & 1u)) goto L_100533b8;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa8u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa8u));
        xi_st32(XI_PTR(unsigned char *, eax + 0x14u), (uint32_t)(0u));
    }
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdcu), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdcu)) & 0xfeu));
    t2 = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd8u)) & 0xffff00ffu) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd8u)) >> 8u | 8u) << 8u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd8u), (uint32_t)(t2));
    return t2;
L_100533b8: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdcu), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdcu)) & 0xfeu));
    t3 = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd8u)) & 0xffff00ffu) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd8u)) >> 8u | 8u) << 8u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd8u), (uint32_t)(t3));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa8u)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa8u));
        edx = in_edx;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa8u));
        *out_edx = in_edx;
        pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx)) + 0x18u)), 0x12u, 0u, ecx, 0u, 1u, 1u);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa8u), (uint32_t)(0u));
        ecx = t4;
        edx = t5;
    }
    *out_edx = edx;
    t6 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0x3du, 4u, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx);
    t7 = (*out_edx);
    t8 = YmTask_fn_100748f0(XI_CAST(struct YmTask *, t6), t7, out_edx);
    t9 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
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
        t10 = CMoTask_Constructor(XI_CAST(unsigned char *, edi), eax, edx, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
        t11 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(0x1032b654u));
        xi_st8(XI_PTR(unsigned char *, edi + 0x3cu), (uint8_t)(0u));
        eax = t10;
        edx = t11;
    }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa8u), (uint32_t)(edi));
    *out_edx = edx;
    YmSchedulerTask_YmSchedulerTask_call_CMoTaskMng_InsertAfterCursor_on_static_object(edi, reg_eax, (pnx_sp0_src - 0x10u), out_edx);
    t12 = (*out_edx);
    t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(XI_PTR(unsigned char *, edi + 0x34u), (uint32_t)(t13));
    t14 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(XI_PTR(unsigned char *, edi + 0x38u), (uint32_t)(t14));
    t15 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(XI_PTR(unsigned char *, edi + 0x18u), (uint32_t)(t15));
    xi_st32(XI_PTR(unsigned char *, edi + 0x1cu), (uint32_t)(0x4d670000u));
    *out_edx = t12;
    return t14;
}
