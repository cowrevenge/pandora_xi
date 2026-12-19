/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028ded0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqSnapRef_do_M4fInverse_1028ded0.h"
#include "M4fTransform_1027ef40.h"
#include "M4fTranspose_1027f090.h"
#include "SqVec_Normalize_10274910.h"
#include "sq_vec3_copy_10274670.h"
#include "sqinCluster_in_file_sqinCluster_shared_step_a_10274980.h"

void SqSnapRef_do_M4fInverse(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t arg_0x18, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[396];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 356;
double d14;
    double d20;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_e8;
    uint32_t loc_ec;
    uint32_t loc_f0;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x1028deeeu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-256)); in_esi = xi_ld32(pnx_sp0 + (-252)); in_ebp = xi_ld32(pnx_sp0 + (-248)); in_ebx = xi_ld32(pnx_sp0 + (-244)); *out_ebp = xi_ld32(pnx_sp0 + (-248)); *out_ebx = xi_ld32(pnx_sp0 + (-244)); *out_edi = xi_ld32(pnx_sp0 + (-256)); *out_esi = xi_ld32(pnx_sp0 + (-252)); goto E_1028deee;
    case 0x1028def4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-256)); in_esi = xi_ld32(pnx_sp0 + (-252)); in_ebp = xi_ld32(pnx_sp0 + (-248)); in_ebx = xi_ld32(pnx_sp0 + (-244)); *out_ebp = xi_ld32(pnx_sp0 + (-248)); *out_ebx = xi_ld32(pnx_sp0 + (-244)); *out_edi = xi_ld32(pnx_sp0 + (-256)); *out_esi = xi_ld32(pnx_sp0 + (-252)); goto E_1028def4;
    case 0x1028defbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-256)); in_esi = xi_ld32(pnx_sp0 + (-252)); in_ebp = xi_ld32(pnx_sp0 + (-248)); in_ebx = xi_ld32(pnx_sp0 + (-244)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); *out_ebp = xi_ld32(pnx_sp0 + (-248)); *out_ebx = xi_ld32(pnx_sp0 + (-244)); *out_edi = xi_ld32(pnx_sp0 + (-256)); *out_esi = xi_ld32(pnx_sp0 + (-252)); goto E_1028defb;
    case 0x1028deffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-256)); in_esi = xi_ld32(pnx_sp0 + (-252)); in_ebp = xi_ld32(pnx_sp0 + (-248)); in_ebx = xi_ld32(pnx_sp0 + (-244)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); *out_ebp = xi_ld32(pnx_sp0 + (-248)); *out_ebx = xi_ld32(pnx_sp0 + (-244)); *out_edi = xi_ld32(pnx_sp0 + (-256)); *out_esi = xi_ld32(pnx_sp0 + (-252)); goto E_1028deff;
    case 0x1028df05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-256)); in_esi = xi_ld32(pnx_sp0 + (-252)); in_ebp = xi_ld32(pnx_sp0 + (-248)); in_ebx = xi_ld32(pnx_sp0 + (-244)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); *out_ebp = xi_ld32(pnx_sp0 + (-248)); *out_ebx = xi_ld32(pnx_sp0 + (-244)); *out_edi = xi_ld32(pnx_sp0 + (-256)); *out_esi = xi_ld32(pnx_sp0 + (-252)); goto E_1028df05;
    case 0x1028df0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-256)); in_esi = xi_ld32(pnx_sp0 + (-252)); in_ebp = xi_ld32(pnx_sp0 + (-248)); in_ebx = xi_ld32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); *out_ebp = xi_ld32(pnx_sp0 + (-248)); *out_ebx = xi_ld32(pnx_sp0 + (-244)); *out_edi = xi_ld32(pnx_sp0 + (-256)); *out_esi = xi_ld32(pnx_sp0 + (-252)); goto E_1028df0c;
    case 0x1028df10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-256)); in_esi = xi_ld32(pnx_sp0 + (-252)); in_ebp = xi_ld32(pnx_sp0 + (-248)); in_ebx = xi_ld32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); *out_ebp = xi_ld32(pnx_sp0 + (-248)); *out_ebx = xi_ld32(pnx_sp0 + (-244)); *out_edi = xi_ld32(pnx_sp0 + (-256)); *out_esi = xi_ld32(pnx_sp0 + (-252)); goto E_1028df10;
    case 0x1028df14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-256)); in_esi = xi_ld32(pnx_sp0 + (-252)); in_ebp = xi_ld32(pnx_sp0 + (-248)); in_ebx = xi_ld32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); *out_ebp = xi_ld32(pnx_sp0 + (-248)); *out_ebx = xi_ld32(pnx_sp0 + (-244)); *out_edi = xi_ld32(pnx_sp0 + (-256)); *out_esi = xi_ld32(pnx_sp0 + (-252)); goto E_1028df14;
    case 0x1028df17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-256)); in_esi = xi_ld32(pnx_sp0 + (-252)); in_ebp = xi_ld32(pnx_sp0 + (-248)); in_ebx = xi_ld32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); *out_ebp = xi_ld32(pnx_sp0 + (-248)); *out_ebx = xi_ld32(pnx_sp0 + (-244)); *out_edi = xi_ld32(pnx_sp0 + (-256)); *out_esi = xi_ld32(pnx_sp0 + (-252)); goto E_1028df17;
    case 0x1028df1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-256)); in_esi = xi_ld32(pnx_sp0 + (-252)); in_ebp = xi_ld32(pnx_sp0 + (-248)); in_ebx = xi_ld32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); *out_ebp = xi_ld32(pnx_sp0 + (-248)); *out_ebx = xi_ld32(pnx_sp0 + (-244)); *out_edi = xi_ld32(pnx_sp0 + (-256)); *out_esi = xi_ld32(pnx_sp0 + (-252)); goto E_1028df1b;
    case 0x1028df1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-256)); in_esi = xi_ld32(pnx_sp0 + (-252)); in_ebp = xi_ld32(pnx_sp0 + (-248)); in_ebx = xi_ld32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); *out_ebp = xi_ld32(pnx_sp0 + (-248)); *out_ebx = xi_ld32(pnx_sp0 + (-244)); *out_edi = xi_ld32(pnx_sp0 + (-256)); *out_esi = xi_ld32(pnx_sp0 + (-252)); goto E_1028df1f;
    case 0x1028df22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-256)); in_esi = xi_ld32(pnx_sp0 + (-252)); in_ebp = xi_ld32(pnx_sp0 + (-248)); in_ebx = xi_ld32(pnx_sp0 + (-244)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); *out_ebp = xi_ld32(pnx_sp0 + (-248)); *out_ebx = xi_ld32(pnx_sp0 + (-244)); *out_edi = xi_ld32(pnx_sp0 + (-256)); *out_esi = xi_ld32(pnx_sp0 + (-252)); goto E_1028df22;
    case 0x1028df34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1028df34;
    case 0x1028df46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1028df46;
    case 0x1028df54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1028df54;
    case 0x1028df66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028df66;
    case 0x1028df7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_1028df7a;
    case 0x1028df99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028df99;
    case 0x1028dfb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028dfb1;
    case 0x1028dfcdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028dfcd;
    case 0x1028dfe6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028dfe6;
    case 0x1028dff0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1028dff0;
    case 0x1028e006u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028e006;
    case 0x1028e022u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028e022;
    case 0x1028e03eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028e03e;
    case 0x1028e048u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1028e048;
    case 0x1028e05eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028e05e;
    case 0x1028e073u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_1028e073;
    default: break;
    }
