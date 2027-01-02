/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10062f70 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "OnDeleteCasterSubA_vector_deleting_dtor_10062f70.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "OnDeleteCasterSubA_wraps_dtor_10060b10.h"

uintptr_t OnDeleteCasterSubA_vector_deleting_dtor(struct o_10062f70_0 *self, uint32_t flag, uint32_t eax, uint32_t ebp, uint32_t ecx, uint32_t edi, uintptr_t in_edx)
{
    XI_ENTER
    uintptr_t reg_eax = eax;
    uint32_t reg_ebp = ebp;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = edi;
    uintptr_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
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
    uintptr_t t9;
    if ((flag & 2u) == 0u)
    {
        goto L_10060bf9;
    }
    t1 = ((struct o_n21928 *)((unsigned char *)self - XI_BY(56, 60)))->f_0;
    if (((int32_t)((uint32_t)t1 - 1u)) < 0)
    {
        v_eax = (uint32_t)t1 - 1u;
        v_ecx = ((uint32_t)t1 << 5u) - (uint32_t)t1;
        edx = in_edx;
    }
    else
    {
        v_eax = (uint32_t)t1 - 1u;
        esi = (uintptr_t)(((unsigned char *)self - 52 + ((int32_t)((uint32_t)t1)) * XI_BY(124, 248)));
        edx = in_edx;
        v_edi = ((uint32_t)v_eax) + 1u;
    L_10060bd5:;
        reg_eax = v_eax;
        reg_edx = edx;
        t2 = (XI_AT(-20) OnDeleteCasterSubA_wraps_dtor((struct o_10060b10_0 *)(((struct o_10057fb0_v28707 *)((unsigned char *)((void *)esi) - XI_BY(124, 248)))), reg_edx, &reg_edx));
        t3 = reg_ecx;
        t4 = reg_edx;
        v_eax = t2;
        v_ecx = t3;
        edx = t4;
        esi = (uintptr_t)(((struct o_10057fb0_v28707 *)((unsigned char *)((void *)esi) - XI_BY(124, 248))));
        if (v_edi != 1u)
        {
            v_edi = v_edi - 1u;
            goto L_10060bd5;
        }
    }
    if (flag & 1u)
    {
        reg_edx = edx;
        Mem_FreeBlockMergeNeighbours(reg_edx, (uintptr_t)(((struct o_n21928 *)((unsigned char *)self - XI_BY(56, 60)))), &reg_edx);
        t5 = reg_edx;
        edx = t5;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = edi;
    reg_ebp = ebp;
    reg_edx = edx;
    return (uintptr_t)(((struct o_n21928 *)((unsigned char *)self - XI_BY(56, 60))));
L_10060bf9:;
    reg_eax = eax;
    reg_edx = in_edx;
    t6 = (XI_AT(-12) OnDeleteCasterSubA_wraps_dtor((struct o_10060b10_0 *)(((struct o_10057fb0_v28707 *)((unsigned char *)self - XI_BY(52, 104)))), reg_edx, &reg_edx));
    t7 = reg_ecx;
    t8 = reg_edx;
    v_eax = t6;
    v_ecx = t7;
    edx = t8;
    if (flag & 1u)
    {
        reg_edx = edx;
        Mem_FreeBlockMergeNeighbours(reg_edx, (uintptr_t)(((struct o_10057fb0_v28707 *)((unsigned char *)self - XI_BY(52, 104)))), &reg_edx);
        t9 = reg_edx;
        edx = t9;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = edi;
    reg_ebp = ebp;
    reg_edx = edx;
    return (uintptr_t)(((struct o_10057fb0_v28707 *)((unsigned char *)self - XI_BY(52, 104))));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnDeleteCasterSubA_vector_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a6) OnDeleteCasterSubA_vector_deleting_dtor((struct o_10062f70_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a7))))
