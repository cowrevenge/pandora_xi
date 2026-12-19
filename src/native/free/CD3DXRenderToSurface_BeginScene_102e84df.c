/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e84df.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXRenderToSurface_BeginScene_102e84df.h"

uint32_t CD3DXRenderToSurface_BeginScene(uint32_t pnx_entry, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[148];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 108;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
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
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x102e84f0u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_102e84f0;
    case 0x102e84fau: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-4)); edi = 0u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_102e84fa;
    case 0x102e8507u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-4)); edi = 0u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_102e8507;
    case 0x102e8511u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = 0u; goto E_102e8511;
    case 0x102e851du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = 0u; goto E_102e851d;
    case 0x102e8529u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = 0u; goto E_102e8529;
    case 0x102e8535u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = 0u; goto E_102e8535;
    case 0x102e8548u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e8548;
    case 0x102e855bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e855b;
    case 0x102e8566u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e8566;
    case 0x102e8570u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = 0u; goto E_102e8570;
    case 0x102e8588u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e8588;
    case 0x102e858du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = 0u; goto E_102e858d;
    case 0x102e8594u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = 0u; goto E_102e8594;
    case 0x102e8598u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = 0u; goto E_102e8598;
    case 0x102e85acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = 0u; goto E_102e85ac;
    case 0x102e85b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = 0u; goto E_102e85b4;
    case 0x102e85bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = 0u; goto E_102e85bb;
    case 0x102e85c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = 0u; goto E_102e85c0;
    case 0x102e85d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = 0u; goto E_102e85d4;
    case 0x102e85dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = 0u; goto E_102e85dc;
    case 0x102e85e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = 0u; goto E_102e85e6;
    case 0x102e85f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = 0u; goto E_102e85f2;
    case 0x102e8602u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = 0u; goto E_102e8602;
    case 0x102e860fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = 0u; goto E_102e860f;
    case 0x102e8618u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = 0u; goto E_102e8618;
    case 0x102e861eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = 0u; goto E_102e861e;
    case 0x102e8620u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e8620;
    case 0x102e8629u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e8629;
    case 0x102e862fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e862f;
    case 0x102e8632u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e8632;
    case 0x102e8643u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e8643;
    case 0x102e8650u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e8650;
    case 0x102e865du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e865d;
    case 0x102e8666u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e8666;
    case 0x102e8669u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e8669;
    case 0x102e867bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e867b;
    case 0x102e8683u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e8683;
    case 0x102e8693u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e8693;
    case 0x102e869au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e869a;
    case 0x102e86a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e86a7;
    case 0x102e86adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e86ad;
    case 0x102e86b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e86b3;
    case 0x102e86b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e86b6;
    case 0x102e86bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e86bc;
    case 0x102e86c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e86c2;
    case 0x102e86c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e86c5;
    case 0x102e86cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e86ca;
    case 0x102e86d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e86d6;
    case 0x102e86ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e86dd;
    case 0x102e86eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e86ea;
    case 0x102e86fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e86fb;
    case 0x102e86fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e86fd;
    case 0x102e8709u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e8709;
    case 0x102e870du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e870d;
    case 0x102e8712u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e8712;
    case 0x102e8713u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e8713;
    default: break;
    }
E_102e84df:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    if (arg_0x8 != 0u)
    {
        eax = arg_0x8;
E_102e84fa:
        xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebx));
        t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (48));
        if (t1 != 0u)
        {
            edx = in_edx;
            loc_4 = in_ebp;
            loc_28 = in_esi;
            loc_2c = in_edi;
            loc_30 = in_ebx;
            goto L_102e870d;
        }
        ebx = arg_0x4;
E_102e8507:
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(eax));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
        xi_st32(pnx_sp0 + (-80), xi_ld32(pnx_sp0 + (-48)));

        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (32))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-36))));
        t2 = (*out_edx);
        edx = t2;
E_102e8511:
        t3 = xi_ld32(pnx_sp0 + (-36));
        if (t3 != xi_ld32(XI_PTR(unsigned char *, ebx) + (20)))
        {
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            goto L_102e870d;
        }
E_102e851d:
        t4 = xi_ld32(pnx_sp0 + (-12));
        if (t4 != xi_ld32(XI_PTR(unsigned char *, ebx) + (12)))
        {
            edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (12));
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            goto L_102e870d;
        }
        edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (12));
E_102e8529:
        t5 = xi_ld32(pnx_sp0 + (-8));
        if (t5 != xi_ld32(XI_PTR(unsigned char *, ebx) + (16)))
        {
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            goto L_102e870d;
        }
        ecx = xi_ld32(XI_PTR(unsigned char *, ebx) + (16));
E_102e8535:
        t6 = xi_ld32(pnx_sp0 + (-28)) & 1u;
        t7 = arg_0xc;
        arg_0x4 = (uint32_t)(t6);
        xi_st32(XI_PTR(unsigned char *, ebx) + (52), (uint32_t)(t6));
        if (t7 == 0u)
        {
            eax = t6;
            goto L_102e8570;
        }
        esi = t7;