E_1028ded0:
    xi_st32(pnx_sp0 + (-244), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-248), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-252), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-256), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg_0xc) + (52)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0xc) + (52));
        ecx = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (52));
E_1028def4:
        t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (84));
        xi_st32(pnx_sp0 + (-232), (uint32_t)(t1));
        edx = t1;
        loc_e8 = t1;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0xc) + (52));
        ecx = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (52));
E_1028deee:
        xi_st32(pnx_sp0 + (-232), (uint32_t)(0u));
        edx = in_edx;
        loc_e8 = 0u;
    }
E_1028defb:
    if (ecx != 0u)
    {
E_1028df05:
        t2 = xi_ld32(XI_PTR(unsigned char *, ecx) + (84));
        xi_st32(pnx_sp0 + (-240), (uint32_t)(t2));
        edx = t2;
        loc_f0 = t2;
    }
    else
    {
E_1028deff:
        xi_st32(pnx_sp0 + (-240), (uint32_t)(0u));
        loc_f0 = 0u;
    }
E_1028df0c:
    if (eax != 0u)
    {
E_1028df14:
        ebp = xi_ld32(XI_PTR(unsigned char *, eax) + (88));
    }
    else
    {
E_1028df10:
        ebp = 0u;
    }
E_1028df17:
    if (ecx != 0u)
    {
E_1028df1f:
        ebx = xi_ld32(XI_PTR(unsigned char *, ecx) + (88));
    }
    else
    {
E_1028df1b:
        ebx = 0u;
    }
