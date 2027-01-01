/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028d370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdIOWriteSkeletonShapes_1028d370.h"
#include "SqmdModel_FindItemName_10279bc0.h"
#include "SqmdModel_GetItemNameKind3_10279b60.h"
#include "fn_10314d95_10314d95.h"
#include "sqmdIOWriteLooseShapes_do_sqmdModelGetObjectByIndex_wrapper_1028d4b0.h"
#include "sqmdIOWriteShadowFlags_1028cf60.h"
#include "sqmdModel_GetShaderName_10279b40.h"

void sqmdIOWriteSkeletonShapes(uint32_t pnx_entry, uint32_t arg1, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x1028d387u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1028d387;
    case 0x1028d391u: ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1028d391;
    case 0x1028d3a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1028d3a4;
    case 0x1028d3acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1028d3ac;
    case 0x1028d3b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028d3b3;
    case 0x1028d3d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1028d3d2;
    case 0x1028d3d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1028d3d3;
    case 0x1028d3e1u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1028d3e1;
    case 0x1028d3fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1028d3fc;
    case 0x1028d496u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1028d496;
    case 0x1028d4a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1028d4a2;
    case 0x1028d4a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1028d4a3;
    default: break;
    }

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + 0x58u)) <= 0)
    {
        ebp = in_ebp;
        loc_c = in_ebx;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_1028d4a3;
    }
    edx = in_edx;
    esi = 0u;
L_1028d387: ;
    E_1028d387: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg3 + esi * 4u)) != 0u) goto L_1028d3a4;
    E_1028d391: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    *out_eax = arg3;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx)); t1 = sqmdIOWriteLooseShapes_do_sqmdModelGetObjectByIndex_wrapper(XI_CAST(unsigned char *, (*out_ecx)), arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), (*out_ebp), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x24u), esi, &pnx_callee_eax, out_ecx, out_edx); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_1028d3b3;
    }
    edx = t3;
