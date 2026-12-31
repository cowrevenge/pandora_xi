/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028d550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdIOWriteLooseShapes_1028d550.h"
#include "SqmdModel_FindItemName_10279bc0.h"
#include "SqmdModel_GetItemNameKind3_10279b60.h"
#include "fn_10314d95_10314d95.h"
#include "sqMemFree_10276110.h"
#include "sqmdIOWriteLooseShapes_do_sqmdModelGetObjectByIndex_wrapper_1028d4b0.h"
#include "sqmdIOWriteLooseShapes_in_file_sqmdIO_1028d680.h"
#include "sqmdIOWriteShadowFlags_1028cf60.h"
#include "sqmdModelGetObjectByIndex_wrapper_102798f0.h"
#include "sqmdModel_GetItemName_10279ad0.h"

void sqmdIOWriteLooseShapes(uint32_t pnx_entry, unsigned char *self, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x58u;
uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1028d565u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1028d565;
    case 0x1028d56fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1028d56f;
    case 0x1028d574u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1028d574;
    case 0x1028d579u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1028d579;
    case 0x1028d598u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1028d598;
    case 0x1028d599u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1028d599;
    case 0x1028d5a7u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1028d5a7;
    case 0x1028d5beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028d5be;
    case 0x1028d66bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1028d66b;
    case 0x1028d677u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1028d677;
    case 0x1028d678u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1028d678;
    default: break;
    }
E_1028d550:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (88)) <= 0)
    {
        ebp = in_ebp;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_8 = in_ebx;
        loc_c = in_esi;
        loc_10 = in_edi;
        goto L_1028d678;
    }
    eax = 0u;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (88));
    edi = arg_0x4;
L_1028d565: ;
E_1028d565:
    if (xi_ld32(XI_PTR(unsigned char *, arg3 + eax * 4u)) == 0u) goto L_1028d579;
E_1028d56f:
    if ((int32_t)(eax + 1u) < (int32_t)ecx)
    {
        eax = eax + 1u;
        goto L_1028d565;
    }