E_1028df22:
    t3 = arg_0x18;
    xi_st32(pnx_sp0 + (-260), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-264), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192));
    xi_st32(pnx_sp0 + (-328), xi_ld32(pnx_sp0 + (-256)));

    t4 = pnx_gcall(0x1027f100u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))), (uint32_t)(uintptr_t)(t3));
    eax = t4;
    esi = t3;
E_1028df34:
    xi_st32(pnx_sp0 + (-268), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    xi_st32(pnx_sp0 + (-272), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    xi_st32(pnx_sp0 + (256), xi_ld32(pnx_sp0 + (-264)));

    (M4fTranspose(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192)))), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    ecx = t5;
    edx = t6;
E_1028df46:
    xi_st32(pnx_sp0 + (-276), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-280), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (264), xi_ld32(pnx_sp0 + (-272)));

    (M4fTranspose(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), XI_CAST(uint32_t *, esi)), 0u);
E_1028df54:
    if ((int32_t)arg_0x4 > 0)
    {
        eax = arg_0x4;
E_1028df66:
        xi_st32(pnx_sp0 + (-236), (uint32_t)(eax));
        esi = arg_0x14;
        edi = arg_0x10 - arg_0x14;
        loc_ec = eax;
L_1028df7a: ;
E_1028df7a:
        t7 = xi_ld32(XI_PTR(unsigned char *, esi) + (0)) * 0xcu + xi_ld32(pnx_sp0 + (-232));
        xi_st32(pnx_sp0 + (-260), (uint32_t)(t7));
        t8 = arg_0x18;
        xi_st32(pnx_sp0 + (-264), (uint32_t)(t8));
        xi_st32(pnx_sp0 + (-268), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-204))));
        xi_st32(pnx_sp0 + (272), xi_ld32(pnx_sp0 + (-256)));

        (M4fTransform((uint32_t)(uintptr_t)(pnx_sp0 + (-204)), t8, t7, pnx_st, pnx_top, 0u), 0u);
E_1028df99:
        xi_st32(pnx_sp0 + (-272), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-204))));
        t9 = xi_ld32(XI_PTR(unsigned char *, edi + esi)) * 0xcu + xi_ld32(pnx_sp0 + (-240));
        xi_st32(pnx_sp0 + (-276), (uint32_t)(t9));
        xi_st32(pnx_sp0 + (256), xi_ld32(pnx_sp0 + (-268)));

        (sq_vec3_copy(XI_CAST(uint32_t *, t9), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-204)))), 0u);
E_1028dfb1:
        t10 = ebp + xi_ld32(XI_PTR(unsigned char *, esi) + (0)) * 0xcu;
        xi_st32(pnx_sp0 + (-280), (uint32_t)(t10));
        xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
        xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216))));
        xi_st32(pnx_sp0 + (268), xi_ld32(pnx_sp0 + (-276)));

        (M4fTransform((uint32_t)(uintptr_t)(pnx_sp0 + (-216)), (uint32_t)(uintptr_t)(pnx_sp0 + (-128)), t10, pnx_st, pnx_top, 0u), 0u);