E_102e8548:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(6u));
        edi = ebx + 0x3cu;
        ecx = 6u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        if (xi_ld32(XI_PTR(unsigned char *, ebx) + (60)) + xi_ld32(XI_PTR(unsigned char *, ebx) + (68)) > edx) goto L_102e8566;
E_102e855b:
        if (xi_ld32(XI_PTR(unsigned char *, ebx) + (64)) + xi_ld32(XI_PTR(unsigned char *, ebx) + (72)) <= xi_ld32(XI_PTR(unsigned char *, ebx) + (16))) goto L_102e8588;
L_102e8566: ;
E_102e8566:
        eax = 0x8876086cu;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
L_102e8712: ;
E_102e8712:
        ebx = loc_30;
    }
    else
    {
E_102e84f0:
        eax = 0x8876086cu;
        edx = in_edx;
        ebx = in_ebx;
        loc_4 = in_ebp;
        loc_28 = in_esi;
        loc_2c = in_edi;
    }
E_102e8713:
    *out_ebx = ebx;
    *out_esi = loc_28;
    *out_edi = loc_2c;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_102e8570: ;
E_102e8570:
    xi_st32(XI_PTR(unsigned char *, ebx) + (60), (uint32_t)(0u));
    xi_stf32(XI_PTR(unsigned char *, ebx) + (76), (float)((float)0.0));
    xi_st32(XI_PTR(unsigned char *, ebx) + (64), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ebx) + (68), (uint32_t)(edx));
    xi_stf32(XI_PTR(unsigned char *, ebx) + (80), (float)((float)1.0));
    xi_st32(XI_PTR(unsigned char *, ebx) + (72), (uint32_t)(ecx));
L_102e858d: ;
E_102e858d:
    t8 = xi_ld32(XI_PTR(unsigned char *, ebx) + (32));
    if (t8 != 0u) goto L_102e85b4;
    ecx = ebx + 0x20u;
E_102e8594:
    if (eax != 0u) goto L_102e85b4;
E_102e8598:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    t9 = xi_ld32(XI_PTR(unsigned char *, ebx) + (20));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t9));
    t10 = xi_ld32(XI_PTR(unsigned char *, ebx) + (16));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(edx));
    t11 = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t11));
    *out_eax = t11;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));

    t12 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (8))) + (0))) + (100))), 0x10u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t11), (uint32_t)(uintptr_t)(edx), (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)(t9), 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_102e85ac:
    if ((int32_t)eax < 0)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        goto L_102e8712;
    }
L_102e85b4: ;
E_102e85b4:
    t14 = xi_ld32(XI_PTR(unsigned char *, ebx) + (40));
    if (t14 != 0u) goto L_102e85dc;
    ecx = ebx + 0x28u;
E_102e85bb:
    t15 = xi_ld32(XI_PTR(unsigned char *, ebx) + (24));
    if (t15 == 0u) goto L_102e85dc;
E_102e85c0:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    t16 = xi_ld32(XI_PTR(unsigned char *, ebx) + (28));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t16));
    t17 = xi_ld32(XI_PTR(unsigned char *, ebx) + (16));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t17));
    t18 = xi_ld32(XI_PTR(unsigned char *, ebx) + (12));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t18));
    t19 = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t19));
    *out_eax = t19;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (8))) + (0));
    t20 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (8))) + (0));
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));

    t21 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t20) + (104))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t19), (uint32_t)(uintptr_t)(t18), (uint32_t)(uintptr_t)(t17), (uint32_t)(uintptr_t)(t16), 0u, (uint32_t)(uintptr_t)(ecx));
    t22 = (*out_edx);
    eax = t21;
    edx = t22;
E_102e85d4:
    if ((int32_t)eax < 0)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        goto L_102e8712;
    }
L_102e85dc: ;
E_102e85dc:
    t23 = xi_ld32(XI_PTR(unsigned char *, ebx) + (56));
    arg_0xc = (uint32_t)(ebx + 0x38u);
    if (t23 == 0u)
    {
        esi = ebx + 0x38u;
E_102e85e6:
        t24 = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t24));
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));

        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (8))) + (0))) + (208))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (8))) + (0))), (uint32_t)(uintptr_t)(t24));
E_102e85f2:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(ebx + 0x3cu));
        t25 = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t25));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (8))) + (0));
        t26 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (8))) + (0));
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));

        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t26) + (160))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ebx + 0x3cu), (uint32_t)(uintptr_t)(t25), (uint32_t)(uintptr_t)(ebx + 0x3cu));
        t27 = (*out_edx);
        edx = t27;
E_102e8602:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
        t28 = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t28));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));

        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (8))) + (0))) + (212))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (8))) + (0))), (uint32_t)(uintptr_t)(t28), (uint32_t)(uintptr_t)(esi));
        t29 = (*out_edx);
        edx = t29;
    }
E_102e860f:
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (36)) == 0u)
    {
        esi = ebx + 0x24u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (36));
        esi = ebx + 0x24u;
E_102e8618:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));

        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
        t30 = (*out_edx);
        edx = t30;
