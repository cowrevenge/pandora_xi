/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102aa670.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshTriStripCalcVertexNormals_102aa670.h"
#include "SqVtx_ClearEntries_102a9f10.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqVec_Normalize_10274910.h"
#include "sq_debug_printf_102858b0.h"
#include "sq_vec3_copy_10274670.h"

uint32_t sqshTriStripCalcVertexNormals(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x60u;
double d10;
    double d11;
    double d12;
    double d14;
    double d15;
    double d16;
    double d18;
    double d19;
    double d20;
    double d21;
    double d22;
    double d24;
    double d25;
    double d26;
    double d27;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d38;
    double d39;
    double d42;
    double d43;
    double d44;
    double d45;
    double d46;
    double d47;
    double d48;
    double d49;
    double d50;
    double d57;
    double d6;
    double d7;
    double d8;
    uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_3c;
    uint32_t loc_40;
    uint32_t loc_50;
    uint32_t t1;
    uint32_t t13;
    uint32_t t17;
    uint32_t t2;
    uint32_t t23;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t37;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t5;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t58;
    uint32_t t59;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x102aa685u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebx = xi_ld32(pnx_sp0 + (-68)); *out_ebx = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_102aa685;
    case 0x102aa690u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebx = xi_ld32(pnx_sp0 + (-68)); *out_ebx = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_102aa690;
    case 0x102aa6a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102aa6a0;
    case 0x102aa6bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); goto E_102aa6bb;
    case 0x102aa6e7u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-80)); *out_ebp = xi_ld32(pnx_sp0 + (-80)); goto E_102aa6e7;
    case 0x102aa6ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_102aa6eb;
    case 0x102aa6fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_102aa6fc;
    case 0x102aa704u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102aa704;
    case 0x102aa708u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_102aa708;
    case 0x102aa84eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102aa84e;
    case 0x102aa853u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_102aa853;
    case 0x102aa864u: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_102aa864;
    case 0x102aa86cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102aa86c;
    case 0x102aa878u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_102aa878;
    case 0x102aa87cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_102aa87c;
    case 0x102aa8a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_102aa8a3;
    case 0x102aa8a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_102aa8a8;
    case 0x102aa8aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_102aa8ae;
    case 0x102aa8b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_102aa8b2;
    case 0x102aa8c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_102aa8c1;
    case 0x102aa9f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102aa9f1;
    case 0x102aa9fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_102aa9fd;
    case 0x102aaa0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_102aaa0c;
    case 0x102aaa22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_102aaa22;
    case 0x102aaa24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102aaa24;
    case 0x102aaa3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102aaa3f;
    case 0x102aaa46u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-76)); in_esi = xi_ld32(pnx_sp0 + (-72)); in_ebx = xi_ld32(pnx_sp0 + (-68)); *out_ebx = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-72)); goto E_102aaa46;
    case 0x102aaa6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); goto E_102aaa6c;
    default: break;
    }
E_102aa670:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (52)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_102aaa46;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
E_102aa685:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (20)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
        goto L_102aaa46;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
E_102aa690:
    xi_st32(pnx_sp0 + (-80), (uint32_t)(eax));
    *out_ecx = ecx;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    SqVtx_ClearEntries(XI_CAST(unsigned char *, 0u), 0u, 0u, (*out_edi), 0u, (*out_esi), (*out_edi), (*out_esi), pnx_esp, &pnx_callee_edi, &pnx_callee_esi);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (84)) == 0u)
    {
        ecx = t1;
        edx = t2;
E_102aa6a0:
        xi_st32(pnx_sp0 + (-80), (uint32_t)(0xe8u));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(0x103be980u));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(0xcu));
        t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (68));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(t3));
        *out_eax = t3;
        pnx_esp = pnx_sp0_src - 0x48u;
        t4 = (SqMem_AllocZeroed(t3, 0xcu, 0x103be980u, 0xe8u, ebp, 0u, edi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        xi_st32(XI_PTR(unsigned char *, arg1) + (84), (uint32_t)(t4));
    }
E_102aa6bb:
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (72))) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (72)) + 4u;
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (72))) + (0));
        loc_50 = in_ebp;
        loc_3c = 0u;
        loc_40 = xi_ld32(pnx_sp0 + (-64));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (72)) + 4u;
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (72))) + (0));
        esi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (52))) + (88));
        edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (52))) + (84));
