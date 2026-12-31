/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024da30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatarRegisterHead_1024da30.h"
#include "Shader_SetFlagBit0_102778e0.h"
#include "StAvatarRegisterHead_step_GetItemKind2_102700e0.h"
#include "StAvatar_GetValue2B_10251390.h"
#include "StChannel_RegisterItem_10251090.h"
#include "StModelItem_Activate_10252a20.h"
#include "fn_10312980_10312980.h"
#include "sqmdModel_GetItemName_10279ad0.h"
#include "sqsdAnisoSetNumDrawTris_10277910.h"

void StAvatarRegisterHead(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x1024da6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1024da6f;
    case 0x1024da83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1024da83;
    case 0x1024da8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1024da8a;
    case 0x1024da90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1024da90;
    case 0x1024daafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1024daaf;
    case 0x1024dac3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1024dac3;
    case 0x1024dad1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1024dad1;
    case 0x1024dad5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1024dad5;
    case 0x1024dadeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1024dade;
    case 0x1024dae5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1024dae5;
    case 0x1024daf0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1024daf0;
    case 0x1024daf7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1024daf7;
    case 0x1024db1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1024db1d;
    case 0x1024db23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1024db23;
    case 0x1024db29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1024db29;
    case 0x1024db31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1024db31;
    case 0x1024db44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1024db44;
    case 0x1024db49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1024db49;
    case 0x1024db51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1024db51;
    case 0x1024db55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1024db55;
    case 0x1024db5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1024db5e;
    case 0x1024db68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1024db68;
    default: break;
    }
E_1024da30:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x40u));
    t1 = arg_0x4 + 0xccu;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t1));
    t2 = arg_0x4;
    arg_0x4 = (uint32_t)(t1);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    (StModelItem_Activate(t1, 0x40u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(3u));
    t4 = xi_ld32(XI_PTR(unsigned char *, t2) + (176));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, t2) + (212));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t5));
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0x1cu;
    (StAvatarRegisterHead_step_GetItemKind2(0u, t4, 3u, 3u, ebx, edi, esi, ebp, ebx, edi, esi, (pnx_esp - 0x10u), t5, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t6 = (*out_edx);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (32))) + (52)) <= 0)
    {
        edx = t6;
        esi = t2;
        edi = t1;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_8 = in_ebx;
        loc_c = in_ebp;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_1024dade;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t1) + (32));
    ebp = 0u;
    esi = t2;
    edi = t1;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    loc_8 = in_ebx;
    loc_c = in_ebp;
    loc_10 = in_esi;
    loc_14 = in_edi;
L_1024da6f: ;
E_1024da6f:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp * 4u + xi_ld32(XI_PTR(unsigned char *, eax) + (44))))) + (0)) != 0xf0001u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp * 4u + xi_ld32(XI_PTR(unsigned char *, eax) + (44))))) + (0));
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (44));
        ebx = xi_ld32(XI_PTR(unsigned char *, ebp * 4u + xi_ld32(XI_PTR(unsigned char *, eax) + (44))));
E_1024db29:
        if (ecx == 0xf0005u)
        {
E_1024db31:
            xi_st32(pnx_sp0 + (-24), (uint32_t)(3u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx));
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0xcu;
            (sqsdAnisoSetNumDrawTris(XI_CAST(unsigned char *, (*out_ecx)), ebx, 3u, eax, edx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t12 = (*out_ecx);
            t13 = (*out_edx);
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) == 6u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
                ecx = t12;
                edx = t13;
                goto L_1024db68;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            ecx = t12;
            edx = t13;
E_1024db44:
            if (eax != 7u) goto L_1024db55;
E_1024db49:
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (12)) == 5u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
                goto L_1024db68;
            }
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
E_1024db51:
            if (ecx == eax) goto L_1024db68;
L_1024db55: ;
E_1024db55:
            if (eax != 2u)
            {
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
                loc_c = xi_ld32(pnx_sp0 + (-12));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
                goto L_1024dad5;
            }
E_1024db5e:
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (12)) != 6u)
            {
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
                loc_c = xi_ld32(pnx_sp0 + (-12));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
                goto L_1024dad5;
            }
