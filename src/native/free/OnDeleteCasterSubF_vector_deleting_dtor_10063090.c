/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10063090 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "OnDeleteCasterSubF_vector_deleting_dtor_10063090.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "free_dt__Q215YmSchedulerTask36LockCasterMagic_2743ymschdecript_cppFv_10062600_10062600.h"

uintptr_t OnDeleteCasterSubF_vector_deleting_dtor(struct o_10063090_0 *self, uint32_t flag, uint32_t eax, uint32_t ebp, uint32_t ebx, uint32_t ecx, uint32_t edi, uintptr_t edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = eax;
    uint32_t reg_ebp = ebp;
    uint32_t reg_ebx = ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = edi;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t v_eax;
    uintptr_t v_ecx;
    uint32_t v_edi;
    uintptr_t v_edx;
    uintptr_t esi;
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
        goto L_10062748;
    }
    if (((int32_t)(((struct o_n21937 *)((unsigned char *)self - 56))->f_0 - 1u)) < 0)
    {
        v_eax = ((struct o_n21937 *)((unsigned char *)self - 56))->f_0 - 1u;
        v_ecx = ((struct o_n21937 *)((unsigned char *)self - 56))->f_0 * 0xfu;
        v_edx = edx;
    }
    else
    {
        v_eax = ((struct o_n21937 *)((unsigned char *)self - 56))->f_0 - 1u;
        esi = (uintptr_t)(((unsigned char *)self - 52 + ((int32_t)(((struct o_n21937 *)((unsigned char *)self - 56))->f_0)) * XI_BY(120, 188)));
        v_edx = edx;
        v_edi = ((uint32_t)v_eax) + 1u;
    L_10062724:;
        reg_eax = v_eax;
        *out_edx = v_edx;
        t1 = ((XI_AT(-20) free_dt__Q215YmSchedulerTask36LockCasterMagic_2743ymschdecript_cppFv_10062600((struct o_10060b10_0 *)(((struct o_10057fb0_v28707 *)((unsigned char *)((void *)esi) - XI_BY(120, 240)))), (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
        t2 = reg_ecx;
        t3 = (*out_edx);
        v_eax = t1;
        v_ecx = t2;
        v_edx = t3;
        esi = (uintptr_t)(((struct o_10057fb0_v28707 *)((unsigned char *)((void *)esi) - XI_BY(120, 240))));
        if (v_edi != 1u)
        {
            v_edi = v_edi - 1u;
            goto L_10062724;
        }
    }
    if (flag & 1u)
    {
        *out_edx = v_edx;
        Mem_FreeBlockMergeNeighbours((*out_edx), (uintptr_t)(((struct o_n21937 *)((unsigned char *)self - 56))), out_edx);
        t4 = (*out_edx);
        v_edx = t4;
    }
    reg_ebx = ebx;
    reg_esi = in_esi;
    reg_edi = edi;
    reg_ebp = ebp;
    *out_edx = v_edx;
    return (uintptr_t)(((struct o_n21937 *)((unsigned char *)self - 56)));
L_10062748:;
    reg_eax = eax;
    *out_edx = edx;
    t5 = ((XI_AT(-12) free_dt__Q215YmSchedulerTask36LockCasterMagic_2743ymschdecript_cppFv_10062600((struct o_10060b10_0 *)(((struct o_10057fb0_v28707 *)((unsigned char *)self - XI_BY(52, 104)))), (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t6 = reg_ecx;
    t7 = (*out_edx);
    v_eax = t5;
    v_ecx = t6;
    v_edx = t7;
    if (flag & 1u)
    {
        *out_edx = v_edx;
        Mem_FreeBlockMergeNeighbours((*out_edx), (uintptr_t)(((struct o_10057fb0_v28707 *)((unsigned char *)self - XI_BY(52, 104)))), out_edx);
        t8 = (*out_edx);
        v_edx = t8;
    }
    reg_ebx = ebx;
    reg_esi = in_esi;
    reg_edi = edi;
    reg_ebp = ebp;
    *out_edx = v_edx;
    return (uintptr_t)(((struct o_10057fb0_v28707 *)((unsigned char *)self - XI_BY(52, 104))));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnDeleteCasterSubF_vector_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a8) OnDeleteCasterSubF_vector_deleting_dtor((struct o_10063090_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9))))
