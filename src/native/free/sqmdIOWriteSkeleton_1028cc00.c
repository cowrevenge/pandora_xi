/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028cc00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdIOWriteSkeleton_1028cc00.h"
#include "SqmdModel_FindItemName_10279bc0.h"
#include "SqmdModel_GetItemKind2_10279890.h"
#include "SqmdModel_GetItemNameKind3_10279b60.h"
#include "fn_10314d95_10314d95.h"
#include "sqmdIOFindShapeForSkin_1028ce40.h"
#include "sqmdIOFindSkeletonForSkin_1028ced0.h"
#include "sqmdIOWriteShadowFlags_1028cf60.h"
#include "sqmdModel_GetItemName_wrapper_b_10279b80.h"
#include "sqmdModel_GetShaderName_10279b40.h"

void sqmdIOWriteSkeleton(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x70u;
uint32_t al_m14;
    uint32_t al_m18;
    uint32_t al_m20;
    uint32_t al_m24;
    uint32_t al_m28;
    uint32_t al_mc;
    double d21;
    double d22;
    double d23;
    double d27;
    double d28;
    double d29;
    double d30;
    double d34;
    double d35;
    double d36;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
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
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t3;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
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
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
    const unsigned char *sp1 = pnx_sp0 + (-8);
;
    switch (pnx_entry)
    {
    case 0x1028cc1au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_1028cc1a;
    case 0x1028cc28u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_1028cc28;
    case 0x1028cc2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; zf = in_zf; al_m28 = xi_ld32(pnx_sp0 + (-48)); al_m24 = xi_ld32(pnx_sp0 + (-44)); al_m20 = xi_ld32(pnx_sp0 + (-40)); al_m18 = xi_ld32(pnx_sp0 + (-32)); al_m14 = xi_ld32(pnx_sp0 + (-28)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1028cc2b;
    case 0x1028cc46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; zf = in_zf; al_m14 = xi_ld32(pnx_sp0 + (-28)); goto E_1028cc46;
    case 0x1028cc4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; zf = in_zf; al_m14 = xi_ld32(pnx_sp0 + (-28)); goto E_1028cc4c;
    case 0x1028cc57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; zf = in_zf; al_m14 = xi_ld32(pnx_sp0 + (-28)); goto E_1028cc57;
    case 0x1028cc9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; zf = in_zf; goto E_1028cc9f;
    case 0x1028cd20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; zf = in_zf; goto E_1028cd20;
    case 0x1028cd33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; zf = in_zf; al_m14 = xi_ld32(pnx_sp0 + (-28)); goto E_1028cd33;
    case 0x1028cd94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; zf = in_zf; al_mc = xi_ld32(pnx_sp0 + (-20)); goto E_1028cd94;
    case 0x1028cda9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; zf = in_zf; al_mc = xi_ld32(pnx_sp0 + (-20)); goto E_1028cda9;
    case 0x1028ce09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; zf = in_zf; al_m14 = xi_ld32(pnx_sp0 + (-28)); goto E_1028ce09;
    case 0x1028ce10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; zf = in_zf; al_m14 = xi_ld32(pnx_sp0 + (-28)); goto E_1028ce10;
    case 0x1028ce17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; zf = in_zf; al_m14 = xi_ld32(pnx_sp0 + (-28)); goto E_1028ce17;
    case 0x1028ce26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; zf = in_zf; al_m14 = xi_ld32(pnx_sp0 + (-28)); goto E_1028ce26;
    case 0x1028ce36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; zf = in_zf; al_m28 = xi_ld32(pnx_sp0 + (-48)); al_m24 = xi_ld32(pnx_sp0 + (-44)); al_m20 = xi_ld32(pnx_sp0 + (-40)); al_m18 = xi_ld32(pnx_sp0 + (-32)); al_m14 = xi_ld32(pnx_sp0 + (-28)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1028ce36;
    default: break;
    }
E_1028cc00:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (68)) == 0u)
    {
        loc_4 = in_ebp;
        al_m20 = in_ebx;
        al_m24 = in_esi;
        al_m28 = in_edi;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (68));
E_1028cc1a:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        if ((int32_t)eax <= 0)
        {
            loc_4 = in_ebp;
            al_m20 = in_ebx;
            al_m24 = in_esi;
            al_m28 = in_edi;
        }
        else
        {
E_1028cc28:
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edx = in_edx;
            ebx = 0u;
            loc_4 = in_ebp;
            al_m20 = in_ebx;
            al_m24 = in_esi;
            al_m28 = in_edi;
            al_m18 = 0u;
L_1028cc2b: ;
E_1028cc2b:
            xi_st32(pnx_sp0 + (-52), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
            t1 = (SqmdModel_GetItemKind2(arg1, ebx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t2 = (*out_ecx);
            t3 = (*out_edx);
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t1));
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, t1) + (0)) > 1376257)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
                ecx = t2;
                edx = t3;
                goto L_1028ce09;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
            ecx = t2;
            edx = t3;
            zf = xi_ld32(XI_PTR(unsigned char *, t1) + (0)) == 0x150001u;
            al_m14 = t1;
