/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c8fd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkGetTimeString_101c8fd0.h"
#include "YkCommon_FindShortKeyEntry_101c9270.h"
#include "fn_10312031_10312031.h"

uint32_t YkGetTimeString(uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[260];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 220;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_84;
    uint32_t loc_88;
    uint32_t loc_8c;
    uint32_t loc_90;
    uint32_t loc_94;
    uint32_t loc_98;
    uint32_t loc_9c;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-132), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(in_edi));
    if (arg1 == 0u)
    {
        edx = in_edx;
        esi = 0u;
        goto L_101c9031;
    }
    xi_st32(pnx_sp0 + (-148), (uint32_t)(arg1));
    *out_eax = arg1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-192), xi_ld32(pnx_sp0 + (-136)));
    t1 = pnx_gcall(0x101c8d10u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t2 = machine_edx;
    if (t1 == 0u)
    {
        edx = t2;
        esi = t1;
        goto L_101c9031;
    }
    edx = t2;
    esi = t1;
    t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (8)) < 12)
    {
        ecx = t3;
        ebx = t3;
    }
    else
    {
        ecx = t3;
        ebx = ecx - 0xcu;
    }
    if (ebx != 0u)
    {
        loc_84 = xi_ld32(pnx_sp0 + (-132));
        loc_88 = xi_ld32(pnx_sp0 + (-136));
        loc_8c = xi_ld32(pnx_sp0 + (-140));
        loc_90 = xi_ld32(pnx_sp0 + (-144));
    }
    else
    {
        if ((xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) & 0x80u) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
            edx = (XI_GLOBAL(uint32_t, 0x10456a28u));
            goto L_101c901d;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        edx = (XI_GLOBAL(uint32_t, 0x10456a28u));
        if (eax == 2u) goto L_101c9021;
        if (eax == 3u) goto L_101c9021;
L_101c901d: ;
        if (eax == 0u) goto L_101c9028;
L_101c9021: ;
        ebx = 0xcu;
        loc_84 = xi_ld32(pnx_sp0 + (-132));
        loc_88 = xi_ld32(pnx_sp0 + (-136));
        loc_8c = xi_ld32(pnx_sp0 + (-140));
        loc_90 = xi_ld32(pnx_sp0 + (-144));
    }
