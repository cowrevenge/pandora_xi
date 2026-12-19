/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102795c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmdModel_in_file_sqmdModel_b_102795c0.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "sqMemRealloc_10275eb0.h"
#include "sq_matrix44_copy_1027eb30.h"

void SqmdModel_in_file_sqmdModel_b(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t edi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (88)) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (92)))
    {
        edi = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
    }
    else
    {
        edi = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
        t1 = edi * 4u + 4u;
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (84));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t3 = (uint32_t)(uintptr_t)(sqMemRealloc(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t2, t1, 0x103b37ecu, 0x567u, in_eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), edi, in_edx, in_esi, in_eax, in_ebp, in_ebx, edi, in_edx, in_esi, t2, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
        t4 = (*out_edx);
        t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (76));
        xi_st32(XI_PTR(unsigned char *, arg1) + (84), (uint32_t)(t3));
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
        t6 = sqMemRealloc(0u, XI_CAST(unsigned char *, t5), t5, t1, 0x103b37ecu, 0x569u, in_eax, in_ebp, in_ebx, t5, edi, in_edx, in_esi, in_eax, in_ebp, in_ebx, edi, in_edx, in_esi, t5, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t7 = (*out_ecx);
        t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (80));
        xi_st32(XI_PTR(unsigned char *, arg1) + (76), (uint32_t)(t6));
        *out_edx = t8;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-24)));
        t9 = sqMemRealloc(0u, XI_CAST(unsigned char *, t7), t8, t1, 0x103b37ecu, 0x56bu, in_eax, in_ebp, in_ebx, t7, edi, in_edx, in_esi, in_eax, in_ebp, in_ebx, edi, in_edx, in_esi, t8, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, arg1) + (80), (uint32_t)(t9));
        t12 = xi_ld32(XI_PTR(unsigned char *, arg1) + (152));
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-40)));
        t13 = sqMemRealloc(0u, XI_CAST(unsigned char *, t10), t12, t1, 0x103b37ecu, 0x56du, in_eax, in_ebp, in_ebx, t10, edi, in_edx, in_esi, in_eax, in_ebp, in_ebx, edi, in_edx, in_esi, t12, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        xi_st32(XI_PTR(unsigned char *, arg1) + (152), (uint32_t)(t13));
    }
    xi_st32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (84))), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (76))), (uint32_t)(arg2));
    t14 = xi_ld32(XI_PTR(unsigned char *, arg1) + (152));
    xi_st32(XI_PTR(unsigned char *, edi * 4u + t14), (uint32_t)(arg4));
    if ((uint8_t)arg5 == 0u) goto L_102796ac;
    ecx = t14;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-4)));
    t15 = (SqMem_AllocZeroed(1u, 0x40u, 0x103b37ecu, 0x574u, 0u, ecx, edi, 0u, 0u, &pnx_callee_eax), 0u);
    xi_st32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (80))), (uint32_t)(t15));
    t16 = xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (80))));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    (sq_matrix44_copy(t16, arg3, 0u), 0u);
    t17 = xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (84)))) | 0x20u;
    xi_st32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (84))), (uint32_t)(t17));
    t18 = xi_ld32(XI_PTR(unsigned char *, arg1) + (88)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (88), (uint32_t)(t18));
    return;
L_102796ac: ;
    xi_st32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (80))), (uint32_t)(arg3));
    t19 = xi_ld32(XI_PTR(unsigned char *, arg1) + (88)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (88), (uint32_t)(t19));
    return;
}