L_1024db68: ;
E_1024db68:
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx));
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x14u;
            (Shader_SetFlagBit0(XI_CAST(uint32_t *, ebx), 0u), 0u);
            t14 = (*out_edx);
            edx = t14;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
        }
    }
    else
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (44));
        ebx = xi_ld32(XI_PTR(unsigned char *, ebp * 4u + xi_ld32(XI_PTR(unsigned char *, eax) + (44))));
E_1024da83:
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) == 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
E_1024da8a:
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (12)) == 7u)
            {
E_1024da90:
                xi_st32(pnx_sp0 + (-24), (uint32_t)(ebp));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
                *out_eax = eax;
                *out_ecx = ecx;
                pnx_esp = pnx_sp0_src - 0x14u;
                t7 = sqmdModel_GetItemName(0u, eax, 1u, ebp, eax, edx, esi, (pnx_esp - 0x10u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
                t8 = (*out_ecx);
                edi = t7;
                eax = 0u;
                ecx = 0xffffffffu;
                cf = (uint32_t)(pnx_sp0_src + (uint32_t)(-20)) < (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
                pf = PARITY((uint8_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
                af = ((uint32_t)(pnx_sp0_src + (uint32_t)(-32)) ^ (uint32_t)(pnx_sp0_src + (uint32_t)(-20))) >> 4u & 1u;
                zf = (uint32_t)(pnx_sp0_src + (uint32_t)(0)) == 0x14u;
                sf = (int32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))) < 0;
                of = (((uint32_t)(pnx_sp0_src + (uint32_t)(-32)) ^ (uint32_t)(pnx_sp0_src + (uint32_t)(-20))) & ((uint32_t)(pnx_sp0_src + (uint32_t)(-20)) ^ 0xcu)) >> 0x1fu;
                while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
                if (~ecx - 1u < 7u)
                {
                    edx = t7;
                }
                else
                {
                    ecx = ~ecx - 1u;
                    edx = t7;
E_1024daaf:
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(7u));
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103896d4u));
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(edx));
                    *out_eax = eax;
                    *out_edx = edx;
                    pnx_esp = pnx_sp0_src - 0xcu;
                    t9 = fn_10312980(edx, 0x103896d4u, 7u, in_df);
                    t10 = (*out_edx);
                    if (t9 != 0u)
                    {
                        edx = t10;
                    }
                    else
                    {
                        edx = t10;
E_1024dac3:
                        t11 = (xi_ld32(XI_PTR(unsigned char *, ebx) + (132)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (132)) | 4u);
                        xi_st32(XI_PTR(unsigned char *, ebx) + (132), (uint32_t)(t11));
                    }
                }
E_1024dad1:
                edi = arg_0x4;
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
                loc_c = xi_ld32(pnx_sp0 + (-12));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
            }
        }
    }
L_1024dad5: ;
E_1024dad5:
    if ((int32_t)(ebp + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (32))) + (52)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (32));
        ebp = ebp + 1u;
        goto L_1024da6f;
    }
L_1024dade: ;
E_1024dade:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (8)) >= 0)
    {
E_1024dae5:
        ebx = 4u;
        esi = esi + 0x1d8u;
L_1024daf0: ;
E_1024daf0:
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (16)) != 0u)
        {
E_1024daf7:
            xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(esi - 0x78u));
            pnx_esp = pnx_sp0_src - 0x4u;
            StAvatar_GetValue2B(esi - 0x78u, XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4))), loc_14, loc_10, loc_c, loc_8, (pnx_esp - 0x1cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), &pnx_callee_edi, &pnx_callee_esi);
            t15 = xi_ld32(pnx_sp0 + (-4));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t15));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0xffffffffu));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(esi - 8u));
            t16 = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t16));
            *out_edx = t16;
            pnx_esp = pnx_sp0_src - 0x1cu;
            StChannel_RegisterItem(0u, XI_CAST(unsigned char *, (*out_ecx)), esi - 8u, 0xffffffffu, t15, edx, esi, in_fswx, edi, esi, (pnx_esp - 0x10u), esi - 8u, 0xffffffffu, t15, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t17 = (*out_edx);
            edx = t17;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
        }
E_1024db1d:
        if (ebx != 1u)
        {
            ebx = ebx - 1u;
            esi = esi + 0x1cu;
            goto L_1024daf0;
        }
    }
E_1024db23:
    *out_ebx = loc_8;
    *out_esi = loc_10;
    *out_edi = loc_14;
    *out_ebp = loc_c;
    return;
}