L_101c9033: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >> 1u & 3u;
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0x1037d31cu));
    *out_ecx = t4;
    t5 = (XI_GLOBAL(uint32_t, 0x10456a28u));
    xi_st32(pnx_sp0 + (136), xi_ld32(pnx_sp0 + (-140)));
    t6 = YkCommon_FindShortKeyEntry(0x1037d31cu, t4, t5, &pnx_callee_edx);
    t7 = in_ecx;
    t8 = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) & 1u;
    xi_st32(pnx_sp0 + (-156), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(0x1037d34cu));
    *out_edi = t6;
    *out_ecx = t7;
    *out_edx = (XI_GLOBAL(uint32_t, 0x10456a28u));
    t9 = (XI_GLOBAL(uint32_t, 0x10456a28u));
    xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-148)));
    t10 = YkCommon_FindShortKeyEntry(0x1037d34cu, t8, t8, &pnx_callee_edx);
    t11 = in_ecx;
    t12 = machine_edx;
    if (t6 == 0u)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        goto L_101c91cc;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
    ebp = t10;
    edi = t6;
    if (ebp == 0u) goto L_101c91cc;
    if (esi == 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg2;
        if (!(eax & 1u))
        {
            xi_st32(pnx_sp0 + (-148), (uint32_t)(0x4cu));
            xi_st32(pnx_sp0 + (-152), (uint32_t)(0xau));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-144)));
            t39 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xau, 0x4cu);
            t40 = machine_edx;
            xi_st32(pnx_sp0 + (-156), (uint32_t)(t39));
            xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
            eax = t39;
            ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
            edx = t40;
            loc_9c = t39;
            loc_94 = 0x4cu;
        }
        else
        {
            t35 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi) + (6));
            xi_st32(pnx_sp0 + (-148), (uint32_t)(t35));
            xi_st32(pnx_sp0 + (-152), (uint32_t)(0xau));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = t35;
            xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-144)));
            t36 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xau, (uint32_t)(uintptr_t)(t35));
            t37 = in_ecx;
            t38 = machine_edx;
            xi_st32(pnx_sp0 + (-156), (uint32_t)(t36));
            xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
            eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
            ecx = t37;
            edx = t38;
            loc_9c = t36;
            loc_94 = xi_ld32(pnx_sp0 + (-148));
        }
        *out_ebx = ebx;
        *out_eax = eax;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-140)));
        t41 = pnx_gcall(0x10312031u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(uintptr_t)(loc_9c), 0xau, (uint32_t)(uintptr_t)(loc_94), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-144))));
        t42 = in_ecx;
        t43 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebp) + (6));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(t43));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0xau));
        *out_ecx = t42;
        *out_edx = t43;
        xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-144)));
        t44 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xau, (uint32_t)(uintptr_t)(t43));
        t45 = in_ecx;
        t46 = machine_edx;
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t44));
        xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
        *out_ebx = ebx;
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96));
        *out_ecx = t45;
        *out_edx = t46;
        xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-140)));
        t47 = pnx_gcall(0x10312031u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))), (uint32_t)(uintptr_t)(t44), 0xau, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-148))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-144))));
        t48 = in_ecx;
        t49 = machine_edx;
        eax = t47;
        ecx = t48;
        edx = t49;
    }
    else
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg2;
        if (!(eax & 1u))
        {
            t18 = xi_ld32(XI_PTR(unsigned char *, esi) + (16)) + 1u;
            xi_st32(pnx_sp0 + (-148), (uint32_t)(t18));
            xi_st32(pnx_sp0 + (-152), (uint32_t)(0x10352ff0u));
            xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
            *out_ebx = ebx;
            xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-136)));
            fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), 0x10352ff0u, t18, eax, ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
            t19 = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
            xi_st32(pnx_sp0 + (-160), (uint32_t)(t19));
            t20 = xi_divs(xi_ld32(XI_PTR(unsigned char *, esi) + (20)) + 0x76cu, 0x64u);
            t21 = xi_mods(xi_ld32(XI_PTR(unsigned char *, esi) + (20)) + 0x76cu, 0x64u);
            xi_st32(pnx_sp0 + (-164), (uint32_t)(t21));
            xi_st32(pnx_sp0 + (-168), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
            xi_st32(pnx_sp0 + (-172), (uint32_t)(1u));
            t22 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi) + (4));
            xi_st32(pnx_sp0 + (-176), (uint32_t)(t22));
            xi_st32(pnx_sp0 + (-180), (uint32_t)(0xau));
            xi_st32(pnx_sp0 + (-184), (uint32_t)(0x40u));
            xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
            xi_st32(pnx_sp0 + (136), xi_ld32(pnx_sp0 + (-164)));
            pnx_gcall(0x10153180u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-64))), 0x40u, 0xau, (uint32_t)(uintptr_t)(t22), 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-128))));
        }
        else
        {
            if ((eax & 4u) == 0u)
            {
                t14 = xi_ld32(XI_PTR(unsigned char *, esi) + (16)) + 1u;
                xi_st32(pnx_sp0 + (-148), (uint32_t)(t14));
                xi_st32(pnx_sp0 + (-152), (uint32_t)(0x60u));
                xi_st32(pnx_sp0 + (-156), (uint32_t)(0xau));
                xi_st32(pnx_sp0 + (-160), (uint32_t)(0x20u));
                xi_st32(pnx_sp0 + (-164), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
                eax = t14;
                ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
                loc_98 = 0x60u;
                loc_94 = t14;
            }
            else
            {
                t13 = xi_ld32(XI_PTR(unsigned char *, esi) + (16)) + 1u;
                xi_st32(pnx_sp0 + (-148), (uint32_t)(t13));
                xi_st32(pnx_sp0 + (-152), (uint32_t)(0x61u));
                xi_st32(pnx_sp0 + (-156), (uint32_t)(0xau));
                xi_st32(pnx_sp0 + (-160), (uint32_t)(0x20u));
                xi_st32(pnx_sp0 + (-164), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
                ecx = t13;
                edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
                loc_98 = 0x61u;
                loc_94 = t13;
            }
            xi_st32(pnx_sp0 + (164), xi_ld32(pnx_sp0 + (-144)));
            pnx_gcall(0x10153150u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-128))), 0x20u, 0xau, (uint32_t)(uintptr_t)(loc_98), (uint32_t)(uintptr_t)(loc_94));
            t15 = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
            xi_st32(pnx_sp0 + (-148), (uint32_t)(t15));
            t16 = xi_ld32(XI_PTR(unsigned char *, esi) + (20)) + 0x76cu;
            xi_st32(pnx_sp0 + (-152), (uint32_t)(t16));
            xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
            xi_st32(pnx_sp0 + (-160), (uint32_t)(1u));
            t17 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi) + (2));
            xi_st32(pnx_sp0 + (-164), (uint32_t)(t17));
            xi_st32(pnx_sp0 + (-168), (uint32_t)(0xau));
            xi_st32(pnx_sp0 + (-172), (uint32_t)(0x40u));
            xi_st32(pnx_sp0 + (-176), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
            xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-152)));
            pnx_gcall(0x10153180u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-64))), 0x40u, 0xau, (uint32_t)(uintptr_t)(t17), 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-128))));
        }
        if ((arg2 & 8u) == 0u)
        {
            xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-148), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
            t29 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
            xi_st32(pnx_sp0 + (-152), (uint32_t)(t29));
            xi_st32(pnx_sp0 + (-156), (uint32_t)(ebx));
            t30 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            xi_st32(pnx_sp0 + (-160), (uint32_t)(t30));
            t31 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebp) + (2));
            xi_st32(pnx_sp0 + (-164), (uint32_t)(t31));
            xi_st32(pnx_sp0 + (-168), (uint32_t)(0xau));
            xi_st32(pnx_sp0 + (-172), (uint32_t)(0x20u));
            xi_st32(pnx_sp0 + (-176), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
            *out_eax = t31;
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96));
            *out_edx = t30;
            xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-156)));
            t32 = pnx_gcall(0x10153150u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))), 0x20u, 0xau, (uint32_t)(uintptr_t)(t31), (uint32_t)(uintptr_t)(t30));
            t33 = in_ecx;
            t34 = machine_edx;
            eax = t32;
            ecx = t33;
            edx = t34;
        }
        else
        {
            t23 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
            xi_st32(pnx_sp0 + (-148), (uint32_t)(t23));
            xi_st32(pnx_sp0 + (-152), (uint32_t)(ebx));
            t24 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            xi_st32(pnx_sp0 + (-156), (uint32_t)(t24));
            t25 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebp) + (10));
            xi_st32(pnx_sp0 + (-160), (uint32_t)(t25));
            xi_st32(pnx_sp0 + (-164), (uint32_t)(0xau));
            xi_st32(pnx_sp0 + (-168), (uint32_t)(0x20u));
            xi_st32(pnx_sp0 + (-172), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
            *out_eax = t24;
            *out_ecx = t25;
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96));
            xi_st32(pnx_sp0 + (156), xi_ld32(pnx_sp0 + (-152)));
            t26 = pnx_gcall(0x10153150u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))), 0x20u, 0xau, (uint32_t)(uintptr_t)(t25), (uint32_t)(uintptr_t)(t24));
            t27 = in_ecx;
            t28 = machine_edx;
            eax = t26;
            ecx = t27;
            edx = t28;
        }
    }
