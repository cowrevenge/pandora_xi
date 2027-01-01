/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102795c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmdModel_in_file_sqmdModel_b_102795c0.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "sqMemRealloc_10275eb0.h"
#include "sq_matrix44_copy_1027eb30.h"

uint32_t SqmdModel_in_file_sqmdModel_b(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t af;
    uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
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
    uint32_t zf;

    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + 0x58u)) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + 0x5cu)))
    {
        edi = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x58u));
    }
    else
    {
        edi = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x58u));
        t1 = edi * 4u + 4u;
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u));
        reg_eax = t2;
        *out_edx = in_edx;
        t3 = sqMemRealloc(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0x567u, t1, 0x103b37ecu, 0u, reg_eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x20u), t2, t1, 0x103b37ecu, 0x567u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
        ebx = t1;
        t5 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x4cu));
        xi_st32(XI_PTR(unsigned char *, arg1 + 0x54u), (uint32_t)(eax));
        reg_eax = eax;
        t6 = sqMemRealloc(0u, XI_CAST(unsigned char *, t5), 0x569u, ebx, 0x103b37ecu, 0u, reg_eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x30u), t5, ebx, 0x103b37ecu, 0x569u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t7 = (*out_ecx);
        eax = t6;
        ecx = t7;
        t8 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x50u));
        xi_st32(XI_PTR(unsigned char *, arg1 + 0x4cu), (uint32_t)(eax));
        reg_eax = eax;
        *out_edx = t8;
        t9 = sqMemRealloc(0u, XI_CAST(unsigned char *, ecx), 0x56bu, ebx, 0x103b37ecu, 0u, reg_eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x40u), t8, ebx, 0x103b37ecu, 0x56bu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        eax = t9;
        ecx = t10;
        edx = t11;
        xi_st32(XI_PTR(unsigned char *, arg1 + 0x50u), (uint32_t)(eax));
        t12 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x98u));
        reg_eax = t12;
        t13 = sqMemRealloc(0u, XI_CAST(unsigned char *, ecx), 0x56du, ebx, 0x103b37ecu, 0u, reg_eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x50u), t12, ebx, 0x103b37ecu, 0x56du, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        eax = t13;
        xi_st32(XI_PTR(unsigned char *, arg1 + 0x98u), (uint32_t)(eax));
    }
    xi_st32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u))), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x4cu))), (uint32_t)(arg2));
    t14 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x98u));
    xi_st32(XI_PTR(unsigned char *, edi * 4u + t14), (uint32_t)(arg4));
    if ((uint8_t)arg5 == 0u) goto L_102796ac;
    ecx = t14;
    reg_eax = (arg2 & 0xffffff00u) | (uint8_t)arg5;
    { pnx_callee_eax = reg_eax; t15 = (SqMem_AllocZeroed(1u, 0x40u, 0x103b37ecu, 0x574u, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    eax = t15;
    cf = 0u;
    pf = 0u;
    af = 0u;
    zf = 0u;
    sf = 0u;
    of = 0u;
    xi_st32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x50u))), (uint32_t)(eax));
    t16 = xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x50u))));
    ;
    ;
    ;
    ;
    ;
    ;
    sq_matrix44_copy(t16, arg3, 0u);
    t17 = xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u)))) | 0x20u;
    xi_st32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u))), (uint32_t)(t17));
    t18 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x58u)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x58u), (uint32_t)(t18));
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return t18;
L_102796ac: ;
    xi_st32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x50u))), (uint32_t)(arg3));
    t19 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x58u)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x58u), (uint32_t)(t19));
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return t19;
}