E_1028cc46:
            if (zf) goto L_1028cd33;
E_1028cc4c:
            if (eax != 0xb0001u) goto L_1028ce17;
E_1028cc57:
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103ba22cu));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(arg2));
            *out_ebx = ebx;
            *out_eax = eax;
            *out_ecx = ecx;
            pnx_esp = pnx_sp0_src - 0x24u;
            t4 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103ba22cu, ebx, 0u, edx, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t5 = (*out_ecx);
            t6 = (*out_edx);
            xi_st32(pnx_sp0 + (-60), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(arg1));
            *out_ecx = t5;
            *out_edx = t6;
            pnx_esp = pnx_sp0_src - 0x38u;
            t7 = (sqmdModel_GetItemName_wrapper_b(arg1, ebx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t8 = (*out_ecx);
            t9 = (*out_edx);
            xi_st32(pnx_sp0 + (-68), (uint32_t)(t7));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(0x103ba21cu));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(arg2));
            *out_ebx = ebx;
            *out_ecx = t8;
            t10 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103ba21cu, ebx, 0u, t9, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t11 = (*out_ecx);
            t12 = (*out_edx);
            xi_st32(pnx_sp0 + (-80), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(2u));
            xi_st32(pnx_sp0 + (-88), (uint32_t)(arg1));
            *out_ecx = t11;
            *out_edx = t12;
            pnx_esp = pnx_sp0_src - 0x4cu;
            t13 = SqmdModel_FindItemName(arg1, 2u, ebx);
            t14 = (*out_ecx);
            t15 = (*out_edx);
            xi_st32(pnx_sp0 + (-92), (uint32_t)(t13));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(0x103ba214u));
            xi_st32(pnx_sp0 + (-100), (uint32_t)(arg2));
            *out_ebx = ebx;
            pnx_esp = pnx_sp0_src - 0x50u;
            *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103ba214u, ebx, 0u, t15, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t16 = (*out_edx);
            if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-28))) + (28))) + (104)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-28))) + (28))) + (104));
                ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-28))) + (28));
                edx = t16;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-28))) + (28))) + (104));
                ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-28))) + (28));
                edx = t16;
