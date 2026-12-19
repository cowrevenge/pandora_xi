/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10008ab0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DirectInput_do_wcsstr_10008ab0.h"
#include "fn_10312c57_10312c57.h"
#include "fn_10312c8d_10312c8d.h"

uint32_t DirectInput_do_wcsstr(uint32_t pnx_entry, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[256];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 216;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_6c;
    uint32_t loc_70;
    uint32_t loc_74;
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
    case 0x10008afbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_10008afb;
    case 0x10008b03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_10008b03;
    case 0x10008b0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_10008b0d;
    case 0x10008b1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_10008b1a;
    case 0x10008b26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; loc_6c = xi_ld32(pnx_sp0 + (-108)); goto E_10008b26;
    case 0x10008b2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_10008b2d;
    case 0x10008b3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_74 = xi_ld32(pnx_sp0 + (-116)); goto E_10008b3b;
    case 0x10008b42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10008b42;
    case 0x10008b4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10008b4c;
    case 0x10008b66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10008b66;
    case 0x10008b6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10008b6e;
    case 0x10008b7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10008b7a;
    case 0x10008b8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10008b8b;
    case 0x10008b9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10008b9d;
    case 0x10008ba5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10008ba5;
    case 0x10008bb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10008bb1;
    case 0x10008bc8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10008bc8;
    case 0x10008bd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10008bd0;
    case 0x10008bd7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10008bd7;
    case 0x10008be3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10008be3;
    case 0x10008bedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10008bed;
    case 0x10008c00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10008c00;
    case 0x10008c08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10008c08;
    case 0x10008c14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10008c14;
    case 0x10008c20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10008c20;
    case 0x10008c2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10008c2b;
    case 0x10008c36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10008c36;
    case 0x10008c4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10008c4d;
    case 0x10008c54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10008c54;
    case 0x10008c64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10008c64;
    case 0x10008c6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10008c6c;
    case 0x10008c70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_10008c70;
    case 0x10008c7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10008c7f;
    case 0x10008c86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10008c86;
    case 0x10008c96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10008c96;
    case 0x10008c9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10008c9e;
    case 0x10008ca2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10008ca2;
    case 0x10008ca6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10008ca6;
    case 0x10008cc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10008cc1;
    case 0x10008cc9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10008cc9;
    case 0x10008ccfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10008ccf;
    case 0x10008cd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10008cd3;
    case 0x10008ce0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10008ce0;
    case 0x10008cfbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10008cfb;
    case 0x10008d03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10008d03;
    case 0x10008d05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10008d05;
    case 0x10008d0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10008d0a;
    case 0x10008d0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_74 = xi_ld32(pnx_sp0 + (-116)); goto E_10008d0e;
    case 0x10008d1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10008d1b;
    case 0x10008d1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10008d1f;
    case 0x10008d22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10008d22;
    case 0x10008d26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10008d26;
    case 0x10008d29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); goto E_10008d29;
    case 0x10008d2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); goto E_10008d2b;
    case 0x10008d33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); goto E_10008d33;
    case 0x10008d39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10008d39;
    case 0x10008d3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); goto E_10008d3d;
    case 0x10008d43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); goto E_10008d43;
    case 0x10008d4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); goto E_10008d4b;
    case 0x10008d51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10008d51;
    case 0x10008d55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); goto E_10008d55;
    case 0x10008d5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); goto E_10008d5d;
    case 0x10008d63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10008d63;
    case 0x10008d67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); goto E_10008d67;
    case 0x10008d73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); goto E_10008d73;
    case 0x10008d79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); goto E_10008d79;
    default: break;
    }
E_10008ab0:
    xi_st32(pnx_sp0 + (-136), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(0u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76));
    eax = 0u;
    ecx = 0x13u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-132))));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0x1034fb58u));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(0x1034fb48u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0u));
    xi_st8(pnx_sp0 + (-104), (uint8_t)(0u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-132));
    *out_ecx = ecx;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-188), xi_ld32(pnx_sp0 + (-148)));

    t1 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103294a4u))), 0x10u, 0u, 0u, 0u, 5u, 0x1034fb48u, 0u, 1u, 0x1034fb58u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-132))));   /* ole32.dll!CoCreateInstance */
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10008afb:
    if ((int32_t)eax >= 0)
    {
E_10008b03:
        t4 = xi_ld32(pnx_sp0 + (-132));
        if (t4 != 0u)
        {
E_10008b0d:
            xi_st32(pnx_sp0 + (-152), (uint32_t)(0x1034fb28u));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t5 = (XI_GLOBAL(uint32_t, 0x1032930cu));
            xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-148)));

            t6 = pnx_gcall((uint32_t)(uintptr_t)(t5), 0x10u, 0u, 0u, 0u, 1u, 0x1034fb28u);   /* oleaut32.dll!SysAllocString */
            t7 = (*out_ecx);
            t8 = (*out_edx);
            eax = t6;
            ecx = t7;
            edx = t8;
            esi = t5;
