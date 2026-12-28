/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026fc80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ModelMinMax_in_file_mdl_1026fc80.h"
#include "Mdl_FindNthFlag40_1026fec0.h"
#include "ModelMinMax_in_file_mdl_inner_step_1028d840.h"
#include "ModelMinMax_in_file_mdl_step_GetItemKind2_102704e0.h"
#include "StAvatar_SelectEntry_10271d90.h"
#include "fn_10311ef0_10311ef0.h"
#include "sqMemFree_10276110.h"
#include "sq_path_ends_with_slash_1028a2b0.h"

uint32_t ModelMinMax_in_file_mdl(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x30u;
double d16;
    uint32_t eax = (*out_eax);
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    double loc_8_f;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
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
    case 0x1026fcaeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1026fcae;
    case 0x1026fce0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1026fce0;
    case 0x1026fce4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1026fce4;
    case 0x1026fd08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1026fd08;
    case 0x1026fd3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); goto E_1026fd3b;
    case 0x1026fd40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); goto E_1026fd40;
    case 0x1026fd59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1026fd59;
    case 0x1026fd72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1026fd72;
    case 0x1026fd7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1026fd7e;
    case 0x1026fd83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1026fd83;
    case 0x1026fd95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1026fd95;
    case 0x1026fda5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); goto E_1026fda5;
    case 0x1026fdb5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); goto E_1026fdb5;
    case 0x1026fdd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1026fdd6;
    case 0x1026fde0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1026fde0;
    case 0x1026fdf7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1026fdf7;
    case 0x1026fe08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1026fe08;
    case 0x1026fe0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1026fe0d;
    case 0x1026fe26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1026fe26;
    case 0x1026fe31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1026fe31;
    case 0x1026fe36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1026fe36;
    case 0x1026fe48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1026fe48;
    case 0x1026fe58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1026fe58;
    case 0x1026fe68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1026fe68;
    case 0x1026fe74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1026fe74;
    default: break;
    }
E_1026fc80:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    t1 = arg_0x4;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t1));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    (Mdl_FindNthFlag40(t1, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), 0u);
    t2 = (*out_edx);
    t3 = xi_ld32(pnx_sp0 + (-12));
    arg_0x4 = (uint32_t)(1u);
    if ((int32_t)t3 < 0)
    {
        edx = t2;
        goto L_1026fe74;
    }
    ecx = t3;
E_1026fcae:
    t4 = ecx * 0xacu + (XI_GLOBAL(uint32_t, 0x1099aed0u)) + 4u;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t4));
    *out_eax = t4;
    *out_edx = ecx * 0x15u;
    t5 = (XI_GLOBAL(uint32_t, 0x1099aed0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t6 = sq_path_ends_with_slash(t5, 0u, eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t6));
    if (t6 == 0u)
    {
        edx = t8;
        goto L_1026fe74;
    }
    eax = t6;
    ecx = t7;
    ebx = t6;
    loc_10 = t6;
E_1026fce0:
    esi = 0u;
    edi = 0u;
L_1026fce4: ;
E_1026fce4:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(esi * 0x14u));
    t9 = 0x103b12a8u + esi * 0x14u;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t9));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t9;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t10 = pnx_gcall_at(pnx_esp, 0x10312980u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)(ebx), 8u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (t10 != 0u)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
    }
    else
    {
        ebp = esi * 0x14u;
E_1026fd08:
        t13 = xi_ld32(XI_PTR(unsigned char *, 0x103b12b0u + ebp));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t13));
        t14 = xi_ld32(XI_PTR(unsigned char *, 0x103b12b4u + ebp));
        t15 = (XI_GLOBAL(uint32_t, 0x1099aed0u));
        d16 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / cow_bits2f(t13));
        arg_0x4 = (uint32_t)(t14);
        xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d16));
        if ((int32_t)(XI_GLOBAL(uint32_t, 0x1099aeccu)) <= 0)
        {
            eax = (XI_GLOBAL(uint32_t, 0x1099aeccu));
            goto L_1026fdb5;
        }
        ecx = t13;
        ebx = t15;
        ebp = 0u;
        loc_14 = t13;
        loc_8_f = (double)(float)d16;
L_1026fd3b: ;
E_1026fd3b:
        if ((int8_t)xi_ld8(XI_PTR(unsigned char *, ebx) + (0)) < 0)
        {
E_1026fd40:
            t17 = xi_ld32(pnx_sp0 + (-16));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t17));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(ebx + 4u));
            xi_st8(XI_PTR(unsigned char *, t17) + (5), (uint8_t)(0u));
            *out_ecx = ecx;
            pnx_esp = pnx_sp0_src - 0x10u;
            t18 = fn_10311ef0(0u, ebx + 4u, t17, t17, edi, ebx + 4u, esi, t17, (pnx_esp - 0x20u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t19 = (*out_ecx);
            t20 = (*out_edx);
            if (t18 == 0u)
            {
                ecx = t19;
                loc_14 = xi_ld32(pnx_sp0 + (-20));
                loc_8_f = (double)xi_ldf32(pnx_sp0 + (-8));
            }
            else
            {
                ecx = t19;
                edx = t20;
E_1026fd59:
                t21 = xi_ld32(pnx_sp0 + (-20));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(t21));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(ebp));
                *out_ecx = ecx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
                (ModelMinMax_in_file_mdl_step_GetItemKind2(ebp, t21, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t22 = (*out_ecx);
                if ((int32_t)(XI_GLOBAL(uint32_t, 0x1099aed8u)) <= 0)
                {
                    ecx = t22;
                    loc_14 = xi_ld32(pnx_sp0 + (-20));
                    loc_8_f = (double)xi_ldf32(pnx_sp0 + (-8));
                }
                else
                {
E_1026fd72:
                    ecx = (XI_GLOBAL(uint32_t, 0x1099aedcu));
                    esi = (XI_GLOBAL(uint32_t, 0x1099aedcu)) + 0x9cu;
                    edi = 0u;
L_1026fd7e: ;
E_1026fd7e:
                    if (xi_ld32(XI_PTR(unsigned char *, esi) + (-8)) == ebp)
                    {
E_1026fd83:
                        t23 = xi_ld32(XI_PTR(unsigned char *, esi) + (32));
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(t23));
                        t24 = xi_ld32(pnx_sp0 + (-8));
                        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t24));
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
                        (ModelMinMax_in_file_mdl_inner_step(t23, 0u, (pnx_esp - 0x8u)), 0u);
                        t25 = (*out_ecx);
                        ecx = t25;
                    }
E_1026fd95:
                    if ((int32_t)(edi + 1u) < (int32_t)(XI_GLOBAL(uint32_t, 0x1099aed8u)))
                    {
                        esi = esi + 0xc0u;
                        edi = edi + 1u;
                        goto L_1026fd7e;
                    }
                    loc_14 = xi_ld32(pnx_sp0 + (-20));
                    loc_8_f = (double)xi_ldf32(pnx_sp0 + (-8));
                }
            }
        }