E_1028cc9f:
                xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103ba208u));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(arg2));
                *out_ebx = xi_ld32(XI_PTR(unsigned char *, eax) + (100));
                *out_eax = eax;
                *out_ecx = ecx;
                t17 = xi_ld32(XI_PTR(unsigned char *, eax) + (100));
                pnx_esp = pnx_sp0_src - 0x24u;
                t18 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103ba208u, ebx, 0u, edx, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t19 = (*out_ecx);
                t20 = (*out_edx);
                d21 = (double)xi_ldf32(XI_PTR(unsigned char *, t17) + (100));
                xi_stf64(pnx_sp0 + (-56), (double)(d21));
                d22 = (double)xi_ldf32(XI_PTR(unsigned char *, t17) + (96));
                xi_stf64(pnx_sp0 + (-64), (double)(d22));
                d23 = (double)xi_ldf32(XI_PTR(unsigned char *, t17) + (92));
                xi_stf64(pnx_sp0 + (-72), (double)(d23));
                xi_st32(pnx_sp0 + (-76), (uint32_t)(0x103ba1ecu));
                xi_st32(pnx_sp0 + (-80), (uint32_t)(arg2));
                *out_ebx = t17;
                *out_ecx = t19;
                pnx_esp = pnx_sp0_src - 0x3cu;
                t24 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103ba1ecu, ebx, 0u, t20, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t25 = (*out_ecx);
                t26 = (*out_edx);
                d27 = (double)xi_ldf32(XI_PTR(unsigned char *, t17) + (116));
                xi_stf64(pnx_sp0 + (-56), (double)(d27));
                d28 = (double)xi_ldf32(XI_PTR(unsigned char *, t17) + (112));
                xi_stf64(pnx_sp0 + (-64), (double)(d28));
                d29 = (double)xi_ldf32(XI_PTR(unsigned char *, t17) + (108));
                xi_stf64(pnx_sp0 + (-72), (double)(d29));
                d30 = (double)xi_ldf32(XI_PTR(unsigned char *, t17) + (104));
                xi_stf64(pnx_sp0 + (-80), (double)(d30));
                xi_st32(pnx_sp0 + (-84), (uint32_t)(0x103ba1d0u));
                xi_st32(pnx_sp0 + (-88), (uint32_t)(arg2));
                *out_ebx = t17;
                *out_ecx = t25;
                pnx_esp = pnx_sp0_src - 0x44u;
                t31 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103ba1d0u, ebx, 0u, t26, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t32 = (*out_ecx);
                t33 = (*out_edx);
                d34 = (double)xi_ldf32(XI_PTR(unsigned char *, t17) + (128));
                xi_stf64(pnx_sp0 + (-56), (double)(d34));
                d35 = (double)xi_ldf32(XI_PTR(unsigned char *, t17) + (124));
                xi_stf64(pnx_sp0 + (-64), (double)(d35));
                d36 = (double)xi_ldf32(XI_PTR(unsigned char *, t17) + (120));
                xi_stf64(pnx_sp0 + (-72), (double)(d36));
                xi_st32(pnx_sp0 + (-76), (uint32_t)(0x103ba1b8u));
                xi_st32(pnx_sp0 + (-80), (uint32_t)(arg2));
                *out_ebx = t17;
                *out_ecx = t32;
                pnx_esp = pnx_sp0_src - 0x3cu;
                t37 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103ba1b8u, ebx, 0u, t33, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t38 = (*out_ecx);
                t39 = (*out_edx);
                eax = t37;
                ecx = t38;
                edx = t39;
                ebx = xi_ld32(pnx_sp0 + (-32));
            }
E_1028cd20:
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103b3238u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(arg2));
            *out_ebx = ebx;
            *out_ecx = ecx;
            pnx_esp = pnx_sp0_src - 0x24u;
            *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b3238u, ebx, 0u, edx, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t40 = (*out_ecx);
            t41 = (*out_edx);
            ecx = t40;
            edx = t41;
L_1028ce26: ;
E_1028ce26:
            xi_st32(pnx_sp0 + (-32), (uint32_t)(ebx + 1u));
            if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (68)))
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (68));
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                al_m20 = xi_ld32(pnx_sp0 + (-40));
                al_m24 = xi_ld32(pnx_sp0 + (-44));
                al_m28 = xi_ld32(pnx_sp0 + (-48));
                al_m18 = ebx + 1u;
                ebx = ebx + 1u;
                goto L_1028cc2b;
            }
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            al_m20 = xi_ld32(pnx_sp0 + (-40));
            al_m24 = xi_ld32(pnx_sp0 + (-44));
            al_m28 = xi_ld32(pnx_sp0 + (-48));
        }
    }
E_1028ce36:
    *out_ebx = al_m20;
    *out_esi = al_m24;
    *out_edi = al_m28;
    *out_ebp = loc_4;
    return;