E_10008b1a:
            xi_st32(pnx_sp0 + (-108), (uint32_t)(eax));
            if (eax != 0u)
            {
                loc_6c = eax;
E_10008b26:
                xi_st32(pnx_sp0 + (-152), (uint32_t)(0x1034fb08u));
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-148)));

                t9 = pnx_gcall((uint32_t)(uintptr_t)(esi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0x1034fb08u);
                t10 = (*out_ecx);
                t11 = (*out_edx);
                eax = t9;
                ecx = t10;
                edx = t11;
E_10008b2d:
                xi_st32(pnx_sp0 + (-116), (uint32_t)(eax));
                if (eax == 0u)
                {
                    ebp = eax;
                    edi = 0u;
                }
                else
                {
                    ebp = eax;
                    loc_74 = eax;
E_10008b3b:
                    xi_st32(pnx_sp0 + (-152), (uint32_t)(0x1034faf4u));
                    *out_eax = eax;
                    xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-148)));

                    t12 = pnx_gcall((uint32_t)(uintptr_t)(esi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0x1034faf4u);
                    t13 = (*out_ecx);
                    eax = t12;
                    ecx = t13;
E_10008b42:
                    if (eax == 0u)
                    {
                        edi = eax;
                    }
                    else
                    {
                        edi = eax;
E_10008b4c:
                        xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-120))));
                        xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-160), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-164), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-172), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-176), (uint32_t)(0u));
                        t14 = xi_ld32(pnx_sp0 + (-108));
                        xi_st32(pnx_sp0 + (-180), (uint32_t)(t14));
                        t15 = xi_ld32(pnx_sp0 + (-132));
                        xi_st32(pnx_sp0 + (-184), (uint32_t)(t15));
                        *out_eax = t15;
                        *out_edx = t14;
                        t16 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-132))) + (0));
                        xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-148)));

                        t17 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (12))), 0x10u, 0u, 0u, 0u, 10u, (uint32_t)(uintptr_t)(t16), (uint32_t)(uintptr_t)(t15), (uint32_t)(uintptr_t)(t14), 0u, 0u, 0u, 0u, 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-120))));
                        t18 = (*out_ecx);
                        t19 = (*out_edx);
                        eax = t17;
                        ecx = t18;
                        edx = t19;
E_10008b66:
                        if ((int32_t)eax >= 0)
                        {
E_10008b6e:
                            if (xi_ld32(pnx_sp0 + (-120)) == 0u)
                            {
                                eax = xi_ld32(pnx_sp0 + (-120));
                            }
                            else
                            {
                                eax = xi_ld32(pnx_sp0 + (-120));
E_10008b7a:
                                xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
                                xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
                                xi_st32(pnx_sp0 + (-160), (uint32_t)(3u));
                                xi_st32(pnx_sp0 + (-164), (uint32_t)(3u));
                                xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
                                xi_st32(pnx_sp0 + (-172), (uint32_t)(0u));
                                xi_st32(pnx_sp0 + (-176), (uint32_t)(0xau));
                                xi_st32(pnx_sp0 + (-180), (uint32_t)(eax));
                                xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-148)));

                                pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103294a0u)), 0x10u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)(eax), 0xau, 0u, 0u, 3u, 3u, 0u, 0u);   /* ole32.dll!CoSetProxyBlanket */
E_10008b8b:
                                xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
                                xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
                                xi_st32(pnx_sp0 + (-160), (uint32_t)(0u));
                                xi_st32(pnx_sp0 + (-164), (uint32_t)(ebp));
                                t20 = xi_ld32(pnx_sp0 + (-120));
                                xi_st32(pnx_sp0 + (-168), (uint32_t)(t20));
                                *out_eax = t20;
                                t21 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-120))) + (0));
                                xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-148)));

                                t22 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t21) + (72))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t21), (uint32_t)(uintptr_t)(t20), (uint32_t)(uintptr_t)(ebp), 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
                                t23 = (*out_ecx);
                                eax = t22;
                                ecx = t23;