E_102e861e:
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
    }
E_102e8620:
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (44)) == 0u)
    {
        edi = ebx + 0x2cu;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (44));
        edi = ebx + 0x2cu;
E_102e8629:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));

        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
E_102e862f:
        t31 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0u));
    }
E_102e8632:
    t32 = xi_ld32(XI_PTR(unsigned char *, arg_0xc) + (0));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t32));
    t33 = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t33));
    *out_edx = arg_0xc;
    t34 = arg_0xc;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));

    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (8))) + (0))) + (220))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (8))) + (0))), (uint32_t)(uintptr_t)(t33), (uint32_t)(uintptr_t)(t32));
    t35 = (*out_edx);
    edx = t35;
E_102e8643:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
    t36 = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t36));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));

    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (8))) + (0))) + (128))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (8))) + (0))), (uint32_t)(uintptr_t)(t36), (uint32_t)(uintptr_t)(esi));
    t37 = (*out_edx);
    edx = t37;
E_102e8650:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(edi));
    t38 = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t38));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));

    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (8))) + (0))) + (132))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (8))) + (0))), (uint32_t)(uintptr_t)(t38), (uint32_t)(uintptr_t)(edi));
    t39 = (*out_edx);
    edx = t39;
E_102e865d:
    t40 = xi_ld32(XI_PTR(unsigned char *, ebx) + (52));
    if (t40 != 0u)
    {
        eax = arg_0x8;
    }
    else
    {
E_102e8666:
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (32));
    }
E_102e8669:
    t41 = xi_ld32(XI_PTR(unsigned char *, ebx) + (40));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t41));
    arg_0x4 = (uint32_t)(eax);
    t42 = arg_0x4;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t42));
    t43 = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t43));
    *out_eax = t43;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));

    t44 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (8))) + (0))) + (124))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (8))) + (0))), (uint32_t)(uintptr_t)(t43), (uint32_t)(uintptr_t)(t42), (uint32_t)(uintptr_t)(t41));
    t45 = (*out_edx);
    eax = t44;
    edx = t45;
E_102e867b:
    if ((int32_t)eax < 0)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
    }
    else
    {
E_102e8683:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(ebx + 0x3cu));
        t46 = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t46));
        *out_eax = t46;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (8))) + (0));
        t47 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (8))) + (0));
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));

        t48 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t47) + (160))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ebx + 0x3cu), (uint32_t)(uintptr_t)(t46), (uint32_t)(uintptr_t)(ebx + 0x3cu));
        t49 = (*out_ecx);
        t50 = (*out_edx);
        eax = t48;
        ecx = t49;
        edx = t50;
E_102e8693:
        arg_0x4 = (uint32_t)(eax);
        if ((int32_t)eax >= 0) goto L_102e86ca;
E_102e869a:
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-52), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-56), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
        t51 = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t51));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));

        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (8))) + (0))) + (124))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t51), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
        t52 = (*out_edx);
        edx = t52;
L_102e86a7: ;
E_102e86a7:
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
E_102e86ad:
            xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));

            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
            t61 = (*out_edx);
            edx = t61;
E_102e86b3:
            t62 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
        }
E_102e86b6:
        if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
E_102e86bc:
            xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));

            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
            t63 = (*out_edx);
            edx = t63;
E_102e86c2:
            t64 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
            xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0u));
        }
E_102e86c5:
        eax = arg_0x4;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
    }
    goto L_102e8712;
L_102e8588: ;
E_102e8588:
    eax = arg_0x4;
    goto L_102e858d;
L_102e86ca: ;
E_102e86ca:
    t53 = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t53));
    *out_eax = t53;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));

    t54 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (8))) + (0))) + (136))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (8))) + (0))), (uint32_t)(uintptr_t)(t53));
    t55 = (*out_edx);
    eax = t54;
    edx = t55;
E_102e86d6:
    arg_0x4 = (uint32_t)(eax);
    if ((int32_t)eax >= 0) goto L_102e86fd;
E_102e86dd:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-52), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-56), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
    t56 = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t56));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));

    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (8))) + (0))) + (124))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (8))) + (0))), (uint32_t)(uintptr_t)(t56), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
    t57 = (*out_edx);
    edx = t57;
E_102e86ea:
    t58 = xi_ld32(XI_PTR(unsigned char *, arg_0xc) + (0));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t58));
    t59 = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t59));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));

    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (8))) + (0))) + (216))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg_0xc), (uint32_t)(uintptr_t)(t59), (uint32_t)(uintptr_t)(t58));
    t60 = (*out_edx);
    edx = t60;
E_102e86fb:
    goto L_102e86a7;
L_102e86fd: ;
E_102e86fd:
    t65 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, ebx) + (48), (uint32_t)(t65));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t65));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));

    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t65) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t65) + (0))), (uint32_t)(uintptr_t)(t65));
    t66 = (*out_edx);
    edx = t66;
E_102e8709:
    eax = 0u;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    goto L_102e8712;
L_102e870d: ;
E_102e870d:
    eax = 0x80004005u;
    goto L_102e8712;
    return eax;
}