E_102aa6e7:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(ecx));
        edx = 0u;
        ebp = 0u;
        loc_50 = in_ebp;
        loc_3c = 0u;
        loc_34 = 0u;
        loc_30 = 0u;
        loc_20 = ecx;
L_102aa6eb: ;
E_102aa6eb:
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-64), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (0)) <= 0)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            eax = eax + 4u;
            goto L_102aa853;
        }
        loc_40 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        eax = eax + 4u;
E_102aa6fc:
        edx = edx * 0xcu;
L_102aa708: ;
E_102aa708:
        t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t5));
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-48), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        d6 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + t5 * 0xcu + 8u)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 0xcu + 8u)));
        d7 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + t5 * 0xcu + 4u)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 0xcu + 4u)));
        d8 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + t5 * 0xcu)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 0xcu)));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(eax + 0xcu));
        t9 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t9));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(loc_40 - 3u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t9 * 3u));
        d10 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + t9 * 0xcu)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 0xcu)));
        xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)d10));
        d11 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + t9 * 0xcu + 4u)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 0xcu + 4u)));
        xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d11));
        d12 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + t9 * 0xcu + 8u)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 0xcu + 8u)));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(edx + 0xcu));
        xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
        t13 = edx + xi_ld32(XI_PTR(unsigned char *, arg1) + (84));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(t13));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(loc_3c + 1u));
        d14 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d12 * d7) - xi_fr(pnx_fcw, (double)(float)d11 * d6));
        xi_stf32(pnx_sp0 + (-24), (float)((float)d14));
        d15 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(float)d10 * d6) - xi_fr(pnx_fcw, d8 * d12));
        xi_stf32(pnx_sp0 + (-20), (float)((float)d15));
        d16 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d8 * (double)(float)d11) - xi_fr(pnx_fcw, (double)(float)d10 * d7));
        xi_stf32(pnx_sp0 + (-16), (float)((float)d16));
        t17 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        pnx_esp = pnx_sp0_src - 0x50u;
        (sq_vec3_copy(XI_CAST(uint32_t *, t13), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-24)))), 0u);
        d18 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-24)) + (double)xi_ldf32(XI_PTR(unsigned char *, esi + t17 * 0xcu)));
        xi_stf32(XI_PTR(unsigned char *, esi + t17 * 0xcu), (float)((float)d18));
        d19 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-20)) + (double)xi_ldf32(XI_PTR(unsigned char *, esi + t17 * 0xcu + 4u)));
        xi_stf32(XI_PTR(unsigned char *, esi + t17 * 0xcu + 4u), (float)((float)d19));
        d20 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-16)) + (double)xi_ldf32(XI_PTR(unsigned char *, esi + t17 * 0xcu + 8u)));
        xi_stf32(XI_PTR(unsigned char *, esi + t17 * 0xcu + 8u), (float)((float)d20));
        d21 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-24)) + (double)xi_ldf32(XI_PTR(unsigned char *, esi + t5 * 0xcu)));
        xi_stf32(XI_PTR(unsigned char *, esi + t5 * 0xcu), (float)((float)d21));
        d22 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-20)) + (double)xi_ldf32(XI_PTR(unsigned char *, esi + t5 * 0xcu + 4u)));
        xi_stf32(XI_PTR(unsigned char *, esi + t5 * 0xcu + 4u), (float)((float)d22));
        t23 = xi_ld32(pnx_sp0 + (-40));
        d24 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-16)) + (double)xi_ldf32(XI_PTR(unsigned char *, esi + t5 * 0xcu + 8u)));
        xi_stf32(XI_PTR(unsigned char *, esi + t5 * 0xcu + 8u), (float)((float)d24));
        d25 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-24)) + (double)xi_ldf32(XI_PTR(unsigned char *, esi + t23 * 4u)));
        xi_stf32(XI_PTR(unsigned char *, esi + t23 * 4u), (float)((float)d25));
        d26 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-20)) + (double)xi_ldf32(XI_PTR(unsigned char *, esi + t23 * 4u + 4u)));
        xi_stf32(XI_PTR(unsigned char *, esi + t23 * 4u + 4u), (float)((float)d26));
        d27 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-16)) + (double)xi_ldf32(XI_PTR(unsigned char *, esi + t23 * 4u + 8u)));
        xi_stf32(XI_PTR(unsigned char *, esi + t23 * 4u + 8u), (float)((float)d27));
        if (xi_ld32(pnx_sp0 + (-64)) != 0u)
        {
            eax = xi_ld32(pnx_sp0 + (-56));
            goto L_102aa704;
        }
        eax = xi_ld32(pnx_sp0 + (-56));
