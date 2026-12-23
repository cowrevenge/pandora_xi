/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10305981.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jinit_upsampler_10305981.h"
#include "D3DX_jround_up_102f58dd.h"

void D3DX_jinit_upsampler(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x7, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x38u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1030599au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1030599a;
    case 0x103059c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_103059c2;
    case 0x103059d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_103059d0;
    case 0x103059d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_103059d1;
    case 0x103059d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_103059d7;
    case 0x103059e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_103059e0;
    case 0x103059e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_103059e6;
    case 0x103059eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_103059ea;
    case 0x103059feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_103059fe;
    case 0x10305a07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10305a07;
    case 0x10305a3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_10305a3f;
    case 0x10305a4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_10305a4a;
    case 0x10305a51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_10305a51;
    case 0x10305a56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_10305a56;
    case 0x10305a61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_10305a61;
    case 0x10305a67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_10305a67;
    case 0x10305a6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_10305a6c;
    case 0x10305a72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_10305a72;
    case 0x10305a78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_10305a78;
    case 0x10305a80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_10305a80;
    case 0x10305a88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_10305a88;
    case 0x10305a8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_10305a8c;
    case 0x10305a93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_10305a93;
    case 0x10305a99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_10305a99;
    case 0x10305a9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_10305a9f;
    case 0x10305aaeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_10305aae;
    case 0x10305ab6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_10305ab6;
    case 0x10305ac3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10305ac3;
    case 0x10305aceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10305ace;
    case 0x10305aedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10305aed;
    case 0x10305afbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10305afb;
    case 0x10305afcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10305afc;
    case 0x10305b13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10305b13;
    case 0x10305b1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10305b1c;
    case 0x10305b25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10305b25;
    case 0x10305b3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10305b3d;
    default: break;
    }
E_10305981:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0xa0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
    t1 = arg_0x4;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t1));
    *out_esi = t1;
    *out_ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t3 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (0))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(in_edx), (uint32_t)(uintptr_t)(t1), 1u, 0xa0u));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    t6 = machine_edi;
    t7 = machine_esi;
    eax = t3;
    ecx = t4;
    edx = t5;
    esi = t7;
    edi = t6;
E_1030599a:
    xi_st32(XI_PTR(unsigned char *, esi) + (412), (uint32_t)(eax));
    t8 = xi_ld8(XI_PTR(unsigned char *, eax) + (8));
    xi_st8(XI_PTR(unsigned char *, eax) + (8), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x10305545u));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(0x1030555fu));
    t9 = xi_ld8(XI_PTR(unsigned char *, esi) + (264));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    if ((uint8_t)t9 == 0u)
    {
        ebx = eax;
        loc_14 = eax;
    }
    else
    {
        ebx = eax;
        loc_14 = eax;
E_103059c2:
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (20), (uint32_t)(0x17u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
        *out_ebx = ebx;
        *out_esi = esi;
        *out_edi = edi;
        *out_ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edx), (uint32_t)(uintptr_t)(esi));
        t10 = (*out_edx);
        t11 = machine_ebx;
        t12 = machine_esi;
        edx = t10;
        ebx = t11;
        esi = t12;
E_103059d0:
        loc_14 = xi_ld32(pnx_sp0 + (-20));
    }
E_103059d1:
    t13 = xi_ld8(XI_PTR(unsigned char *, esi) + (72));
    if ((uint8_t)t13 == 0u) goto L_103059e6;
E_103059d7:
    t14 = xi_ld32(XI_PTR(unsigned char *, esi) + (276));
    if ((int32_t)t14 <= 1) goto L_103059e6;
E_103059e0:
    arg_0x7 = (uint32_t)(1u);
L_103059ea: ;
E_103059ea:
    t16 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    t17 = xi_ld32(XI_PTR(unsigned char *, esi) + (32));
    if ((int32_t)t17 > 0)
    {
        edi = xi_ld32(XI_PTR(unsigned char *, esi) + (196));
E_103059fe:
        xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx + 0x34u));
        ecx = ebx + 0x34u;
        edi = edi + 0x24u;
        loc_c = 0u;
        loc_18 = ebx + 0x34u;
L_10305a07: ;
E_10305a07:
        t18 = xi_divs(xi_ld32(XI_PTR(unsigned char *, edi) + (-28)) * xi_ld32(XI_PTR(unsigned char *, edi) + (0)), xi_ld32(XI_PTR(unsigned char *, esi) + (276)));
        t19 = xi_mods(xi_ld32(XI_PTR(unsigned char *, edi) + (-28)) * xi_ld32(XI_PTR(unsigned char *, edi) + (0)), xi_ld32(XI_PTR(unsigned char *, esi) + (276)));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t18));
        t20 = xi_divs(xi_ld32(XI_PTR(unsigned char *, edi) + (-24)) * xi_ld32(XI_PTR(unsigned char *, edi) + (0)), xi_ld32(XI_PTR(unsigned char *, esi) + (276)));
        t21 = xi_mods(xi_ld32(XI_PTR(unsigned char *, edi) + (-24)) * xi_ld32(XI_PTR(unsigned char *, edi) + (0)), xi_ld32(XI_PTR(unsigned char *, esi) + (276)));
        t22 = xi_ld32(XI_PTR(unsigned char *, esi) + (272));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t22));
        t23 = xi_ld32(XI_PTR(unsigned char *, esi) + (268));
        xi_st32(XI_PTR(unsigned char *, ecx) + (48), (uint32_t)(t20));
        t24 = xi_ld8(XI_PTR(unsigned char *, edi) + (12));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t20));
        if ((uint8_t)t24 != 0u)
        {
            eax = t20;
            edx = t23;
            loc_1c = t20;
E_10305a4a:
            if (xi_ld32(pnx_sp0 + (-16)) != edx)
            {
                ebx = xi_ld32(pnx_sp0 + (-16));
                goto L_10305a61;
            }
            ebx = xi_ld32(pnx_sp0 + (-16));
E_10305a51:
            if (eax != xi_ld32(pnx_sp0 + (-8))) goto L_10305a61;
E_10305a56:
            xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(0x10305625u));
        }
        else
        {
            edx = t23;
E_10305a3f:
            xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(0x10305630u));
        }