E_10008b9d:
                                if ((int32_t)eax >= 0)
                                {
E_10008ba5:
                                    if (xi_ld32(pnx_sp0 + (-128)) == 0u)
                                    {
                                        eax = xi_ld32(pnx_sp0 + (-128));
                                    }
                                    else
                                    {
                                        eax = xi_ld32(pnx_sp0 + (-128));
E_10008bb1:
                                        xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))));
                                        xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
                                        xi_st32(pnx_sp0 + (-160), (uint32_t)(0x14u));
                                        xi_st32(pnx_sp0 + (-164), (uint32_t)(0x2710u));
                                        xi_st32(pnx_sp0 + (-168), (uint32_t)(eax));
                                        *out_eax = eax;
                                        t24 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                                        xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-148)));

                                        t25 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t24) + (16))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t24), (uint32_t)(uintptr_t)(eax), 0x2710u, 0x14u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))));
                                        t26 = (*out_ecx);
                                        eax = t25;
                                        ecx = t26;
E_10008bc8:
                                        if ((int32_t)eax >= 0)
                                        {
E_10008bd0:
                                            ebp = arg_0x4;
L_10008bd7: ;
E_10008bd7:
                                            if (xi_ld32(pnx_sp0 + (-124)) == 0u)
                                            {
                                                eax = xi_ld32(pnx_sp0 + (-124));
                                                goto L_10008d0a;
                                            }
                                            eax = xi_ld32(pnx_sp0 + (-124));
E_10008be3:
                                            if (eax == 0u) goto L_10008ce0;
                                            esi = 0u;
L_10008bed: ;
E_10008bed:
                                            xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
                                            xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
                                            xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
                                            xi_st32(pnx_sp0 + (-164), (uint32_t)(0u));
                                            xi_st32(pnx_sp0 + (-168), (uint32_t)(edi));
                                            t27 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
                                            xi_st32(pnx_sp0 + (-172), (uint32_t)(t27));
                                            *out_eax = t27;
                                            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96));
                                            t28 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))))) + (0));
                                            xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-148)));

                                            t29 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t28) + (16))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(t28), (uint32_t)(uintptr_t)(t27), (uint32_t)(uintptr_t)(edi), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))), 0u, 0u);
                                            t30 = (*out_ecx);
                                            t31 = (*out_edx);
                                            eax = t29;
                                            ecx = t30;
                                            edx = t31;
E_10008c00:
                                            if ((int32_t)eax < 0) goto L_10008cc1;
E_10008c08:
                                            t32 = xi_ld16(pnx_sp0 + (-96));
                                            if ((uint16_t)t32 != 8u) goto L_10008cc1;
E_10008c14:
                                            if (xi_ld32(pnx_sp0 + (-88)) == 0u) goto L_10008cc1;
                                            eax = xi_ld32(pnx_sp0 + (-88));
E_10008c20:
                                            xi_st32(pnx_sp0 + (-152), (uint32_t)(0x1034faecu));
                                            xi_st32(pnx_sp0 + (-156), (uint32_t)(eax));
                                            *out_esi = esi;
                                            *out_eax = eax;
                                            *out_ecx = ecx;
                                            xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-148)));

                                            t33 = fn_10312c8d(eax, 0x1034faecu, edx, esi);
                                            t34 = (*out_ecx);
                                            t35 = (*out_edx);
                                            eax = t33;
                                            ecx = t34;
                                            edx = t35;
E_10008c2b:
                                            if (eax == 0u) goto L_10008cc1;
E_10008c36:
                                            xi_st32(pnx_sp0 + (-152), (uint32_t)(0x1034fae0u));
                                            t36 = xi_ld32(pnx_sp0 + (-88));
                                            xi_st32(pnx_sp0 + (-156), (uint32_t)(t36));
                                            xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
                                            xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
                                            *out_esi = esi;
                                            *out_eax = t36;
                                            *out_ecx = ecx;
                                            xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-148)));

                                            t37 = fn_10312c8d(t36, 0x1034fae0u, edx, esi);
                                            t38 = (*out_ecx);
                                            t39 = (*out_edx);
                                            eax = t37;
                                            ecx = t38;
                                            edx = t39;