E_102aa84e:
L_102aa9f1: ;
E_102aa9f1:
        edx = xi_ld32(pnx_sp0 + (-60));
        ebp = xi_ld32(pnx_sp0 + (-44));
        loc_50 = xi_ld32(pnx_sp0 + (-80));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
L_102aa9fd: ;
E_102aa9fd:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(loc_20 - 1u));
        if (loc_20 != 1u)
        {
            loc_20 = loc_20 - 1u;
            goto L_102aa6eb;
        }
        ecx = loc_20 - 1u;
    }
E_102aaa0c:
    t51 = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t51));
    *out_ecx = ecx;
    *out_edx = t51;
    pnx_esp = pnx_sp0_src - 0x38u;
    pnx_gcall_at(pnx_esp, 0x102aa260u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(t51), (uint32_t)(uintptr_t)(loc_50), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-76))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-72))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-68))), (uint32_t)(uintptr_t)(loc_40), (uint32_t)(uintptr_t)(loc_3c));
    t52 = (*out_ecx);
    t53 = (*out_edx);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (68)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (68));
        edx = t53;
        ebp = xi_ld32(pnx_sp0 + (-80));
        goto L_102aaa6c;
    }
    ecx = t52;
    edx = t53;
    ebp = xi_ld32(pnx_sp0 + (-80));
E_102aaa22:
    esi = 0u;
    edi = 0u;
L_102aaa24: ;
E_102aaa24:
    t54 = edi + xi_ld32(XI_PTR(unsigned char *, arg1) + (84));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t54));
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4cu;
    (SqVec_Normalize(t54, edx, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t55 = (*out_ecx);
    t56 = (*out_edx);
    d57 = xi_fpop(pnx_st, pnx_top);
    if ((int32_t)(esi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (68)))
    {
        ecx = t55;
        edx = t56;
        esi = esi + 1u;
        edi = edi + 0xcu;
        goto L_102aaa24;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (68));
    edx = t56;
E_102aaa3f:
    *out_ebx = xi_ld32(pnx_sp0 + (-68));
    *out_esi = xi_ld32(pnx_sp0 + (-72));
    *out_edi = xi_ld32(pnx_sp0 + (-76));
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
L_102aa704: ;
E_102aa704:
    edx = xi_ld32(pnx_sp0 + (-36));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    goto L_102aa708;
L_102aa853: ;
E_102aa853:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(-ecx));
    if (-ecx == 0u)
    {
        loc_40 = -ecx;
        goto L_102aa9fd;
    }
    loc_40 = -ecx;
E_102aa864:
    ecx = 0u;
    edx = edx * 0xcu;
L_102aa878: ;
E_102aa878:
    if (ecx != 0u)
    {
E_102aa8a3:
        if (ecx != 1u)
        {
E_102aa8ae:
            xi_st32(pnx_sp0 + (-52), (uint32_t)(ebp));
            loc_34 = ebp;
        }
        else
        {
E_102aa8a8:
            xi_st32(pnx_sp0 + (-48), (uint32_t)(ebp));
            loc_30 = ebp;
        }
E_102aa8b2:
        xi_st32(pnx_sp0 + (-64), (uint32_t)(loc_40 - 1u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(-ecx));
        loc_40 = loc_40 - 1u;
        loc_24 = -ecx;
    }
    else
    {
E_102aa87c:
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-48), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
        t28 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t28));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(loc_40 - 3u));
        loc_34 = t28;
        loc_30 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        eax = eax + 8u;
        loc_40 = loc_40 - 3u;
        loc_24 = 1u;
    }