L_1028d3a4: ;
    E_1028d3a4: ;
    if ((int32_t)(esi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + 0x58u)))
    {
        esi = esi + 1u;
        goto L_1028d387;
    }
    E_1028d3ac: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1028d3b3: ;
    E_1028d3b3: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103ba4a0u));
    t4 = arg_0x8;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t4));
    *out_ebx = arg1;
    *out_ecx = ecx;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), t4, 0x103ba4a0u, (*out_ebx), (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
    t5 = (*out_ecx);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + 0x58u)) <= 0)
    {
        ebp = in_ebp;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
    }
    else
    {
        ecx = t5;
        esi = t4;
    E_1028d3d2: ;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
        edi = 0u;
        loc_18 = in_ebp;
L_1028d3d3: ;
    E_1028d3d3: ;
        if (xi_ld32(XI_PTR(unsigned char *, arg3 + edi * 4u)) != 1u)
        {
    E_1028d3e1: ;
            xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
            *out_ecx = ecx;
            *out_edx = arg3;
            { xi_st32(pnx_sp0 + (-24), (uint32_t)(loc_18)); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); t6 = sqmdIOWriteLooseShapes_do_sqmdModelGetObjectByIndex_wrapper(XI_CAST(unsigned char *, (*out_ecx)), arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), (*out_ebp), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x28u), edi, &pnx_callee_eax, out_ecx, out_edx); }
            t7 = (*out_ecx);
            t8 = (*out_edx);
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t6));
            if (t6 == 0u)
            {
                ecx = t7;
                loc_18 = xi_ld32(pnx_sp0 + (-24));
            }
            else
            {
                eax = t6;
                ecx = t7;
                edx = t8;
                loc_8 = t6;
    E_1028d3fc: ;
                xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                { pnx_callee_eax = (*out_eax); t9 = (SqmdModel_GetItemNameKind3(arg1, edi, (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
                t10 = (*out_ecx);
                t11 = (*out_edx);
                xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(3u));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
                t12 = SqmdModel_FindItemName(arg1, 3u, edi);
                xi_st32(pnx_sp0 + (-4), (uint32_t)(t12));
                t13 = xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x98u))));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(t13));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(arg1));
                *out_ecx = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x98u));
                *out_edx = t13;
                t14 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x98u));
                { pnx_callee_eax = (*out_eax); t15 = (sqmdModel_GetShaderName(arg1, t13, (*out_esi), (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
                t16 = (*out_ecx);
                t17 = (*out_edx);
                xi_st32(pnx_sp0 + (-56), (uint32_t)(t9));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103ba488u));
                xi_st32(pnx_sp0 + (-64), (uint32_t)(esi));
                arg_0x8 = t15;
                *out_ebx = arg1;
                *out_ecx = t16;
                { xi_st32(pnx_sp0 + (-56), (uint32_t)(t9)); xi_st32(pnx_sp0 + (-52), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), esi, 0x103ba488u, (*out_ebx), (*out_edi), t17, (*out_esi), (pnx_sp0_src - 0x44u), &pnx_callee_eax, out_ecx, out_edx); }
                t18 = (*out_ecx);
                t19 = (*out_edx);
                t20 = arg_0x8;
                xi_st32(pnx_sp0 + (-68), (uint32_t)(t20));
                xi_st32(pnx_sp0 + (-72), (uint32_t)(0x103ba2a8u));
                xi_st32(pnx_sp0 + (-76), (uint32_t)(esi));
                *out_ebx = arg1;
                *out_eax = t20;
                { xi_st32(pnx_sp0 + (-68), (uint32_t)(t20)); xi_st32(pnx_sp0 + (-64), (uint32_t)(xi_ld32(pnx_sp0 + (-64)))); xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103ba488u)); t21 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), esi, 0x103ba2a8u, (*out_ebx), (*out_edi), t19, (*out_esi), (pnx_sp0_src - 0x50u), &pnx_callee_eax, out_ecx, out_edx); }
                t22 = (*out_edx);
                t23 = xi_ld32(pnx_sp0 + (-8));
                xi_st32(pnx_sp0 + (-80), (uint32_t)(t23));
                xi_st32(pnx_sp0 + (-84), (uint32_t)(0x103ba2a8u));
                xi_st32(pnx_sp0 + (-88), (uint32_t)(esi));
                *out_ebx = arg1;
                *out_ecx = t23;
                { xi_st32(pnx_sp0 + (-80), (uint32_t)(t23)); xi_st32(pnx_sp0 + (-76), (uint32_t)(xi_ld32(pnx_sp0 + (-76)))); xi_st32(pnx_sp0 + (-72), (uint32_t)(0x103ba2a8u)); t24 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), esi, 0x103ba2a8u, (*out_ebx), (*out_edi), t22, (*out_esi), (pnx_sp0_src - 0x5cu), &pnx_callee_eax, out_ecx, out_edx); }
                t25 = (*out_ecx);
                t26 = xi_ld32(pnx_sp0 + (-4));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(t26));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(0x103ba2a8u));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
                *out_ebx = arg1;
                *out_ecx = t25;
                { xi_st32(pnx_sp0 + (-28), (uint32_t)(t26)); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), esi, 0x103ba2a8u, (*out_ebx), (*out_edi), t26, (*out_esi), (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx); }
                t27 = (*out_ecx);
                t28 = (*out_edx);
                xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103ba480u));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(esi));
                *out_ebx = arg1;
                *out_eax = arg1;
                *out_ecx = t27;
                { xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); xi_st32(pnx_sp0 + (-32), (uint32_t)(0x103ba2a8u)); t29 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), esi, 0x103ba480u, (*out_ebx), (*out_edi), t28, (*out_esi), (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_ecx, out_edx); }
                t30 = (*out_ecx);
                t31 = (*out_edx);
                xi_st32(pnx_sp0 + (-52), (uint32_t)(edi));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1));
                *out_ebx = arg1;
                *out_ecx = t30;
                *out_edx = t31;
                t32 = sqmdIOWriteShadowFlags(arg1, esi, edi, 0u, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x40u), out_ecx);
                t33 = (*out_ecx);
                t34 = (*out_edx);
                xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103b3238u));
                xi_st32(pnx_sp0 + (-68), (uint32_t)(esi));
                *out_ebx = arg1;
                { xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-56), (uint32_t)(xi_ld32(pnx_sp0 + (-56)))); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), esi, 0x103b3238u, (*out_ebx), (*out_edi), t34, (*out_esi), (pnx_sp0_src - 0x48u), &pnx_callee_eax, out_ecx, out_edx); }
                xi_st32(XI_PTR(unsigned char *, arg3 + edi * 4u), (uint32_t)(1u));
                ecx = arg3;
                loc_18 = xi_ld32(pnx_sp0 + (-24));
            }
        }
    E_1028d496: ;
        if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + 0x58u)))
        {
            edi = edi + 1u;
            goto L_1028d3d3;
        }
    E_1028d4a2: ;
        ebp = loc_18;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
    }
L_1028d4a3: ;
    E_1028d4a3: ;
    *out_ebx = loc_c;
    *out_esi = loc_10;
    *out_edi = loc_14;
    *out_ebp = ebp;
    return;
}
