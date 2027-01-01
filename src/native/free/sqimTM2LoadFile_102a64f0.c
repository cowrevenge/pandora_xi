/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a64f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqimTM2LoadFile_102a64f0.h"
#include "sqimTM2BucketNew_102a67e0.h"
#include "sqimTM2LoadFile_do_ReturnZero_102a6260.h"
#include "sqimTM2LoadFile_in_file_sqimImageTM2_102a6450.h"
#include "sqimTM2LoadFile_inner_step_102a63e0.h"
#include "sqimTM2LoadFile_step_ReturnZero_a_102a6330.h"
#include "sqimTM2LoadFile_step_ReturnZero_b_102a62c0.h"
#include "SqimImage_in_file_sqimImage_b_10298930.h"
#include "fn_10311f70_10311f70.h"
#include "fn_10313de9_10313de9.h"
#include "fn_10313f6c_10313f6c.h"
#include "mdlview_printf_to_output_10291220.h"
#include "sqMemFree_10276110.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sq_debug_printf_102858b0.h"
#include "sqimTM2Composite_102a5d40.h"
#include "sqimTM2FindExisting_102a6840.h"
#include "sqimTM2LoadFile_step_ReturnZero_102a6970.h"

uint32_t sqimTM2LoadFile(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_5c;
    uint32_t loc_64;
    uint32_t loc_68;
    uint32_t loc_6c;
    uint32_t loc_70;
    uint32_t loc_74;
    uint32_t loc_78;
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
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x102a6513u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-108)); in_ebp = xi_ld32(pnx_sp0 + (-104)); in_ebx = xi_ld32(pnx_sp0 + (-100)); *out_ebp = xi_ld32(pnx_sp0 + (-104)); *out_ebx = xi_ld32(pnx_sp0 + (-100)); *out_esi = xi_ld32(pnx_sp0 + (-108)); goto E_102a6513;
    case 0x102a6525u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_102a6525;
    case 0x102a652cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_102a652c;
    case 0x102a6540u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6540;
    case 0x102a6542u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6542;
    case 0x102a654eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a654e;
    case 0x102a6560u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6560;
    case 0x102a6568u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6568;
    case 0x102a6580u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_5c = xi_ld32(pnx_sp0 + (-92)); goto E_102a6580;
    case 0x102a6589u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_102a6589;
    case 0x102a6593u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6593;
    case 0x102a6595u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); goto E_102a6595;
    case 0x102a65a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); goto E_102a65a8;
    case 0x102a65aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); goto E_102a65aa;
    case 0x102a65b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); goto E_102a65b6;
    case 0x102a65ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_5c = xi_ld32(pnx_sp0 + (-92)); goto E_102a65ec;
    case 0x102a65fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a65fb;
    case 0x102a660bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a660b;
    case 0x102a661cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a661c;
    case 0x102a6621u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6621;
    case 0x102a6670u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); goto E_102a6670;
    case 0x102a667du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); goto E_102a667d;
    case 0x102a6682u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); goto E_102a6682;
    case 0x102a66a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); goto E_102a66a3;
    case 0x102a66bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); goto E_102a66ba;
    case 0x102a66c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); goto E_102a66c4;
    case 0x102a66e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); goto E_102a66e0;
    case 0x102a66f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); goto E_102a66f7;
    case 0x102a6720u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); goto E_102a6720;
    case 0x102a672cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); goto E_102a672c;
    case 0x102a6736u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); goto E_102a6736;
    case 0x102a6768u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_74 = xi_ld32(pnx_sp0 + (-116)); goto E_102a6768;
    case 0x102a677bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); goto E_102a677b;
    case 0x102a677fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); goto E_102a677f;
    case 0x102a6792u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); goto E_102a6792;
    case 0x102a67a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a67a9;
    case 0x102a67bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a67bd;
    default: break;
    }

    xi_st32(pnx_sp0 + (-100), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0x1036bf68u));
    t1 = arg_0x8;
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t1));
    *out_edx = in_edx;
    t2 = mdlview_printf_to_output(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t1, 0x1036bf68u, in_af, in_cf, in_df, (*out_eax), (*out_edi), in_of, in_pf, in_sf, in_zf, (*out_edi), (pnx_sp0_src - 0x7cu), out_ecx, &pnx_callee_edi);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    arg_0x8 = t2;
    if (t2 == 0u)
    {
        eax = t2;
        loc_64 = in_ebx;
        loc_68 = in_ebp;
        loc_6c = in_esi;
        loc_70 = in_edi;
        goto L_102a6589;
    }
    ecx = t3;
    edx = t4;
    ebp = t1;
    esi = t2;
    E_102a6513: ;
    xi_st32(pnx_sp0 + (-116), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-88))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-88));
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-112), (uint32_t)(in_edi)); pnx_callee_eax = (*out_eax); t5 = (sqimTM2LoadFile_do_ReturnZero((uint32_t)(pnx_sp0_src + (uint32_t)(-88)), esi, (*out_esi), (pnx_sp0_src - 0x7cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if ((uint8_t)t5 == 0u)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        edi = in_edi;
        goto L_102a6580;
    }
    eax = t5;
    ecx = t6;
    edx = t7;
    E_102a6525: ;
    if (xi_ld8(pnx_sp0 + (-83)) != 1u)
    {
        edi = in_edi;
    }
    else
    {
    E_102a652c: ;
        xi_st32(pnx_sp0 + (-116), (uint32_t)(esi));
        *out_eax = eax;
        { xi_st32(pnx_sp0 + (-112), (uint32_t)(xi_ld32(pnx_sp0 + (-112)))); xi_st32(pnx_sp0 + (-108), (uint32_t)(xi_ld32(pnx_sp0 + (-108)))); pnx_callee_eax = (*out_eax); *out_edx = edx; t8 = (fn_10313de9(esi, (*out_ebx), (*out_edi), (*out_esi), in_zf, (pnx_sp0_src - 0x78u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t9 = (*out_edx);
        if ((int32_t)(0x80u - t8) <= 0)
        {
            eax = t8;
            edx = t9;
            edi = in_edi;
        }
        else
        {
            eax = t8;
            ecx = 0x80u - t8;
            edx = t9;
    E_102a6540: ;
            edi = ecx;
L_102a6542: ;
    E_102a6542: ;
            xi_st32(pnx_sp0 + (-116), (uint32_t)(esi));
            *out_eax = eax;
            *out_ecx = ecx;
            { xi_st32(pnx_sp0 + (-112), (uint32_t)(xi_ld32(pnx_sp0 + (-112)))); xi_st32(pnx_sp0 + (-108), (uint32_t)(xi_ld32(pnx_sp0 + (-108)))); t10 = fn_10313f6c(esi, (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x78u), &pnx_callee_eax, out_ecx, out_edx); }
            t11 = (*out_ecx);
            t12 = (*out_edx);
            if (edi != 1u)
            {
                eax = t10;
                ecx = t11;
                edx = t12;
                edi = edi - 1u;
                goto L_102a6542;
            }
            eax = t10;
            edx = t12;
            edi = edi - 1u;
        }
    }
    E_102a654e: ;
    xi_st32(pnx_sp0 + (-116), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
    *out_eax = eax;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-48));
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-112), (uint32_t)(xi_ld32(pnx_sp0 + (-112)))); pnx_callee_eax = (*out_eax); t13 = (sqimTM2LoadFile_step_ReturnZero_b((uint32_t)(pnx_sp0_src + (uint32_t)(-48)), esi, (*out_esi), (pnx_sp0_src - 0x7cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if ((uint8_t)t13 == 0u)
    {
        eax = t13;
        ecx = t14;
        edx = t15;
        goto L_102a6580;
    }
    ecx = t14;
    edx = t15;
    E_102a6560: ;
    if ((uint8_t)xi_ld32(pnx_sp0 + (-31)) <= 1u) goto L_102a6593;
    eax = xi_ld32(pnx_sp0 + (-31));
    E_102a6568: ;
    xi_st32(pnx_sp0 + (-116), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint8_t)eax));
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-72))));
    *out_eax = (uint8_t)eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-72));
    { xi_st32(pnx_sp0 + (-112), (uint32_t)(xi_ld32(pnx_sp0 + (-112)))); pnx_callee_eax = (*out_eax); t16 = (sqimTM2LoadFile_step_ReturnZero_a((uint32_t)(pnx_sp0_src + (uint32_t)(-72)), (uint8_t)eax, esi, (*out_esi), (pnx_sp0_src - 0x80u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if (t16 != 0u)
    {
        eax = t16;
        edx = t18;
        goto L_102a6595;
    }
    eax = t16;
    ecx = t17;
    edx = t18;
L_102a6580: ;
    E_102a6580: ;
    xi_st32(pnx_sp0 + (-116), (uint32_t)(esi));
    *out_edi = edi;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-112), (uint32_t)(xi_ld32(pnx_sp0 + (-112)))); xi_st32(pnx_sp0 + (-108), (uint32_t)(xi_ld32(pnx_sp0 + (-108)))); t81 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, (*out_edi), edx, (pnx_sp0_src - 0x78u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx); }
    eax = t81;
    loc_64 = xi_ld32(pnx_sp0 + (-100));
    loc_68 = xi_ld32(pnx_sp0 + (-104));
    loc_6c = xi_ld32(pnx_sp0 + (-108));
    loc_70 = xi_ld32(pnx_sp0 + (-112));
L_102a6589: ;
    E_102a6589: ;
    *out_ebx = loc_64;
    *out_esi = loc_6c;
    *out_edi = loc_70;
    *out_ebp = loc_68;
    return eax & 0xffffff00u;
L_102a6593: ;
    E_102a6593: ;
    eax = 0u;
L_102a6595: ;
    E_102a6595: ;
    if ((int32_t)((uint16_t)xi_ld32(pnx_sp0 + (-36)) - eax - 0x30u) > 0)
    {
        ecx = (uint16_t)xi_ld32(pnx_sp0 + (-36)) - eax - 0x30u;
    E_102a65a8: ;
        edi = ecx;
L_102a65aa: ;
    E_102a65aa: ;
        xi_st32(pnx_sp0 + (-116), (uint32_t)(esi));
        *out_eax = eax;
        *out_ecx = ecx;
        { xi_st32(pnx_sp0 + (-112), (uint32_t)(xi_ld32(pnx_sp0 + (-112)))); xi_st32(pnx_sp0 + (-108), (uint32_t)(xi_ld32(pnx_sp0 + (-108)))); t19 = fn_10313f6c(esi, (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x78u), &pnx_callee_eax, out_ecx, out_edx); }
        t20 = (*out_ecx);
        t21 = (*out_edx);
        if (edi != 1u)
        {
            eax = t19;
            ecx = t20;
            edx = t21;
            edi = edi - 1u;
            goto L_102a65aa;
        }
        edx = t21;
    }
    E_102a65b6: ;
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-96))));
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-96));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-48));
    t22 = sqimTM2LoadFile_inner_step((uint32_t)(pnx_sp0_src + (uint32_t)(-48)), (uint32_t)(pnx_sp0_src + (uint32_t)(-96)));
    t23 = (*out_ecx);
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t22));
    if ((int32_t)((uint32_t)(uint16_t)xi_ld32(pnx_sp0 + (-26)) * (uint16_t)xi_ld32(pnx_sp0 + (-28)) * t22) <= 0)
    {
        eax = t22;
        ecx = t23;
        edx = (uint16_t)xi_ld32(pnx_sp0 + (-28));
        edi = (uint32_t)(uint16_t)xi_ld32(pnx_sp0 + (-26)) * (uint16_t)xi_ld32(pnx_sp0 + (-28)) * t22;
        goto L_102a6580;
    }
    eax = t22;
    ecx = t23;
    edx = (uint16_t)xi_ld32(pnx_sp0 + (-28));
    ebx = t22;
    edi = (uint32_t)(uint16_t)xi_ld32(pnx_sp0 + (-26)) * (uint16_t)xi_ld32(pnx_sp0 + (-28)) * t22;
    loc_5c = t22;
    E_102a65ec: ;
    xi_st32(pnx_sp0 + (-116), (uint32_t)(ebp));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t24 = sqimTM2FindExisting(0u, XI_CAST(unsigned char *, ecx), ebp, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x78u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t25 = (*out_ecx);
    t26 = (*out_edx);
    if (t24 == 0u)
    {
        eax = t24;
        ecx = t25;
        edx = t26;
        ebp = t24;
    }
    else
    {
        edx = t26;
        ebp = t24;
    E_102a65fb: ;
        if (xi_ld32(XI_PTR(unsigned char *, ebp + 0x1cu)) != (uint16_t)xi_ld32(pnx_sp0 + (-28)))
        {
            eax = (uint16_t)xi_ld32(pnx_sp0 + (-28));
            ecx = xi_ld32(XI_PTR(unsigned char *, ebp + 0x1cu));
            goto L_102a6621;
        }
    E_102a660b: ;
        if (xi_ld32(XI_PTR(unsigned char *, ebp + 0x20u)) != (uint16_t)xi_ld32(pnx_sp0 + (-26)))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ebp + 0x20u));
            ecx = (uint16_t)xi_ld32(pnx_sp0 + (-26));
            goto L_102a6621;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, ebp + 0x20u));
        ecx = (uint16_t)xi_ld32(pnx_sp0 + (-26));
    E_102a661c: ;
        if (xi_ld32(XI_PTR(unsigned char *, ebp + 0x24u)) == ebx) goto L_102a6670;