E_10008c4d:
                                            if (eax == 0u)
                                            {
                                                loc_70 = xi_ld32(pnx_sp0 + (-112));
                                            }
                                            else
                                            {
E_10008c54:
                                                xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))));
                                                xi_st32(pnx_sp0 + (-156), (uint32_t)(0x1034fad0u));
                                                xi_st32(pnx_sp0 + (-160), (uint32_t)(eax));
                                                *out_eax = eax;
                                                *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112));
                                                xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-148)));

                                                t40 = (fn_10312c57(XI_CAST(unsigned char *, (*out_ecx)), eax, 0x1034fad0u, (*out_eax), ebp, ebx, edi, edx, esi, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                                                t41 = (*out_ecx);
                                                eax = t40;
                                                ecx = t41;
E_10008c64:
                                                if (eax == 1u)
                                                {
                                                    loc_70 = xi_ld32(pnx_sp0 + (-112));
                                                }
                                                else
                                                {
E_10008c6c:
                                                    xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
                                                    loc_70 = 0u;
                                                }
                                            }
E_10008c70:
                                            xi_st32(pnx_sp0 + (-152), (uint32_t)(0x1034fac4u));
                                            t42 = xi_ld32(pnx_sp0 + (-88));
                                            xi_st32(pnx_sp0 + (-156), (uint32_t)(t42));
                                            *out_esi = esi;
                                            *out_eax = eax;
                                            xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-148)));

                                            t43 = fn_10312c8d(t42, 0x1034fac4u, t42, esi);
                                            t44 = (*out_edx);
                                            eax = t43;
                                            edx = t44;
E_10008c7f:
                                            if (eax == 0u) goto L_10008ca2;
E_10008c86:
                                            xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100))));
                                            xi_st32(pnx_sp0 + (-156), (uint32_t)(0x1034fab4u));
                                            xi_st32(pnx_sp0 + (-160), (uint32_t)(eax));
                                            *out_eax = eax;
                                            xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-148)));

                                            t45 = (fn_10312c57(XI_CAST(unsigned char *, (*out_ecx)), eax, 0x1034fab4u, (*out_eax), ebp, ebx, edi, edx, esi, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                                            eax = t45;
E_10008c96:
                                            if (eax == 1u) goto L_10008ca2;
E_10008c9e:
                                            eax = 0u;
L_10008ca6: ;
E_10008ca6:
                                            if (((uint32_t)(uint16_t)eax << 0x10u | (uint16_t)xi_ld32(pnx_sp0 + (-112))) == xi_ld32(XI_PTR(unsigned char *, ebp) + (0)))
                                            {
                                                eax = (uint32_t)(uint16_t)eax << 0x10u | (uint16_t)xi_ld32(pnx_sp0 + (-112));
                                                ecx = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
                                                goto L_10008d05;
                                            }
                                            edx = (uint16_t)xi_ld32(pnx_sp0 + (-112));
L_10008cc1: ;
E_10008cc1:
                                            if (xi_ld32(XI_PTR(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80)))) != 0u)
                                            {
                                                eax = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
E_10008cc9:
                                                xi_st32(pnx_sp0 + (-152), (uint32_t)(eax));
                                                xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-148)));

                                                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
E_10008ccf:
                                                xi_st32(XI_PTR(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))), (uint32_t)(0u));
                                            }
E_10008cd3:
                                            if (esi + 1u < xi_ld32(pnx_sp0 + (-124)))
                                            {
                                                esi = esi + 1u;
                                                goto L_10008bed;
                                            }
L_10008ce0: ;
E_10008ce0:
                                            xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))));
                                            xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
                                            xi_st32(pnx_sp0 + (-160), (uint32_t)(0x14u));
                                            xi_st32(pnx_sp0 + (-164), (uint32_t)(0x2710u));
                                            t46 = xi_ld32(pnx_sp0 + (-128));
                                            xi_st32(pnx_sp0 + (-168), (uint32_t)(t46));
                                            *out_eax = t46;
                                            xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-148)));

                                            t47 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-128))) + (0))) + (16))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))), (uint32_t)(uintptr_t)(t46), 0x2710u, 0x14u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))));
                                            t48 = (*out_ecx);
                                            eax = t47;
                                            ecx = t48;
E_10008cfb:
                                            if ((int32_t)eax >= 0) goto L_10008bd7;