L_1028cd33: ;
E_1028cd33:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t42 = sqmdIOFindShapeForSkin(XI_CAST(unsigned char *, (*out_ecx)), arg1, ebx, edx, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t43 = (*out_ecx);
    t44 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t44));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg1));
    *out_ecx = t43;
    *out_edx = t44;
    pnx_esp = pnx_sp0_src - 0x38u;
    t45 = SqmdModel_FindItemName(arg1, 2u, t44);
    t46 = (*out_ecx);
    t47 = (*out_edx);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t42));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t45));
    *out_ecx = t46;
    *out_edx = t47;
    pnx_esp = pnx_sp0_src - 0x44u;
    t48 = (SqmdModel_GetItemNameKind3(arg1, t42, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t49 = (*out_ecx);
    t50 = (*out_edx);
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t42));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t48));
    *out_ecx = t49;
    *out_edx = t50;
    pnx_esp = pnx_sp0_src - 0x4cu;
    t51 = SqmdModel_FindItemName(arg1, 3u, t42);
    t52 = (*out_ecx);
    t53 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t51));
    t54 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t54));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(arg1));
    *out_eax = t54;
    pnx_esp = pnx_sp0_src - 0x44u;
    t55 = sqmdIOFindSkeletonForSkin(XI_CAST(unsigned char *, (*out_ecx)), arg1, t54, edx, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t55));
    t56 = xi_ld32(XI_PTR(unsigned char *, t42 * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (152))));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t56));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(arg1));
    *out_ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (152));
    *out_edx = t56;
    t57 = xi_ld32(XI_PTR(unsigned char *, arg1) + (152));
    pnx_esp = pnx_sp0_src - 0x60u;
    t58 = (sqmdModel_GetShaderName(arg1, t56, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t59 = (*out_ecx);
    t60 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t58));
    if ((XI_GLOBAL(uint8_t, 0x109a2794u)) == 0u)
    {
        ecx = t59;
        edx = t60;
        ebx = t42;
        al_mc = t58;
    }
    else
    {
        eax = (t58 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x109a2794u));
        ecx = t59;
        edx = t60;
        ebx = t42;
        al_mc = t58;
E_1028cd94:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103ba188u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(arg2));
        *out_ebx = ebx;
        *out_ecx = ecx;
        pnx_esp = pnx_sp0_src - 0x24u;
        *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103ba188u, ebx, 0u, edx, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t61 = (*out_ecx);
        t62 = (*out_edx);
        XI_GLOBAL(uint8_t, 0x109a2794u) = (uint8_t)(0u);
;
        ecx = t61;
        edx = t62;
        al_mc = xi_ld32(pnx_sp0 + (-20));
    }
E_1028cda9:
    t63 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t63));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103ba174u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg2));
    *out_ebx = ebx;
    *out_eax = t63;
    pnx_esp = pnx_sp0_src - 0x28u;
    t64 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103ba174u, ebx, 0u, edx, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t65 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t65));
    t66 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t66));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x103ba168u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg2));
    *out_ebx = ebx;
    pnx_esp = pnx_sp0_src - 0x38u;
    *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103ba168u, ebx, 0u, t66, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t67 = (*out_edx);
    t68 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t68));
    t69 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t69));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x103ba168u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(arg2));
    *out_ebx = ebx;
    *out_eax = t68;
    *out_ecx = t69;
    pnx_esp = pnx_sp0_src - 0x48u;
    t70 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103ba168u, ebx, 0u, t67, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t71 = (*out_ecx);
    t72 = (*out_edx);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(arg1));
    *out_ebx = ebx;
    *out_ecx = t71;
    *out_edx = t72;
    pnx_esp = pnx_sp0_src - 0x5cu;
    t73 = sqmdIOWriteShadowFlags(arg1, arg2, ebx, 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx));
    t74 = (*out_ecx);
    t75 = (*out_edx);
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x103b3238u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(arg2));
    *out_ebx = ebx;
    *out_ecx = t74;
    *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b3238u, ebx, 0u, t75, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t76 = (*out_ecx);
    xi_st32(XI_PTR(unsigned char *, arg3 + ebx * 4u), (uint32_t)(1u));
    ecx = t76;
    edx = arg3;
    ebx = xi_ld32(pnx_sp0 + (-32));
    goto L_1028ce26;
L_1028ce09: ;
E_1028ce09:
    if ((int32_t)eax < 1835010) goto L_1028ce17;
E_1028ce10:
    if ((int32_t)eax <= 1835011) goto L_1028ce26;
L_1028ce17: ;
E_1028ce17:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103ba144u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg2));
    *out_ebx = ebx;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x28u;
    *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103ba144u, ebx, 0u, edx, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t77 = (*out_ecx);
    t78 = (*out_edx);
    ecx = t77;
    edx = t78;
    goto L_1028ce26;
}
