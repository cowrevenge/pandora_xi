/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029b330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmdSort_AllocLists_1029b330.h"
#include "sqMemPoolAlloc_10275da0.h"

void SqmdSort_AllocLists(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg3) + (72))) + (0));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg3) + (72));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t1));
    *out_eax = arg3;
    *out_ecx = arg1;
    *out_edx = t1 * 4u;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t3 = sqMemPoolAlloc(0u, 1u, t1 * 4u, 0x103bc66cu, 0xb3u, in_df, eax, in_ebp, in_ebx, ecx, edi, edx, esi, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t4 = in_ecx;
    t5 = in_edx;
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t3));
    if (t1 != 0u)
    {
        ecx = t4;
        edx = t5;
        esi = t2 + 4u;
        edi = t1;
L_1029b36d: ;
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (0)) <= 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            esi = esi + 4u;
            edi = edi - 1u;
            t9 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
            xi_st32(XI_PTR(unsigned char *, edi * 4u + t9), (uint32_t)(0u));
            edx = t9;
            esi = esi - eax * 4u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            esi = esi + 4u;
            edi = edi - 1u;
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
            t6 = sqMemPoolAlloc(0u, 1u, eax * 4u, 0x103bc66cu, 0xb7u, in_df, eax, in_ebp, in_ebx, ecx, edi, edx, esi, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
            t7 = in_edx;
            t8 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
            xi_st32(XI_PTR(unsigned char *, edi * 4u + t8), (uint32_t)(t6));
            ecx = t8;
            edx = t7;
            esi = eax * 4u + esi;
        }
        if (edi != 0u) goto L_1029b36d;
    }
    return;
}
