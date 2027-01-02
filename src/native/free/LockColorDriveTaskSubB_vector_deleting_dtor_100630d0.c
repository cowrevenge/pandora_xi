/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100630d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "LockColorDriveTaskSubB_vector_deleting_dtor_100630d0.h"
#include "LockColorDriveTaskSubB_vector_deleting_dtor_step_GetCaster_10061c30.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"

uintptr_t LockColorDriveTaskSubB_vector_deleting_dtor_100630d0(uint32_t in_eax, struct o_100630d0_1 *self, uintptr_t in_edx, uint32_t in_ebx, uint32_t in_esi, uint32_t in_edi, uint32_t in_ebp, uint32_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_ebx, uintptr_t *out_esi, uintptr_t *out_edi, uintptr_t *out_ebp)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    if ((arg_0x4 & 2u) == 0u)
    {
        goto L_10061d48;
    }
    if (((int32_t)(((struct o_n21937 *)((unsigned char *)self - 56))->f_0 - 1u)) < 0)
    {
        eax = ((struct o_n21937 *)((unsigned char *)self - 56))->f_0 - 1u;
        ecx = ((struct o_n21937 *)((unsigned char *)self - 56))->f_0 * 0xfu;
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_n21937 *)((unsigned char *)self - 56))->f_0 - 1u;
        esi = (uintptr_t)(((unsigned char *)self - 52 + ((int32_t)(((struct o_n21937 *)((unsigned char *)self - 56))->f_0)) * XI_BY(120, 188)));
        edx = in_edx;
        edi = ((uint32_t)eax) + 1u;
    L_10061d24:;
        reg_eax = eax;
        *out_edx = edx;
        t1 = ((XI_AT(-20) LockColorDriveTaskSubB_vector_deleting_dtor_step_GetCaster((struct o_10060b10_0 *)(((struct o_10057fb0_v28707 *)((unsigned char *)((void *)esi) - XI_BY(120, 240)))), (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
        t2 = (uint32_t)(*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
        esi = (uintptr_t)(((struct o_10057fb0_v28707 *)((unsigned char *)((void *)esi) - XI_BY(120, 240))));
        if (edi != 1u)
        {
            edi = edi - 1u;
            goto L_10061d24;
        }
    }
    if (arg_0x4 & 1u)
    {
        *out_edx = edx;
        Mem_FreeBlockMergeNeighbours((*out_edx), (uintptr_t)(((struct o_n21937 *)((unsigned char *)self - 56))), out_edx);
        t4 = (*out_edx);
        edx = t4;
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uintptr_t)(((struct o_n21937 *)((unsigned char *)self - 56)));
L_10061d48:;
    reg_eax = in_eax;
    *out_edx = in_edx;
    t5 = ((XI_AT(-12) LockColorDriveTaskSubB_vector_deleting_dtor_step_GetCaster((struct o_10060b10_0 *)(((struct o_10057fb0_v28707 *)((unsigned char *)self - XI_BY(52, 104)))), (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t6 = (uint32_t)(*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
    if (arg_0x4 & 1u)
    {
        *out_edx = edx;
        Mem_FreeBlockMergeNeighbours((*out_edx), (uintptr_t)(((struct o_10057fb0_v28707 *)((unsigned char *)self - XI_BY(52, 104)))), out_edx);
        t8 = (*out_edx);
        edx = t8;
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uintptr_t)(((struct o_10057fb0_v28707 *)((unsigned char *)self - XI_BY(52, 104))));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LockColorDriveTaskSubB_vector_deleting_dtor_100630d0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a8) LockColorDriveTaskSubB_vector_deleting_dtor_100630d0((a0), (struct o_100630d0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