E_1026fda5:
        if ((int32_t)(ebp + 1u) < (int32_t)(XI_GLOBAL(uint32_t, 0x1099aeccu)))
        {
            ebx = ebx + 0xacu;
            ebp = ebp + 1u;
            goto L_1026fd3b;
        }
        eax = (XI_GLOBAL(uint32_t, 0x1099aeccu));
L_1026fdb5: ;
E_1026fdb5:
        t26 = xi_ld32(XI_PTR(unsigned char *, 0x103b12b8u + xi_ld32(pnx_sp0 + (-4))));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t26));
        *out_eax = eax;
        *out_ecx = xi_ld32(pnx_sp0 + (-4));
        *out_edx = t26;
        t27 = xi_ld32(pnx_sp0 + (-4));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
        t28 = (StAvatar_SelectEntry(t26, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t29 = (*out_ecx);
        t30 = (*out_edx);
        eax = t28;
        ecx = t29;
        edx = t30;
        ebx = xi_ld32(pnx_sp0 + (-16));
        esi = 0x40u;
        edi = 1u;
    }
E_1026fdd6:
    if ((int32_t)(esi + 1u) < 64)
    {
        esi = esi + 1u;
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_1026fce4;
    }
E_1026fde0:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0xc1au));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103b17c0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(ebx));
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    sqMemFree(ebx, 0x103b17c0u, 0xc1au, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t31 = (*out_ecx);
    t32 = (*out_edx);
    if (edi != 0u)
    {
        edx = t32;
    }
    else
    {
        ecx = t31;
        edx = t32;
E_1026fdf7:
        if ((int32_t)(XI_GLOBAL(uint32_t, 0x1099aeccu)) <= 0) goto L_1026fe68;
        eax = (XI_GLOBAL(uint32_t, 0x1099aeccu));
        ebx = (XI_GLOBAL(uint32_t, 0x1099aed0u));
        ebp = 0u;
L_1026fe08: ;
E_1026fe08:
        if ((int8_t)xi_ld8(XI_PTR(unsigned char *, ebx) + (0)) < 0)
        {
E_1026fe0d:
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(ebp));
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
            (ModelMinMax_in_file_mdl_step_GetItemKind2(ebp, 0x3f800000u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t33 = (*out_ecx);
            t34 = (*out_edx);
            if ((int32_t)(XI_GLOBAL(uint32_t, 0x1099aed8u)) <= 0)
            {
                ecx = t33;
                edx = t34;
            }
            else
            {
                ecx = t33;
                edx = t34;
E_1026fe26:
                eax = (XI_GLOBAL(uint32_t, 0x1099aedcu));
                esi = (XI_GLOBAL(uint32_t, 0x1099aedcu)) + 0x9cu;
                edi = 0u;
L_1026fe31: ;
E_1026fe31:
                if (xi_ld32(XI_PTR(unsigned char *, esi) + (-8)) == ebp)
                {
E_1026fe36:
                    t35 = xi_ld32(XI_PTR(unsigned char *, esi) + (32));
                    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x3f800000u));
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(t35));
                    *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
                    (ModelMinMax_in_file_mdl_inner_step(t35, 0u, (pnx_esp - 0x8u)), 0u);
                    t36 = (*out_ecx);
                    t37 = (*out_edx);
                    ecx = t36;
                    edx = t37;
                }
E_1026fe48:
                if ((int32_t)(edi + 1u) < (int32_t)(XI_GLOBAL(uint32_t, 0x1099aed8u)))
                {
                    eax = (XI_GLOBAL(uint32_t, 0x1099aed8u));
                    esi = esi + 0xc0u;
                    edi = edi + 1u;
                    goto L_1026fe31;
                }
            }
        }
E_1026fe58:
        if ((int32_t)(ebp + 1u) < (int32_t)(XI_GLOBAL(uint32_t, 0x1099aeccu)))
        {
            eax = (XI_GLOBAL(uint32_t, 0x1099aeccu));
            ebx = ebx + 0xacu;
            ebp = ebp + 1u;
            goto L_1026fe08;
        }
    }
L_1026fe68: ;
E_1026fe68:
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_ebp = xi_ld32(pnx_sp0 + (-28));
    *out_edx = edx;
    return arg_0x4;
L_1026fe74: ;
E_1026fe74:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 1u;
    return eax;
}