L_102a6621: ;
    E_102a6621: ;
        xi_st32(pnx_sp0 + (-116), (uint32_t)(0x103be1f8u));
        *out_ebx = ebx;
        *out_ecx = ecx;
        { xi_st32(pnx_sp0 + (-112), (uint32_t)(xi_ld32(pnx_sp0 + (-112)))); sq_debug_printf(0x103be1f8u, (pnx_sp0_src - 0x78u), &pnx_callee_eax, out_ecx, out_edx); }
        t27 = (*out_ecx);
        xi_st32(pnx_sp0 + (-120), (uint32_t)(ebx));
        t28 = (uint16_t)xi_ld32(pnx_sp0 + (-26));
        xi_st32(pnx_sp0 + (-124), (uint32_t)(t28));
        t29 = (uint16_t)xi_ld32(pnx_sp0 + (-28));
        xi_st32(pnx_sp0 + (-128), (uint32_t)(t29));
        xi_st32(pnx_sp0 + (-132), (uint32_t)(0x103be1d8u));
        *out_ebx = ebx;
        { xi_st32(pnx_sp0 + (-128), (uint32_t)(t29)); sq_debug_printf(0x103be1d8u, (pnx_sp0_src - 0x88u), &pnx_callee_eax, out_ecx, out_edx); }
        t30 = xi_ld32(XI_PTR(unsigned char *, ebp + 0x24u));
        xi_st32(pnx_sp0 + (-136), (uint32_t)(t30));
        t31 = xi_ld32(XI_PTR(unsigned char *, ebp + 0x20u));
        xi_st32(pnx_sp0 + (-140), (uint32_t)(t31));
        t32 = xi_ld32(XI_PTR(unsigned char *, ebp + 0x1cu));
        xi_st32(pnx_sp0 + (-144), (uint32_t)(t32));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0x103be1b8u));
        *out_ebx = ebx;
        *out_eax = t32;
        *out_ecx = t30;
        *out_edx = t31;
        { xi_st32(pnx_sp0 + (-144), (uint32_t)(t32)); t33 = sq_debug_printf(0x103be1b8u, (pnx_sp0_src - 0x98u), &pnx_callee_eax, out_ecx, out_edx); }
        t34 = (*out_ecx);
        t35 = (*out_edx);
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0x103be1a4u));
        *out_ebx = ebx;
        *out_ecx = t34;
        *out_edx = t35;
        { xi_st32(pnx_sp0 + (-148), (uint32_t)(0x103be1b8u)); t36 = sq_debug_printf(0x103be1a4u, (pnx_sp0_src - 0x9cu), &pnx_callee_eax, out_ecx, out_edx); }
        t37 = (*out_ecx);
        t38 = (*out_edx);
        eax = t36;
        ecx = t37;
        edx = t38;
        ebp = 0u;
    }
