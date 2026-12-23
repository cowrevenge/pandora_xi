/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10295b90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmoKeyChannel_in_file_sqmoKeyChannel_b_10295b90.h"
#include "sqMemFree_10276110.h"
#include "sqMemPoolAlloc_10275da0.h"

void SqmoKeyChannel_in_file_sqmoKeyChannel_b(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(arg2));
    if (t1 == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = t1;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        sqMemFree(eax, 0x103bb964u, 0x109u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        ecx = t2;
        edx = t3;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t4 = sqMemPoolAlloc(0u, 1u, arg2 * 4u, 0x103bb964u, 0x10au, in_df, in_ebp, in_ebx, in_edi, in_esi, in_edi, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)(t4));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (48)) == 0u)
    {
        edx = t6;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (48));
        ecx = t5;
        edx = t6;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        sqMemFree(eax, 0x103bb964u, 0x10du, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t7 = (*out_edx);
        edx = t7;
    }
    t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (40)) * arg2 * 4u;
    pnx_esp = pnx_sp0_src - 0x8u;
    t9 = sqMemPoolAlloc(0u, 1u, t8, 0x103bb964u, 0x10eu, in_df, in_ebp, in_ebx, in_edi, in_esi, in_edi, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(t9));
    return;
}