E_10008d03:
L_10008d0a: ;
E_10008d0a:
                                            ebp = xi_ld32(pnx_sp0 + (-116));
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
E_10008d0e:
                t49 = xi_ld32(pnx_sp0 + (-108));
                xi_st32(pnx_sp0 + (-152), (uint32_t)(t49));
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = t49;
                t50 = (XI_GLOBAL(uint32_t, 0x10329310u));
                xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-148)));

                t51 = pnx_gcall((uint32_t)(uintptr_t)(t50), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t49));   /* oleaut32.dll!SysFreeString */
                t52 = (*out_ecx);
                t53 = (*out_edx);
                eax = t51;
                ecx = t52;
                edx = t53;
                esi = t50;
E_10008d1b:
                if (edi != 0u)
                {
E_10008d1f:
                    xi_st32(pnx_sp0 + (-152), (uint32_t)(edi));
                    *out_eax = eax;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-148)));

                    t54 = pnx_gcall((uint32_t)(uintptr_t)(esi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edi));
                    t55 = (*out_ecx);
                    t56 = (*out_edx);
                    eax = t54;
                    ecx = t55;
                    edx = t56;
                }
E_10008d22:
                if (ebp != 0u)
                {
E_10008d26:
                    xi_st32(pnx_sp0 + (-152), (uint32_t)(ebp));
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-148)));

                    pnx_gcall((uint32_t)(uintptr_t)(esi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(ebp));
                    t57 = (*out_ecx);
                    t58 = (*out_edx);
                    ecx = t57;
                    edx = t58;
                }
            }
        }
    }
E_10008d29:
    esi = 0u;
L_10008d2b: ;
E_10008d2b:
    if (xi_ld32(XI_PTR(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80)))) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
E_10008d33:
        xi_st32(pnx_sp0 + (-152), (uint32_t)(eax));
        *out_edx = edx;
        t59 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-148)));

        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t59) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t59), (uint32_t)(uintptr_t)(eax));
        t60 = (*out_ecx);
        t61 = (*out_edx);
        ecx = t60;
        edx = t61;
E_10008d39:
        xi_st32(XI_PTR(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))), (uint32_t)(0u));
    }
E_10008d3d:
    if (esi + 1u < 0x14u)
    {
        esi = esi + 1u;
        goto L_10008d2b;
    }
E_10008d43:
    if (xi_ld32(pnx_sp0 + (-128)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-128));
E_10008d4b:
        xi_st32(pnx_sp0 + (-152), (uint32_t)(eax));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t62 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-148)));

        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t62) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        t63 = (*out_ecx);
        t64 = (*out_edx);
        ecx = t63;
        edx = t64;
E_10008d51:
        xi_st32(pnx_sp0 + (-128), (uint32_t)(0u));
    }
E_10008d55:
    if (xi_ld32(pnx_sp0 + (-132)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-132));
E_10008d5d:
        xi_st32(pnx_sp0 + (-152), (uint32_t)(eax));
        t65 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-148)));

        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t65) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t65), (uint32_t)(uintptr_t)(eax));
        t66 = (*out_ecx);
        ecx = t66;
E_10008d63:
        xi_st32(pnx_sp0 + (-132), (uint32_t)(0u));
    }
E_10008d67:
    if (xi_ld32(pnx_sp0 + (-120)) == 0u)
    {
        ebx = xi_ld32(pnx_sp0 + (-136));
        ebp = xi_ld32(pnx_sp0 + (-140));
        esi = xi_ld32(pnx_sp0 + (-144));
        edi = xi_ld32(pnx_sp0 + (-148));
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-120));
        ebx = xi_ld32(pnx_sp0 + (-136));
        ebp = xi_ld32(pnx_sp0 + (-140));
        esi = xi_ld32(pnx_sp0 + (-144));
        edi = xi_ld32(pnx_sp0 + (-148));
E_10008d73:
        xi_st32(pnx_sp0 + (-136), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-132)));

        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
    }
E_10008d79:
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    return (uint8_t)xi_ld32(pnx_sp0 + (-104));
L_10008ca2: ;
E_10008ca2:
    eax = xi_ld32(pnx_sp0 + (-100));
    goto L_10008ca6;
L_10008d05: ;
E_10008d05:
    xi_st8(pnx_sp0 + (-104), (uint8_t)(1u));
    goto L_10008d0a;
    return eax;
}
