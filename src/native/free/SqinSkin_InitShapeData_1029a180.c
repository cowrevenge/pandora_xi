/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029a180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqinSkin_InitShapeData_1029a180.h"
#include "SqdfShape_Create_102aeeb0.h"
#include "sqMemPoolAlloc_10275da0.h"

void SqinSkin_InitShapeData(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (arg1 != 0u)
    {
        if (arg3 != 0u)
        {
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t1 = SqdfShape_Create(XI_CAST(unsigned char *, (*out_ecx)), in_df, in_ebp, in_ebx, edi, 0u, esi, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx);
            xi_st32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)(t1));
            xi_st32(XI_PTR(unsigned char *, t1) + (20), (uint32_t)(arg5));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (36))) + (40), (uint32_t)(arg2));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (36))) + (24), (uint32_t)(arg3));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (36))) + (32), (uint32_t)(arg4));
            t2 = (arg6 & 0xffffff00u) | (arg6 & 0xfdu);
            t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
            xi_st32(XI_PTR(unsigned char *, t3) + (52), (uint32_t)(t2));
            t4 = sqMemPoolAlloc(0u, 0x122u, 1u, arg2 * 0xcu, 0x103bc310u, in_df, in_ebp, in_ebx, edi, esi, edi, esi, (pnx_sp0_src - 0x24u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
            xi_st32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)(t4));
            esi = arg3;
            edi = t4;
            ecx = arg2 * 0xcu >> 2u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            ecx = arg2 * 0xcu & 3u;
            while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
            if (arg4 != 0u)
            {
                pnx_esp = pnx_sp0_src - 0x10u;
                t5 = sqMemPoolAlloc(0u, 0x125u, 1u, arg2 * 0xcu, 0x103bc310u, in_df, in_ebp, in_ebx, edi, esi, edi, esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
                xi_st32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)(t5));
                esi = arg4;
                edi = t5;
                ecx = arg2 * 0xcu >> 2u;
                while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                ecx = arg2 * 0xcu & 3u;
                while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
            }
            t6 = (xi_ld32(XI_PTR(unsigned char *, arg1) + (48)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (48)) | 1u);
            xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(t6));
        }
    }
    return;
}
