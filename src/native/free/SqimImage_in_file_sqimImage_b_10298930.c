/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10298930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqimImage_in_file_sqimImage_b_10298930.h"
#include "sqMemFree_10276110.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sq_debug_printf_102858b0.h"

void SqimImage_in_file_sqimImage_b(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (36)) * xi_ld32(XI_PTR(unsigned char *, arg1) + (28))) <= 0) goto L_10298a31;
    ebx = xi_ld32(XI_PTR(unsigned char *, arg1) + (36)) * xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = sqMemPoolAlloc(0u, 1u, (uint32_t)(uintptr_t)(ebx), 0x103bbc70u, 0x12du, in_df, eax, in_ebp, (uint32_t)(uintptr_t)(ebx), ecx, edi, edx, esi, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        edi = t1;
        loc_c = t1;
        goto L_10298991;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-28)));
    t4 = sq_debug_printf(0x103b379cu, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-36)));
    sq_debug_printf(0x103bbdb8u, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return;
L_10298991: ;
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
    t8 = t7 - (uint32_t)((int32_t)t7 >> 0x1fu);
    if ((int32_t)(uint32_t)((int32_t)t8 >> 1u) <= 0)
    {
        ecx = (uint32_t)((int32_t)t8 >> 1u);
        edx = t7 - 1u;
    }
    else
    {
        ecx = (uint32_t)((int32_t)t8 >> 1u);
        edx = t7 - 1u;
        eax = 0u;
        edx = edx * (uint32_t)(uintptr_t)(ebx);
        loc_8 = ecx;
        loc_4 = -(uint32_t)(uintptr_t)(ebx);
L_102989bc: ;
        t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
        esi = eax + t9;
        ecx = (uint32_t)(uintptr_t)(ebx) >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = (uint32_t)(uintptr_t)(ebx) & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        t10 = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
        esi = edx + t10;
        edi = eax + t10;
        ecx = (uint32_t)(uintptr_t)(ebx) >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = (uint32_t)(uintptr_t)(ebx) & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        t11 = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
        esi = loc_c;
        edi = edx + t11;
        ecx = (uint32_t)(uintptr_t)(ebx) >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = (uint32_t)(uintptr_t)(ebx) & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        if (loc_8 != 1u)
        {
            eax = eax + (uint32_t)(uintptr_t)(ebx);
            edx = edx + loc_4;
            edi = loc_c;
            loc_8 = loc_8 - 1u;
            goto L_102989b8;
        }
        ecx = loc_8 - 1u;
        edx = edx + loc_4;
        edi = loc_c;
    }
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-28)));
    sqMemFree(edi, 0x103bbc70u, 0x13eu, 0u, eax, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
L_10298a31: ;
    return;
L_102989b8: ;
    goto L_102989bc;
}
