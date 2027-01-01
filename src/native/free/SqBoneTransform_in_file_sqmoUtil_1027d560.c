/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027d560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqBoneTransform_in_file_sqmoUtil_1027d560.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqmoFrameChannel_Create_wrapper_10294540.h"
#include "sqMemFree_10276110.h"
#include "sqmoKeyChannel_Sample_10292dd0.h"

uint32_t SqBoneTransform_in_file_sqmoUtil(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebx;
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

    t1 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu)) * xi_ld32(XI_PTR(unsigned char *, arg1 + 0x24u));
    *out_eax = t1;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); pnx_callee_eax = (*out_eax); t2 = (SqMem_AllocZeroed(t1, 4u, 0x103b4584u, 0x1d2u, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + 0x24u)) <= 0)
    {
        ebx = t2;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x24u));
        ecx = t3;
        edx = t4;
        ebx = t2;
        edi = 0u;
L_1027d58f: ;
        *out_eax = eax;
        t5 = sqmoKeyChannel_Sample(0u, XI_CAST(unsigned char *, ecx), edi, 0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x1cu), arg1, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu)) <= 0)
        {
            ecx = 0u;
            edx = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu));
            goto L_1027d5b5;
        }
        eax = t5;
        ecx = 0u;
        edx = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu));
L_1027d5a2: ;
        t6 = xi_ld32(XI_PTR(unsigned char *, eax + ecx * 4u));
        xi_st32(XI_PTR(unsigned char *, ebx + ecx * 4u + edx * edi * 4u), (uint32_t)(t6));
        if ((int32_t)(ecx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu)))
        {
            ecx = ecx + 1u;
            edx = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu));
            goto L_1027d5a2;
        }
        ecx = ecx + 1u;
        edx = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu));
L_1027d5b5: ;
        if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + 0x24u)))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x24u));
            edi = edi + 1u;
            goto L_1027d58f;
        }
    }
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x20u));
    t8 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu));
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x24u));
    *out_eax = t9;
    *out_ecx = t7;
    *out_edx = t8;
    { pnx_callee_eax = (*out_eax); t10 = (SqmoFrameChannel_Create_wrapper(t9, t8, t7, ebx, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x4cu)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x4cu));
        ecx = t11;
        edx = t12;
        edi = t10;
    }
    else
    {
        edx = t12;
        edi = t10;
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu)) <= 0)
        {
            eax = 0u;
            ecx = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu));
            goto L_1027d5f9;
        }
        eax = 0u;
L_1027d5e5: ;
        t13 = xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x4cu))));
        t14 = xi_ld32(XI_PTR(unsigned char *, edi + 0x34u));
        xi_st32(XI_PTR(unsigned char *, eax * 4u + t14), (uint32_t)(t13));
        if ((int32_t)(eax + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu)))
        {
            eax = eax + 1u;
            goto L_1027d5e5;
        }
        eax = eax + 1u;
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu));
        edx = t14;
    }
L_1027d5f9: ;
    *out_edx = edx;
    sqMemFree(ebx, 0x103b4584u, 0x1ecu, 0u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx);
    t15 = (*out_edx);
    *out_edx = t15;
    return edi;
}