L_102a6670: ;
    E_102a6670: ;
    if (xi_ld32(pnx_sp0 + (-96)) == 3u)
    {
        ebx = xi_ld32(pnx_sp0 + (-96));
        goto L_102a6682;
    }
    ebx = xi_ld32(pnx_sp0 + (-96));
    E_102a667d: ;
    if (ebx != 4u) goto L_102a66c4;
L_102a6682: ;
    E_102a6682: ;
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0x481u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0x103bde10u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(ebx << 8u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(1u));
    *out_eax = eax;
    *out_ecx = ebx << 8u;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-112), (uint32_t)(xi_ld32(pnx_sp0 + (-112)))); xi_st32(pnx_sp0 + (-108), (uint32_t)(xi_ld32(pnx_sp0 + (-108)))); xi_st32(pnx_sp0 + (-104), (uint32_t)(xi_ld32(pnx_sp0 + (-104)))); xi_st32(pnx_sp0 + (-100), (uint32_t)(xi_ld32(pnx_sp0 + (-100)))); xi_st32(pnx_sp0 + (-96), (uint32_t)(xi_ld32(pnx_sp0 + (-96)))); pnx_callee_eax = (*out_eax); t39 = sqMemPoolAlloc(0u, 0x481u, 1u, ebx << 8u, 0x103bde10u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x84u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t40 = (*out_ecx);
    t41 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x38u), (uint32_t)(t39));
    if (t39 != 0u)
    {
        eax = t39;
        ecx = t40;
        edx = t41;
        goto L_102a66ba;
    }
    eax = t39;
    ecx = t40;
    E_102a66a3: ;
    t42 = arg_0x8;
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t42));
    *out_edi = edi;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-112), (uint32_t)(xi_ld32(pnx_sp0 + (-112)))); xi_st32(pnx_sp0 + (-108), (uint32_t)(xi_ld32(pnx_sp0 + (-108)))); t43 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), t42, (*out_edi), t42, (pnx_sp0_src - 0x78u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx); }
    *out_ebx = xi_ld32(pnx_sp0 + (-100));
    *out_esi = xi_ld32(pnx_sp0 + (-108));
    *out_edi = xi_ld32(pnx_sp0 + (-112));
    *out_ebp = xi_ld32(pnx_sp0 + (-104));
    return t43 & 0xffffff00u;
