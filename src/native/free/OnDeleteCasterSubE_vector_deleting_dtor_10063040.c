/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10063040 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "OnDeleteCasterSubE_vector_deleting_dtor_10063040.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "OnDeleteCasterSubE_vector_deleting_dtor_step_GetCaster_10062460.h"

uintptr_t OnDeleteCasterSubE_vector_deleting_dtor(struct o_10063040_0 *self, uint32_t eax, uint32_t ebp, uint32_t ecx, uint32_t edi, uint32_t arg_0x4, uintptr_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    uint32_t in_eax = 0u;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t in_ebp = 0u;
    uintptr_t v_eax;
    uintptr_t v_ecx;
    uint32_t v_edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    if ((arg_0x4 & 2u) == 0u)
    {
        goto L_10062598;
    }
    if (((int32_t)(((struct o_n21937 *)((unsigned char *)self - 56))->f_0 - 1u)) < 0)
    {
        v_eax = ((struct o_n21937 *)((unsigned char *)self - 56))->f_0 - 1u;
        v_ecx = ((struct o_n21937 *)((unsigned char *)self - 56))->f_0 * 0xfu;
        edx = in_edx;
    }
    else
    {
        v_eax = ((struct o_n21937 *)((unsigned char *)self - 56))->f_0 - 1u;
        esi = (uintptr_t)(((unsigned char *)self - 52 + ((int32_t)(((struct o_n21937 *)((unsigned char *)self - 56))->f_0)) * XI_BY(120, 188)));
        edx = in_edx;
        v_edi = ((uint32_t)v_eax) + 1u;
    L_10062574:;
        reg_eax = v_eax;
        reg_edx = edx;
        t1 = ((XI_AT(-20) OnDeleteCasterSubE_vector_deleting_dtor_step_GetCaster((struct o_10060b10_0 *)(((struct o_10057fb0_v28707 *)((unsigned char *)((void *)esi) - XI_BY(120, 240)))), reg_edx, &pnx_callee_eax, &reg_edx)), pnx_callee_eax);
        t2 = reg_ecx;
        t3 = reg_edx;
        v_eax = t1;
        v_ecx = t2;
        edx = t3;
        esi = (uintptr_t)(((struct o_10057fb0_v28707 *)((unsigned char *)((void *)esi) - XI_BY(120, 240))));
        if (v_edi != 1u)
        {
            v_edi = v_edi - 1u;
            goto L_10062574;
        }
    }
    if (arg_0x4 & 1u)
    {
        reg_edx = edx;
        Mem_FreeBlockMergeNeighbours(reg_edx, (uintptr_t)(((struct o_n21937 *)((unsigned char *)self - 56))), &reg_edx);
        t4 = reg_edx;
        edx = t4;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    reg_edx = edx;
    return (uintptr_t)(((struct o_n21937 *)((unsigned char *)self - 56)));
L_10062598:;
    reg_eax = in_eax;
    reg_edx = in_edx;
    t5 = ((XI_AT(-12) OnDeleteCasterSubE_vector_deleting_dtor_step_GetCaster((struct o_10060b10_0 *)(((struct o_10057fb0_v28707 *)((unsigned char *)self - XI_BY(52, 104)))), reg_edx, &pnx_callee_eax, &reg_edx)), pnx_callee_eax);
    t6 = reg_ecx;
    t7 = reg_edx;
    v_eax = t5;
    v_ecx = t6;
    edx = t7;
    if (arg_0x4 & 1u)
    {
        reg_edx = edx;
        Mem_FreeBlockMergeNeighbours(reg_edx, (uintptr_t)(((struct o_10057fb0_v28707 *)((unsigned char *)self - XI_BY(52, 104)))), &reg_edx);
        t8 = reg_edx;
        edx = t8;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    reg_edx = edx;
    return (uintptr_t)(((struct o_10057fb0_v28707 *)((unsigned char *)self - XI_BY(52, 104))));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnDeleteCasterSubE_vector_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) OnDeleteCasterSubE_vector_deleting_dtor((struct o_10063040_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a6), (uintptr_t)(uintptr_t)(a7))))