E_1028dfcd:
        t11 = ebx + xi_ld32(XI_PTR(unsigned char *, edi + esi)) * 0xcu;
        xi_st32(pnx_sp0 + (-292), (uint32_t)(t11));
        xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216))));
        xi_st32(pnx_sp0 + (-300), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-228))));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-228));
        xi_st32(pnx_sp0 + (276), xi_ld32(pnx_sp0 + (-288)));

        (sqinCluster_in_file_sqinCluster_shared_step_a(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-228))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216))), XI_CAST(uint32_t *, t11)), 0u);
        t12 = (*out_ecx);
        t13 = (*out_edx);
        ecx = t12;
        edx = t13;
E_1028dfe6:
        xi_st32(pnx_sp0 + (-304), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-228))));
        xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-300)));

        (SqVec_Normalize((uint32_t)(uintptr_t)(pnx_sp0 + (-228)), ecx, edx, edx, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        d14 = xi_fpop(pnx_st, pnx_top);
        x0 = d14;
E_1028dff0:
        xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-228))));
        t15 = ebx + xi_ld32(XI_PTR(unsigned char *, edi + esi)) * 0xcu;
        xi_st32(pnx_sp0 + (-312), (uint32_t)(t15));
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-304)));

        (sq_vec3_copy(XI_CAST(uint32_t *, t15), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-228)))), 0u);
E_1028e006:
        t16 = ebx + xi_ld32(XI_PTR(unsigned char *, edi + esi)) * 0xcu;
        xi_st32(pnx_sp0 + (-316), (uint32_t)(t16));
        xi_st32(pnx_sp0 + (-320), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
        xi_st32(pnx_sp0 + (-324), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216))));
        xi_st32(pnx_sp0 + (304), xi_ld32(pnx_sp0 + (-312)));

        (M4fTransform((uint32_t)(uintptr_t)(pnx_sp0 + (-216)), (uint32_t)(uintptr_t)(pnx_sp0 + (-64)), t16, pnx_st, pnx_top, 0u), 0u);
E_1028e022:
        t17 = ebp + xi_ld32(XI_PTR(unsigned char *, esi) + (0)) * 0xcu;
        xi_st32(pnx_sp0 + (-260), (uint32_t)(t17));
        xi_st32(pnx_sp0 + (-264), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216))));
        xi_st32(pnx_sp0 + (-268), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-228))));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-228));
        xi_st32(pnx_sp0 + (312), xi_ld32(pnx_sp0 + (-256)));

        (sqinCluster_in_file_sqinCluster_shared_step_a(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-228))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216))), XI_CAST(uint32_t *, t17)), 0u);
        t18 = (*out_ecx);
        t19 = (*out_edx);
        ecx = t18;
        edx = t19;
E_1028e03e:
        xi_st32(pnx_sp0 + (-272), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-228))));
        xi_st32(pnx_sp0 + (256), xi_ld32(pnx_sp0 + (-268)));

        (SqVec_Normalize((uint32_t)(uintptr_t)(pnx_sp0 + (-228)), ecx, edx, edx, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        d20 = xi_fpop(pnx_st, pnx_top);
        x0 = d20;
E_1028e048:
        xi_st32(pnx_sp0 + (-276), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-228))));
        t21 = ebp + xi_ld32(XI_PTR(unsigned char *, esi) + (0)) * 0xcu;
        xi_st32(pnx_sp0 + (-280), (uint32_t)(t21));
        xi_st32(pnx_sp0 + (268), xi_ld32(pnx_sp0 + (-272)));

        (sq_vec3_copy(XI_CAST(uint32_t *, t21), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-228)))), 0u);
E_1028e05e:
        t22 = xi_ld32(pnx_sp0 + (-236)) - 1u;
        t23 = xi_ld32(pnx_sp0 + (-236));
        xi_st32(pnx_sp0 + (-236), (uint32_t)(t22));
        if (t23 != 1u)
        {
            esi = esi + 4u;
            loc_ec = t22;
            goto L_1028df7a;
        }
    }
E_1028e073:
    *out_ebx = xi_ld32(pnx_sp0 + (-244));
    *out_esi = xi_ld32(pnx_sp0 + (-252));
    *out_edi = xi_ld32(pnx_sp0 + (-256));
    *out_ebp = xi_ld32(pnx_sp0 + (-248));
    return;
}