L_10305b25: ;
E_10305b25:
        t53 = xi_ld32(pnx_sp0 + (-12));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t53 + 1u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(ecx + 4u));
        if ((int32_t)(t53 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (32)))
        {
            edi = edi + 0x54u;
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_c = t53 + 1u;
            loc_18 = ecx + 4u;
            ecx = ecx + 4u;
            goto L_10305a07;
        }
    }
E_10305b3d:
    *out_ebx = xi_ld32(pnx_sp0 + (-32));
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = xi_ld32(pnx_sp0 + (-40));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return;
L_103059e6: ;
E_103059e6:
    t15 = arg_0x7;
    arg_0x7 = (uint32_t)(0u);
    goto L_103059ea;
L_10305a61: ;
E_10305a61:
    if (ebx * 2u != edx)
    {
        ebx = ebx * 2u;
        goto L_10305ab6;
    }
    ebx = ebx * 2u;
E_10305a67:
    if (eax != xi_ld32(pnx_sp0 + (-8))) goto L_10305a88;
E_10305a6c:
    t25 = arg_0x7;
    if ((uint8_t)t25 == 0u) goto L_10305a80;
E_10305a72:
    t26 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
    if (t26 <= 2u) goto L_10305a80;
E_10305a78:
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(0x103057d6u));
L_10305afc: ;
E_10305afc:
    t41 = xi_ld32(XI_PTR(unsigned char *, esi) + (272));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t41));
    t42 = xi_ld32(XI_PTR(unsigned char *, esi) + (268));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t42));
    t43 = xi_ld32(XI_PTR(unsigned char *, esi) + (92));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t43));
    *out_eax = eax;
    *out_edx = edx;
    t44 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    pnx_esp = pnx_sp0_src - 0x2cu;

    t45 = D3DX_jround_up(t43, t42, 0u, ebx, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t46 = (*out_edx);
    eax = t45;
    edx = t46;
    ebx = t44;
E_10305b13:
    t47 = xi_ld32(pnx_sp0 + (-48));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    pnx_esp = pnx_sp0_src - 0x2cu;

    t48 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (8))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(t47), (uint32_t)(uintptr_t)(edx), (uint32_t)(uintptr_t)(esi), 1u, (uint32_t)(uintptr_t)(eax));
    t49 = (*out_edx);
    t50 = machine_edi;
    t51 = machine_esi;
    eax = t48;
    edx = t49;
    esi = t51;
    edi = t50;
E_10305b1c:
    t52 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(XI_PTR(unsigned char *, t52) + (-40), (uint32_t)(eax));
    ecx = t52;
    goto L_10305b25;
L_10305a80: ;
E_10305a80:
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(0x10305715u));
    goto L_10305afc;
L_10305a88: ;
E_10305a88:
    if (ebx != edx) goto L_10305ab6;
E_10305a8c:
    if (eax * 2u != xi_ld32(pnx_sp0 + (-8))) goto L_10305ab6;
    eax = eax * 2u;
E_10305a93:
    t27 = arg_0x7;
    if ((uint8_t)t27 == 0u) goto L_10305aae;
E_10305a99:
    t28 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
    if (t28 <= 2u) goto L_10305aae;
E_10305a9f:
    t29 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(0x1030587au));
    xi_st8(XI_PTR(unsigned char *, t29) + (8), (uint8_t)(1u));
    eax = t29;
    goto L_10305afc;
L_10305aae: ;
E_10305aae:
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(0x1030576cu));
    goto L_10305afc;
L_10305ab6: ;
E_10305ab6:
    t30 = xi_divs(edx, xi_ld32(pnx_sp0 + (-16)));
    t31 = xi_mods(edx, xi_ld32(pnx_sp0 + (-16)));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t30));
    if (t31 != 0u)
    {
        edx = t31;
        goto L_10305aed;
    }
    loc_10 = t30;
E_10305ac3:
    t32 = xi_divs(xi_ld32(pnx_sp0 + (-8)), loc_1c);
    t33 = xi_mods(xi_ld32(pnx_sp0 + (-8)), loc_1c);
    if (t33 != 0u)
    {
        edx = t33;
        goto L_10305aed;
    }
    eax = t32;
E_10305ace:
    t34 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(0x10305638u));
    t35 = xi_ld32(pnx_sp0 + (-12));
    xi_st8(XI_PTR(unsigned char *, t34 + t35 + 0x8cu), (uint8_t)((uint8_t)loc_10));
    xi_st8(XI_PTR(unsigned char *, t34 + t35 + 0x96u), (uint8_t)((uint8_t)eax));
    ecx = t35;
    edx = t34;
    goto L_10305afc;
L_10305aed: ;
E_10305aed:
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (20), (uint32_t)(0x25u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    t36 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t37 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t36) + (0))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t36), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edx), (uint32_t)(uintptr_t)(esi));
    t38 = (*out_edx);
    t39 = machine_edi;
    t40 = machine_esi;
    eax = t37;
    edx = t38;
    esi = t40;
    edi = t39;
E_10305afb:
    ecx = xi_ld32(pnx_sp0 + (-44));
    goto L_10305afc;
}
