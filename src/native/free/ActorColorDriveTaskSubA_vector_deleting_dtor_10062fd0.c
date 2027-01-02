/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10062fd0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "ActorColorDriveTaskSubA_vector_deleting_dtor_10062fd0.h"
#include "ActorColorDriveTaskSubA_vector_deleting_dtor_step_GetCaster_10060c60.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"

uintptr_t ActorColorDriveTaskSubA_vector_deleting_dtor(struct o_10062fd0_0 *self, uint32_t flag, uint32_t eax, uint32_t ecx, uintptr_t edi, uint32_t esi, uintptr_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = edi;
    uintptr_t reg_edx = in_edx;
    uint32_t reg_esi = esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t in_ebx = 0u;
    uint32_t in_ebp = 0u;
    uintptr_t v_eax;
    uintptr_t v_ecx;
    uint32_t v_edi;
    uintptr_t edx;
    uintptr_t v_esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    if ((flag & 2u) == 0u)
    {
        goto L_10060eaa;
    }
    if (((int32_t)(((struct o_n21931 *)((unsigned char *)self - 56))->f_0 - 1u)) < 0)
    {
        v_eax = ((struct o_n21931 *)((unsigned char *)self - 56))->f_0 - 1u;
        v_ecx = (uintptr_t)(((struct o_10057fb0_v24426 *)((unsigned char *)self - XI_BY(52, 104))));
        edx = in_edx;
    }
    else
    {
        v_eax = ((struct o_n21931 *)((unsigned char *)self - 56))->f_0 - 1u;
        v_esi = (uintptr_t)(((unsigned char *)self - 52 + ((int32_t)(((struct o_n21931 *)((unsigned char *)self - 56))->f_0)) * XI_BY(144, 288)));
        edx = in_edx;
        v_edi = ((uint32_t)v_eax) + 1u;
    L_10060e83:;
        reg_eax = v_eax;
        reg_edx = edx;
        t1 = ((XI_AT(-20) ActorColorDriveTaskSubA_vector_deleting_dtor_step_GetCaster((struct o_10060c60_0 *)(((struct o_10057fb0_v24426 *)((unsigned char *)((void *)v_esi) - XI_BY(144, 288)))), reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, 0u, 0u, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, &reg_edx)), pnx_callee_eax);
        t2 = reg_ecx;
        t3 = reg_edx;
        v_eax = t1;
        v_ecx = t2;
        edx = t3;
        v_esi = (uintptr_t)(((struct o_10057fb0_v24426 *)((unsigned char *)((void *)v_esi) - XI_BY(144, 288))));
        if (v_edi != 1u)
        {
            v_edi = v_edi - 1u;
            goto L_10060e83;
        }
    }
    if (flag & 1u)
    {
        reg_edx = edx;
        Mem_FreeBlockMergeNeighbours(reg_edx, (uintptr_t)(((struct o_n21931 *)((unsigned char *)self - 56))), &reg_edx);
        t4 = reg_edx;
        edx = t4;
    }
    reg_ebx = in_ebx;
    reg_esi = esi;
    reg_edi = edi;
    reg_ebp = in_ebp;
    reg_edx = edx;
    return (uintptr_t)(((struct o_n21931 *)((unsigned char *)self - 56)));
L_10060eaa:;
    reg_eax = eax;
    reg_edx = in_edx;
    t5 = ((XI_AT(-12) ActorColorDriveTaskSubA_vector_deleting_dtor_step_GetCaster((struct o_10060c60_0 *)(((struct o_10057fb0_v24426 *)((unsigned char *)self - XI_BY(52, 104)))), reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, 0u, 0u, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, &reg_edx)), pnx_callee_eax);
    t6 = reg_ecx;
    t7 = reg_edx;
    v_eax = t5;
    v_ecx = t6;
    edx = t7;
    if (flag & 1u)
    {
        reg_edx = edx;
        Mem_FreeBlockMergeNeighbours(reg_edx, (uintptr_t)(((struct o_10057fb0_v24426 *)((unsigned char *)self - XI_BY(52, 104)))), &reg_edx);
        t8 = reg_edx;
        edx = t8;
    }
    reg_ebx = in_ebx;
    reg_esi = esi;
    reg_edi = edi;
    reg_ebp = in_ebp;
    reg_edx = edx;
    return (uintptr_t)(((struct o_10057fb0_v24426 *)((unsigned char *)self - XI_BY(52, 104))));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ActorColorDriveTaskSubA_vector_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a6) ActorColorDriveTaskSubA_vector_deleting_dtor((struct o_10062fd0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a7))))