E_102aa8c1:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(eax + 4u));
    t29 = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 3u;
    d30 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 0xcu)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_30 * 0xcu)));
    d31 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_34 * 0xcu + 8u)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_30 * 0xcu + 8u)));
    d32 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_34 * 0xcu + 4u)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_30 * 0xcu + 4u)));
    d33 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_34 * 0xcu)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_30 * 0xcu)));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t29));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-44), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)d30));
    d34 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + t29 * 4u + 4u)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_30 * 0xcu + 4u)));
    xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d34));
    d35 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + t29 * 4u + 8u)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi + loc_30 * 0xcu + 8u)));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(loc_3c + 1u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    d36 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d35 * d32) - xi_fr(pnx_fcw, (double)(float)d34 * d31));
    xi_stf32(pnx_sp0 + (-24), (float)((float)d36));
    t37 = edx + xi_ld32(XI_PTR(unsigned char *, arg1) + (84));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t37));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edx + 0xcu));
    d38 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(float)d30 * d31) - xi_fr(pnx_fcw, d33 * d35));
    xi_stf32(pnx_sp0 + (-20), (float)((float)d38));
    d39 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d33 * (double)(float)d34) - xi_fr(pnx_fcw, (double)(float)d30 * d32));
    xi_stf32(pnx_sp0 + (-16), (float)((float)d39));
    t40 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    pnx_esp = pnx_sp0_src - 0x50u;
    (sq_vec3_copy(XI_CAST(uint32_t *, t37), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-24)))), 0u);
    t41 = xi_ld32(pnx_sp0 + (-40));
    d42 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-24)) + (double)xi_ldf32(XI_PTR(unsigned char *, esi + loc_30 * 0xcu)));
    xi_stf32(XI_PTR(unsigned char *, esi + loc_30 * 0xcu), (float)((float)d42));
    d43 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-20)) + (double)xi_ldf32(XI_PTR(unsigned char *, esi + loc_30 * 0xcu + 4u)));
    xi_stf32(XI_PTR(unsigned char *, esi + loc_30 * 0xcu + 4u), (float)((float)d43));
    d44 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-16)) + (double)xi_ldf32(XI_PTR(unsigned char *, esi + loc_30 * 0xcu + 8u)));
    xi_stf32(XI_PTR(unsigned char *, esi + loc_30 * 0xcu + 8u), (float)((float)d44));
    d45 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-24)) + (double)xi_ldf32(XI_PTR(unsigned char *, esi + loc_34 * 0xcu)));
    xi_stf32(XI_PTR(unsigned char *, esi + loc_34 * 0xcu), (float)((float)d45));
    d46 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-20)) + (double)xi_ldf32(XI_PTR(unsigned char *, esi + loc_34 * 0xcu + 4u)));
    xi_stf32(XI_PTR(unsigned char *, esi + loc_34 * 0xcu + 4u), (float)((float)d46));
    d47 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-16)) + (double)xi_ldf32(XI_PTR(unsigned char *, esi + loc_34 * 0xcu + 8u)));
    xi_stf32(XI_PTR(unsigned char *, esi + loc_34 * 0xcu + 8u), (float)((float)d47));
    d48 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-24)) + (double)xi_ldf32(XI_PTR(unsigned char *, esi + t41 * 4u)));
    xi_stf32(XI_PTR(unsigned char *, esi + t41 * 4u), (float)((float)d48));
    d49 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-20)) + (double)xi_ldf32(XI_PTR(unsigned char *, esi + t41 * 4u + 4u)));
    xi_stf32(XI_PTR(unsigned char *, esi + t41 * 4u + 4u), (float)((float)d49));
    d50 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-16)) + (double)xi_ldf32(XI_PTR(unsigned char *, esi + t41 * 4u + 8u)));
    xi_stf32(XI_PTR(unsigned char *, esi + t41 * 4u + 8u), (float)((float)d50));
    if (xi_ld32(pnx_sp0 + (-64)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-56));
        goto L_102aa86c;
    }
    eax = xi_ld32(pnx_sp0 + (-56));
    goto L_102aa9f1;
L_102aa86c: ;
E_102aa86c:
    ecx = xi_ld32(pnx_sp0 + (-36));
    edx = xi_ld32(pnx_sp0 + (-28));
    ebp = xi_ld32(pnx_sp0 + (-44));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    goto L_102aa878;
L_102aaa46: ;
E_102aaa46:
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0xe3u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x103be980u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x103b379cu));
    *out_ebx = arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x50u;
    t58 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t59 = (*out_ecx);
    t60 = (*out_edx);
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x103beae0u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x103beaa4u));
    *out_ebx = arg1;
    *out_edx = t60;
    pnx_esp = pnx_sp0_src - 0x58u;
    t61 = sq_debug_printf(0x103beaa4u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t62 = (*out_edx);
    eax = t61;
    edx = t62;
    ebp = in_ebp;
L_102aaa6c: ;
E_102aaa6c:
    *out_ebx = xi_ld32(pnx_sp0 + (-68));
    *out_esi = xi_ld32(pnx_sp0 + (-72));
    *out_edi = xi_ld32(pnx_sp0 + (-76));
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
}