L_102a66ba: ;
    E_102a66ba: ;
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x30u), (uint32_t)(ebx));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x34u), (uint32_t)(0x100u));
L_102a66c4: ;
    E_102a66c4: ;
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0x48bu));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0x103bde10u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(1u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-112), (uint32_t)(xi_ld32(pnx_sp0 + (-112)))); xi_st32(pnx_sp0 + (-108), (uint32_t)(xi_ld32(pnx_sp0 + (-108)))); xi_st32(pnx_sp0 + (-104), (uint32_t)(xi_ld32(pnx_sp0 + (-104)))); xi_st32(pnx_sp0 + (-100), (uint32_t)(xi_ld32(pnx_sp0 + (-100)))); xi_st32(pnx_sp0 + (-96), (uint32_t)(xi_ld32(pnx_sp0 + (-96)))); pnx_callee_eax = (*out_eax); t44 = sqMemPoolAlloc(0u, 0x48bu, 1u, edi, 0x103bde10u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x84u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t45 = (*out_ecx);
    t46 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x28u), (uint32_t)(t44));
    if (t44 != 0u) goto L_102a66f7;
    ecx = t45;
    edx = t46;
    E_102a66e0: ;
    t47 = arg_0x8;
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t47));
    *out_edi = edi;
    *out_eax = t47;
    { xi_st32(pnx_sp0 + (-112), (uint32_t)(xi_ld32(pnx_sp0 + (-112)))); xi_st32(pnx_sp0 + (-108), (uint32_t)(xi_ld32(pnx_sp0 + (-108)))); t48 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), t47, (*out_edi), edx, (pnx_sp0_src - 0x78u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx); }
    *out_ebx = xi_ld32(pnx_sp0 + (-100));
    *out_esi = xi_ld32(pnx_sp0 + (-108));
    *out_edi = xi_ld32(pnx_sp0 + (-112));
    *out_ebp = xi_ld32(pnx_sp0 + (-104));
    return t48 & 0xffffff00u;