L_101c9206: ;
    if ((arg2 & 2u) == 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg2;
        ebx = xi_ld32(pnx_sp0 + (-132));
        ebp = xi_ld32(pnx_sp0 + (-136));
        esi = xi_ld32(pnx_sp0 + (-140));
        edi = xi_ld32(pnx_sp0 + (-144));
        goto L_101c921c;
    }
    ebx = xi_ld32(pnx_sp0 + (-132));
    ebp = xi_ld32(pnx_sp0 + (-136));
    esi = xi_ld32(pnx_sp0 + (-140));
    edi = xi_ld32(pnx_sp0 + (-144));
    xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    loc_84 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
L_101c9225: ;
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0x1034f7e0u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0x10662e98u));
    *out_ebx = ebx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-120)));
    fn_10312031(0u, XI_CAST(unsigned char *, 0x10662e98u), 0x1034f7e0u, loc_84, eax, ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    t56 = machine_edx;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = t56;
    return 0x10662e98u;
L_101c9028: ;
    if (ecx != 0xcu)
    {
        loc_84 = xi_ld32(pnx_sp0 + (-132));
        loc_88 = xi_ld32(pnx_sp0 + (-136));
        loc_8c = xi_ld32(pnx_sp0 + (-140));
        loc_90 = xi_ld32(pnx_sp0 + (-144));
    }
    else
    {
        ebx = ecx;
        loc_84 = xi_ld32(pnx_sp0 + (-132));
        loc_88 = xi_ld32(pnx_sp0 + (-136));
        loc_8c = xi_ld32(pnx_sp0 + (-140));
        loc_90 = xi_ld32(pnx_sp0 + (-144));
    }
    goto L_101c9033;
L_101c9031: ;
    ebx = 0u;
    loc_84 = in_ebx;
    loc_88 = in_ebp;
    loc_8c = in_esi;
    loc_90 = in_edi;
    goto L_101c9033;
L_101c91cc: ;
    if (!(arg2 & 1u))
    {
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0x1037d4c8u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
        edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
        loc_94 = 0x1037d4c8u;
    }
    else
    {
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0x1037d4d4u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
        ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
        loc_94 = 0x1037d4d4u;
    }
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-132)));
    t50 = pnx_gcall(0x10312031u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(uintptr_t)(loc_94), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-144))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-140))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-136))));
    t51 = in_ecx;
    t52 = machine_edx;
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0x1037d4bcu));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0x10662e98u));
    *out_ebx = ebx;
    *out_ecx = t51;
    *out_edx = t52;
    t53 = fn_10312031(0u, XI_CAST(unsigned char *, 0x10662e98u), 0x1037d4bcu, xi_ld32(pnx_sp0 + (-144)), eax, ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    t54 = in_ecx;
    t55 = machine_edx;
    eax = t53;
    ecx = t54;
    edx = t55;
    goto L_101c9206;
L_101c921c: ;
    if ((eax & 0x18u) == 0u) goto L_101c9243;
    xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96));
    loc_84 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96));
    goto L_101c9225;
L_101c9243: ;
    xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
    xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0x10358098u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0x10662e98u));
    *out_ebx = ebx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96));
    xi_st32(pnx_sp0 + (132), xi_ld32(pnx_sp0 + (-124)));
    fn_10312031(0u, XI_CAST(unsigned char *, 0x10662e98u), 0x10358098u, (uint32_t)(uintptr_t)(pnx_sp0 + (-64)), eax, ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    t57 = machine_edx;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = t57;
    return 0x10662e98u;
    return eax;
}