E_1028d574:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1028d579: ;
E_1028d579:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103ba4ecu));
    t1 = arg_0x8;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
    *out_ebx = t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), t1, 0x103ba4ecu, ebx, edi, arg3, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (88)) <= 0)
    {
        ebp = in_ebp;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_8 = in_ebx;
        loc_c = in_esi;
        loc_10 = in_edi;
    }
    else
    {
        edx = t2;
        ebx = t1;
E_1028d598:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
        esi = 0u;
        loc_14 = in_ebp;
L_1028d599: ;
E_1028d599:
        if (xi_ld32(XI_PTR(unsigned char *, arg3 + esi * 4u)) != 1u)
        {
E_1028d5a7:
            xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
            *out_eax = arg3;
            *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t3 = sqmdIOWriteLooseShapes_do_sqmdModelGetObjectByIndex_wrapper(XI_CAST(unsigned char *, (*out_ecx)), edi, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), edi, edx, esi, (pnx_esp - 0x1cu), esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t4 = (*out_ecx);
            t5 = (*out_edx);
            if (t3 != 0u)
            {
                edx = t5;
                loc_14 = xi_ld32(pnx_sp0 + (-20));
            }
            else
            {
                eax = t3;
                ecx = t4;
                edx = t5;
E_1028d5be:
                xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x14u;
                t6 = (sqmdModelGetObjectByIndex_wrapper(edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                t7 = (*out_ecx);
                t8 = (*out_edx);
                xi_st32(pnx_sp0 + (-32), (uint32_t)(t6));
                *out_edx = t8;
                pnx_esp = pnx_sp0_src - 0x1cu;
                t9 = sqmdIOWriteLooseShapes_in_file_sqmdIO(0u, XI_CAST(unsigned char *, t7), t6, ebp, ebx, edi, edx, esi, ebx, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t10 = (*out_ecx);
                t11 = (*out_edx);
                xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
                *out_ecx = t10;
                *out_edx = t11;
                pnx_esp = pnx_sp0_src - 0x20u;
                t12 = (SqmdModel_GetItemNameKind3(edi, esi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                t13 = (*out_ecx);
                t14 = (*out_edx);
                xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(3u));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(edi));
                arg_0x4 = (uint32_t)(t12);
                *out_ecx = t13;
                pnx_esp = pnx_sp0_src - 0x28u;
                t15 = SqmdModel_FindItemName(edi, 3u, esi);
                t16 = (*out_ecx);
                xi_st32(pnx_sp0 + (-4), (uint32_t)(t15));
                t17 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, edi) + (152))));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(t17));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-64), (uint32_t)(edi));
                *out_eax = t17;
                *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (152));
                t18 = xi_ld32(XI_PTR(unsigned char *, edi) + (152));
                pnx_esp = pnx_sp0_src - 0x34u;
                t19 = sqmdModel_GetItemName(0u, edi, 1u, t17, eax, edx, esi, (pnx_esp - 0x10u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
                t20 = (*out_edx);
                t21 = arg_0x4;
                arg_0x8 = (uint32_t)(t19);
                xi_st32(pnx_sp0 + (-68), (uint32_t)(t21));
                xi_st32(pnx_sp0 + (-72), (uint32_t)(0x103ba4e0u));
                xi_st32(pnx_sp0 + (-76), (uint32_t)(ebx));
                *out_ebx = ebx;
                *out_ecx = t21;
                pnx_esp = pnx_sp0_src - 0x38u;
                t22 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), ebx, 0x103ba4e0u, ebx, edi, t20, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t23 = (*out_ecx);
                t24 = arg_0x8;
                xi_st32(pnx_sp0 + (-80), (uint32_t)(t24));
                xi_st32(pnx_sp0 + (-84), (uint32_t)(0x103ba2a8u));
                xi_st32(pnx_sp0 + (-88), (uint32_t)(ebx));
                *out_ebx = ebx;
                *out_ecx = t23;
                pnx_esp = pnx_sp0_src - 0x44u;
                *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), ebx, 0x103ba2a8u, ebx, edi, t24, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t25 = (*out_ecx);
                t26 = (*out_edx);
                t27 = xi_ld32(pnx_sp0 + (-4));
                xi_st32(pnx_sp0 + (-24), (uint32_t)(t27));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103ba2a8u));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(ebx));
                *out_ebx = ebx;
                *out_eax = t27;
                *out_ecx = t25;
                pnx_esp = pnx_sp0_src - 0xcu;
                t28 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), ebx, 0x103ba2a8u, ebx, edi, t26, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t29 = (*out_ecx);
                t30 = (*out_edx);
                xi_st32(pnx_sp0 + (-36), (uint32_t)(t9));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103ba4d0u));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(ebx));
                *out_ebx = ebx;
                *out_ecx = t29;
                pnx_esp = pnx_sp0_src - 0x18u;
                t31 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), ebx, 0x103ba4d0u, ebx, edi, t30, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t32 = (*out_ecx);
                t33 = (*out_edx);
                xi_st32(pnx_sp0 + (-48), (uint32_t)(esi));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(ebx));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(edi));
                *out_ebx = ebx;
                *out_ecx = t32;
                *out_edx = t33;
                pnx_esp = pnx_sp0_src - 0x2cu;
                t34 = sqmdIOWriteShadowFlags(edi, ebx, esi, 0u, ebp, edi, edx, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx));
                t35 = (*out_ecx);
                t36 = (*out_edx);
                xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103b3238u));
                xi_st32(pnx_sp0 + (-64), (uint32_t)(ebx));
                *out_ebx = ebx;
                t37 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), ebx, 0x103b3238u, ebx, edi, t36, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t38 = (*out_edx);
                xi_st32(pnx_sp0 + (-68), (uint32_t)(0x40eu));
                xi_st32(pnx_sp0 + (-72), (uint32_t)(0x103b98f8u));
                xi_st32(pnx_sp0 + (-76), (uint32_t)(t9));
                xi_st32(XI_PTR(unsigned char *, arg3 + esi * 4u), (uint32_t)(1u));
                *out_edx = t38;
                pnx_esp = pnx_sp0_src - 0x40u;
                *out_eax = sqMemFree(t9, 0x103b98f8u, 0x40eu, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t39 = (*out_edx);
                edx = t39;
                loc_14 = xi_ld32(pnx_sp0 + (-20));
            }
        }
E_1028d66b:
        if ((int32_t)(esi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (88)))
        {
            esi = esi + 1u;
            goto L_1028d599;
        }
E_1028d677:
        ebp = loc_14;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
    }
L_1028d678: ;
E_1028d678:
    *out_ebx = loc_8;
    *out_esi = loc_c;
    *out_edi = loc_10;
    *out_ebp = ebp;
    return;
}