L_102a66f7: ;
    E_102a66f7: ;
    t49 = xi_ld32(pnx_sp0 + (-92));
    t50 = xi_ld32(pnx_sp0 + (-28));
    t51 = xi_ld32(pnx_sp0 + (-26));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x24u), (uint32_t)(t49));
    t52 = xi_ld8(pnx_sp0 + (-31));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x1cu), (uint32_t)((uint16_t)t50));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x20u), (uint32_t)((uint16_t)t51));
    if ((uint8_t)t52 <= 1u)
    {
        edx = (uint16_t)t51;
    E_102a672c: ;
        t55 = arg_0x8;
        xi_st32(pnx_sp0 + (-116), (uint32_t)(t55));
        t56 = xi_ld32(pnx_sp0 + (-40));
        xi_st32(pnx_sp0 + (-120), (uint32_t)(t56));
        eax = t55;
        ecx = t56;
        loc_78 = t56;
        loc_74 = t55;
    }
    else
    {
        eax = (t49 & 0xffffff00u) | t52;
    E_102a6720: ;
        t53 = arg_0x8;
        xi_st32(pnx_sp0 + (-116), (uint32_t)(t53));
        t54 = xi_ld32(pnx_sp0 + (-56));
        xi_st32(pnx_sp0 + (-120), (uint32_t)(t54));
        ecx = t53;
        edx = t54;
        loc_78 = t54;
        loc_74 = t53;
    }
    E_102a6736: ;
    *out_eax = eax;
    *out_ecx = ecx;
    { xi_st32(pnx_sp0 + (-112), (uint32_t)(xi_ld32(pnx_sp0 + (-112)))); xi_st32(pnx_sp0 + (-108), (uint32_t)(xi_ld32(pnx_sp0 + (-108)))); xi_st32(pnx_sp0 + (-104), (uint32_t)(xi_ld32(pnx_sp0 + (-104)))); pnx_callee_eax = (*out_eax); t57 = (sqimTM2LoadFile_in_file_sqimImageTM2(loc_78, loc_74, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x7cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t58 = (*out_ecx);
    t59 = arg_0x8;
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t59));
    t60 = xi_ld32(pnx_sp0 + (-44));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t60));
    *out_eax = t60;
    *out_edx = t59;
    { xi_st32(pnx_sp0 + (-112), (uint32_t)(xi_ld32(pnx_sp0 + (-112)))); xi_st32(pnx_sp0 + (-108), (uint32_t)(xi_ld32(pnx_sp0 + (-108)))); xi_st32(pnx_sp0 + (-104), (uint32_t)(xi_ld32(pnx_sp0 + (-104)))); pnx_callee_eax = (*out_eax); t61 = (sqimTM2LoadFile_in_file_sqimImageTM2(t60, t59, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x7cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t62 = (*out_edx);
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t61));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t57));
    xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(arg1));
    *out_edx = t62;
    { pnx_callee_eax = (*out_eax); t63 = sqimTM2LoadFile_step_ReturnZero(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-48))), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x8cu), arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-48)), t57, t61, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t64 = (*out_ecx);
    t65 = (*out_edx);
    if (t57 == 0u)
    {
        eax = t63;
        ecx = t64;
        edx = t65;
        ebx = t61;
        edi = t57;
    }
    else
    {
        eax = t63;
        ecx = t64;
        edx = t65;
        ebx = t61;
        edi = t57;
    E_102a6768: ;
        xi_st32(pnx_sp0 + (-116), (uint32_t)(0x4c5u));
        xi_st32(pnx_sp0 + (-120), (uint32_t)(0x103bde10u));
        xi_st32(pnx_sp0 + (-124), (uint32_t)(edi));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t66 = sqMemFree(edi, 0x103bde10u, 0x4c5u, in_df, (pnx_sp0_src - 0x80u), &pnx_callee_eax, out_ecx, out_edx);
        t67 = (*out_ecx);
        t68 = (*out_edx);
        eax = t66;
        ecx = t67;
        edx = t68;
    }
    E_102a677b: ;
    if (ebx != 0u)
    {
    E_102a677f: ;
        xi_st32(pnx_sp0 + (-116), (uint32_t)(0x4cau));
        xi_st32(pnx_sp0 + (-120), (uint32_t)(0x103bde10u));
        xi_st32(pnx_sp0 + (-124), (uint32_t)(ebx));
        *out_eax = eax;
        *out_ecx = ecx;
        t69 = sqMemFree(ebx, 0x103bde10u, 0x4cau, in_df, (pnx_sp0_src - 0x80u), &pnx_callee_eax, out_ecx, out_edx);
        t70 = (*out_ecx);
        eax = t69;
        ecx = t70;
    }
    E_102a6792: ;
    t71 = arg_0x8;
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t71));
    *out_edi = edi;
    *out_eax = eax;
    *out_ecx = ecx;
    { xi_st32(pnx_sp0 + (-112), (uint32_t)(xi_ld32(pnx_sp0 + (-112)))); xi_st32(pnx_sp0 + (-108), (uint32_t)(xi_ld32(pnx_sp0 + (-108)))); t72 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), t71, (*out_edi), t71, (pnx_sp0_src - 0x78u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx); }
    t73 = (*out_ecx);
    t74 = (*out_edx);
    xi_st32(pnx_sp0 + (-116), (uint32_t)(arg1));
    *out_ecx = t73;
    *out_edx = t74;
    { xi_st32(pnx_sp0 + (-112), (uint32_t)(xi_ld32(pnx_sp0 + (-112)))); xi_st32(pnx_sp0 + (-108), (uint32_t)(xi_ld32(pnx_sp0 + (-108)))); xi_st32(pnx_sp0 + (-104), (uint32_t)(xi_ld32(pnx_sp0 + (-104)))); xi_st32(pnx_sp0 + (-100), (uint32_t)(xi_ld32(pnx_sp0 + (-100)))); xi_st32(pnx_sp0 + (-96), (uint32_t)(xi_ld32(pnx_sp0 + (-96)))); xi_st32(pnx_sp0 + (-92), (uint32_t)(xi_ld32(pnx_sp0 + (-92)))); xi_st32(pnx_sp0 + (-88), (uint32_t)(xi_ld32(pnx_sp0 + (-88)))); xi_st32(pnx_sp0 + (-84), (uint32_t)(xi_ld32(pnx_sp0 + (-84)))); xi_st32(pnx_sp0 + (-80), (uint32_t)(xi_ld32(pnx_sp0 + (-80)))); xi_st32(pnx_sp0 + (-76), (uint32_t)(xi_ld32(pnx_sp0 + (-76)))); t75 = (SqimImage_in_file_sqimImage_b(XI_CAST(unsigned char *, (*out_ecx)), arg1, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (pnx_sp0_src - 0x78u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t76 = (*out_ecx);
    t77 = (*out_edx);
    if (ebp == 0u)
    {
        ecx = t76;
        edx = t77;
        goto L_102a67bd;
    }
    eax = t75;
    ecx = t76;
    edx = t77;
    E_102a67a9: ;
    xi_st32(pnx_sp0 + (-120), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(arg1));
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-116), (uint32_t)(xi_ld32(pnx_sp0 + (-116)))); xi_st32(pnx_sp0 + (-112), (uint32_t)(xi_ld32(pnx_sp0 + (-112)))); xi_st32(pnx_sp0 + (-108), (uint32_t)(xi_ld32(pnx_sp0 + (-108)))); xi_st32(pnx_sp0 + (-104), (uint32_t)(xi_ld32(pnx_sp0 + (-104)))); xi_st32(pnx_sp0 + (-100), (uint32_t)(xi_ld32(pnx_sp0 + (-100)))); t78 = (sqimTM2Composite(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, ebp, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (pnx_sp0_src - 0x80u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    *out_ebx = xi_ld32(pnx_sp0 + (-100));
    *out_esi = xi_ld32(pnx_sp0 + (-108));
    *out_edi = xi_ld32(pnx_sp0 + (-112));
    *out_ebp = xi_ld32(pnx_sp0 + (-104));
    return (t78 & 0xffffff00u) | (uint8_t)(t78 | 0xffu);
L_102a67bd: ;
    E_102a67bd: ;
    xi_st32(pnx_sp0 + (-120), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-124), (uint32_t)((XI_GLOBAL(uint32_t, 0x109a2864u))));
    *out_eax = (XI_GLOBAL(uint32_t, 0x109a2864u));
    t79 = (XI_GLOBAL(uint32_t, 0x109a2864u));
    { xi_st32(pnx_sp0 + (-116), (uint32_t)(xi_ld32(pnx_sp0 + (-116)))); t80 = sqimTM2BucketNew(t79, arg1, (*out_eax), (pnx_sp0_src - 0x80u), out_ecx, out_edx); }
    *out_ebx = xi_ld32(pnx_sp0 + (-100));
    *out_esi = xi_ld32(pnx_sp0 + (-108));
    *out_edi = xi_ld32(pnx_sp0 + (-112));
    *out_ebp = xi_ld32(pnx_sp0 + (-104));
    return (t80 & 0xffffff00u) | (uint8_t)(t80 | 0xffu);
}
