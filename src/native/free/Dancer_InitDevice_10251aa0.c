/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10251aa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Dancer_InitDevice_10251aa0.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "ErrorReport_NoOpVarargsB_10017d30.h"
#include "Mem_AllocObject_10028640.h"
#include "sqMemInit_10275170.h"
#include "sqMemPoolRegister_10275b80.h"
#include "sqgxContext_Create_10276280.h"
#include "sqgxTextureAddZ_10281700.h"
#include "sqgxTextureClear_10282050.h"
#include "sqgxTextureDraw_102821b0.h"

uint32_t Dancer_InitDevice(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x490u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_484;
    uint32_t loc_488;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10251abcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10251abc;
    case 0x10251accu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10251acc;
    case 0x10251ad6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10251ad6;
    case 0x10251ae4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10251ae4;
    case 0x10251af7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10251af7;
    case 0x10251b07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10251b07;
    case 0x10251b12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10251b12;
    case 0x10251b4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10251b4c;
    case 0x10251b65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10251b65;
    case 0x10251b82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_484 = xi_ld32(pnx_sp0 + (-1156)); goto E_10251b82;
    case 0x10251b8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_10251b8a;
    case 0x10251ba4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_10251ba4;
    case 0x10251bbfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_10251bbf;
    case 0x10251bd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_10251bd5;
    case 0x10251beau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10251bea;
    case 0x10251bf5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10251bf5;
    case 0x10251c0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10251c0c;
    case 0x10251c1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10251c1a;
    case 0x10251c21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10251c21;
    case 0x10251c2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10251c2d;
    case 0x10251c31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_488 = xi_ld32(pnx_sp0 + (-1160)); loc_484 = xi_ld32(pnx_sp0 + (-1156)); goto E_10251c31;
    case 0x10251c36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10251c36;
    case 0x10251c4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10251c4c;
    case 0x10251c59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10251c59;
    case 0x10251c69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10251c69;
    case 0x10251c7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10251c7b;
    case 0x10251c86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10251c86;
    case 0x10251cdfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_10251cdf;
    case 0x10251ce7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10251ce7;
    default: break;
    }
E_10251aa0:
    xi_st32(pnx_sp0 + (-1104), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-1108), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-1112), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1116), (uint32_t)(0xb00010u));
    xi_st32(self + (0), (uint32_t)(0xb00000u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x454u);
    t1 = (uint32_t)(uintptr_t)(Mem_AllocObject((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), xi_ld32(pnx_sp0 + (-1116)), xi_ld32(pnx_sp0 + (-1112)), in_edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10251abc:
    XI_GLOBAL(uint32_t, 0x10669408u) = (uint32_t)(eax);
;
    if ((eax + 0xfu & 0xfffffff0u) != 0u)
    {
        edi = eax + 0xfu & 0xfffffff0u;
        goto L_10251ae4;
    }
E_10251acc:
    xi_st32(pnx_sp0 + (-1112), (uint32_t)(0x103899a4u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x458u;
    t4 = (ErrorReport_NoOpVarargsA(), 0u);
    eax = t4;
E_10251ad6:
    *out_esi = xi_ld32(pnx_sp0 + (-1104));
    *out_edi = xi_ld32(pnx_sp0 + (-1108));
    return eax & 0xffffff00u;
L_10251ae4: ;
E_10251ae4:
    xi_st32(pnx_sp0 + (-1112), (uint32_t)(xi_ld32(self + (0))));
    xi_st32(pnx_sp0 + (-1116), (uint32_t)(0x10389984u));
    *out_eax = xi_ld32(self + (0));
    *out_ecx = ecx;
    *out_edx = edx;
    t5 = xi_ld32(self + (0));
    pnx_esp = pnx_sp0_src - 0x45cu;
    t6 = (ErrorReport_NoOpVarargsB(), 0u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
    esi = t5 - 0x200000u;
E_10251af7:
    xi_st32(pnx_sp0 + (-1120), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-1124), (uint32_t)(0x200000u));
    xi_st32(pnx_sp0 + (-1128), (uint32_t)(0x1038995cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x468u;
    t9 = (ErrorReport_NoOpVarargsB(), 0u);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
E_10251b07:
    xi_st32(pnx_sp0 + (-1132), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-1136), (uint32_t)(0x1038993cu));
    pnx_esp = pnx_sp0_src - 0x470u;
    (ErrorReport_NoOpVarargsB(), 0u);
E_10251b12:
    t12 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3cbcu))) + (4));
    t13 = (XI_GLOBAL(uint32_t, 0x103d3cbcu));
    XI_GLOBAL(uint32_t, 0x10669418u) = (uint32_t)(t12);
;
    t14 = xi_ld32(XI_PTR(unsigned char *, t13) + (8));
    XI_GLOBAL(uint32_t, 0x10669400u) = (uint32_t)(esi);
;
    XI_GLOBAL(uint32_t, 0x1066941cu) = (uint32_t)(t14);
;
    XI_GLOBAL(uint32_t, 0x10669404u) = (uint32_t)(edi);
;
    XI_GLOBAL(uint32_t, 0x1066940cu) = (uint32_t)(0x200000u);
;
    XI_GLOBAL(uint32_t, 0x10669410u) = (uint32_t)(edi + esi);
;
    *out_edx = t14;
    pnx_esp = pnx_sp0_src - 0x470u;
    (sqMemInit(XI_CAST(unsigned char *, (*out_ecx)), eax, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t15 = (*out_edx);
    edx = t15;
E_10251b4c:
    xi_st32(pnx_sp0 + (-1140), (uint32_t)(0x10389934u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-1144), (uint32_t)((XI_GLOBAL(uint32_t, 0x10669400u))));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-1148), (uint32_t)((XI_GLOBAL(uint32_t, 0x10669404u))));
    xi_st32(pnx_sp0 + (-1152), (uint32_t)(0u));
    *out_ecx = (XI_GLOBAL(uint32_t, 0x10669404u));
    t16 = (XI_GLOBAL(uint32_t, 0x10669404u));
    pnx_esp = pnx_sp0_src - 0x470u;
    (sqMemPoolRegister(XI_CAST(unsigned char *, (*out_ecx)), 0x10389934u, 0u, t16, (XI_GLOBAL(uint32_t, 0x10669400u)), eax, in_ebp, edi, edx, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t17 = (*out_ecx);
    ecx = t17;
E_10251b65:
    xi_st32(pnx_sp0 + (-1156), (uint32_t)(0x1038992cu));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-1160), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066940cu))));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-1164), (uint32_t)((XI_GLOBAL(uint32_t, 0x10669410u))));
    xi_st32(pnx_sp0 + (-1168), (uint32_t)(1u));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10669410u));
    *out_ecx = ecx;
    *out_edx = (XI_GLOBAL(uint32_t, 0x1066940cu));
    t18 = (XI_GLOBAL(uint32_t, 0x10669410u));
    t19 = (XI_GLOBAL(uint32_t, 0x1066940cu));
    pnx_esp = pnx_sp0_src - 0x480u;
    t20 = (sqMemPoolRegister(XI_CAST(unsigned char *, (*out_ecx)), 0x1038992cu, 1u, t18, t19, eax, in_ebp, edi, edx, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    eax = t20;
    ecx = t21;
    edx = t22;
E_10251b82:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x454u);
    t23 = (sqgxContext_Create(0u, 0u, edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    eax = t23;
E_10251b8a:
    t24 = (XI_GLOBAL(uint32_t, 0x1066941cu));
    XI_GLOBAL(uint32_t, 0x1099d200u) = (uint32_t)(eax);
;
    xi_st32(pnx_sp0 + (-1112), (uint32_t)(eax + 0x8fcu));
    xi_st32(pnx_sp0 + (-1116), (uint32_t)(t24));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x454u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t24) + (0))) + (128))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t24), (uint32_t)(uintptr_t)(t24), (uint32_t)(uintptr_t)(eax + 0x8fcu));
E_10251ba4:
    t25 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x900u;
    xi_st32(pnx_sp0 + (-1112), (uint32_t)(t25));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-1116), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x454u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (132))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)(t25));
E_10251bbf:
    xi_st32(pnx_sp0 + (-1112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1100))));
    t26 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2300));
    xi_st32(pnx_sp0 + (-1116), (uint32_t)(t26));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1100));
    t27 = xi_ld32(XI_PTR(unsigned char *, t26) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x454u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t27) + (32))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t27), (uint32_t)(uintptr_t)(t26), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1100))));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    ecx = t28;
    edx = t29;
E_10251bd5:
    xi_st32(pnx_sp0 + (-1112), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-1116), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1120), (uint32_t)(4u));
    if (xi_ld32(pnx_sp0 + (-1076)) > 0x200u)
    {
        eax = xi_ld32(pnx_sp0 + (-1076));
E_10251c1a:
        xi_st32(pnx_sp0 + (-1124), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-1128), (uint32_t)(2u));
        *out_esi = 1u;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x444u;
        t37 = pnx_gcall_at(pnx_esp, 0x10281850u, 0x2u, 0u, (uint32_t)(uintptr_t)(ecx), 0u, 9u, 2u, 2u, 4u, 0u, 1u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1108))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1104))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1100))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1096))));
        t38 = (*out_ecx);
        t39 = (*out_edx);
        eax = t37;
        ecx = t38;
        edx = t39;
E_10251c21:
        xi_st32(pnx_sp0 + (-1132), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-1136), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-1140), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-1144), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-1148), (uint32_t)(2u));
        *out_esi = 1u;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x458u;
        t40 = pnx_gcall_at(pnx_esp, 0x10281850u, 0x2u, 0u, (uint32_t)(uintptr_t)(ecx), 0u, 9u, 2u, 2u, 4u, 0u, 1u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1128))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1124))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1120))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1116))));
        t41 = (*out_ecx);
        t42 = (*out_edx);
        eax = t40;
        ecx = t41;
        edx = t42;
E_10251c2d:
        xi_st32(pnx_sp0 + (-1152), (uint32_t)(3u));
        xi_st32(pnx_sp0 + (-1156), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-1160), (uint32_t)(2u));
        loc_484 = 2u;
        loc_488 = 2u;
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-1076));
E_10251bea:
        t30 = xi_ld32(pnx_sp0 + (-1072));
        xi_st32(pnx_sp0 + (-1124), (uint32_t)(t30));
        xi_st32(pnx_sp0 + (-1128), (uint32_t)(eax));
        *out_esi = 1u;
        pnx_esp = pnx_sp0_src - 0x444u;
        pnx_gcall_at(pnx_esp, 0x10281850u, 0x2u, 0u, (uint32_t)(uintptr_t)(t30), 0u, 9u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(t30), 4u, 0u, 1u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1108))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1104))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1100))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1096))));
        t31 = (*out_ecx);
        ecx = t31;
E_10251bf5:
        xi_st32(pnx_sp0 + (-1132), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-1136), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-1140), (uint32_t)(4u));
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-1144), (uint32_t)((XI_GLOBAL(uint32_t, 0x10456c08u))));
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-1148), (uint32_t)((XI_GLOBAL(uint32_t, 0x10456a58u))));
        *out_esi = 1u;
        *out_eax = (XI_GLOBAL(uint32_t, 0x10456a58u));
        t32 = (XI_GLOBAL(uint32_t, 0x10456a58u));
        t33 = (XI_GLOBAL(uint32_t, 0x10456c08u));
        pnx_esp = pnx_sp0_src - 0x458u;
        t34 = pnx_gcall_at(pnx_esp, 0x10281850u, 0x2u, 0u, (uint32_t)(uintptr_t)(ecx), 0u, 9u, (uint32_t)(uintptr_t)(t32), (uint32_t)(uintptr_t)(t33), 4u, 0u, 1u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1128))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1124))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1120))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1116))));
        eax = t34;
E_10251c0c:
        xi_st32(pnx_sp0 + (-1152), (uint32_t)(3u));
        t35 = xi_ld32(pnx_sp0 + (-1072));
        xi_st32(pnx_sp0 + (-1156), (uint32_t)(t35));
        t36 = xi_ld32(pnx_sp0 + (-1076));
        xi_st32(pnx_sp0 + (-1160), (uint32_t)(t36));
        ecx = t35;
        edx = t36;
        loc_484 = t35;
        loc_488 = t36;
    }
E_10251c31:
    *out_esi = 1u;
    pnx_esp = pnx_sp0_src - 0x464u;
    sqgxTextureAddZ(0u, loc_488, loc_484, 3u, eax, in_ebp, in_ebx, edi, esi, in_ebx, edi, esi, (pnx_esp - 0x28u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_10251c36:
    xi_st32(pnx_sp0 + (-1112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1068))));
    xi_st32(pnx_sp0 + (-1116), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-1120), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-1124), (uint32_t)((XI_GLOBAL(uint32_t, 0x10669418u))));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10669418u));
    t43 = (XI_GLOBAL(uint32_t, 0x10669418u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x454u);
    t44 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t43) + (0))) + (20))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t43) + (0))), (uint32_t)(uintptr_t)(t43), 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1068))));
    eax = t44;
E_10251c4c:
    t45 = xi_ld32(pnx_sp0 + (-36));
    if (t45 == 0x1002u) goto L_10251c7b;
E_10251c59:
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (2322)) == 0u) goto L_10251c7b;
E_10251c69:
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (720), (uint32_t)(0u));
L_10251c86: ;
E_10251c86:
    xi_st32(pnx_sp0 + (-1112), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-1116), (uint32_t)(0x10389874u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2212), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2216), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2220), (uint32_t)(2u));
    t46 = (XI_GLOBAL(uint32_t, 0x1099d200u));
    xi_st32(XI_PTR(unsigned char *, t46) + (2200), (uint32_t)(1u));
    t47 = (XI_GLOBAL(uint32_t, 0x1099d200u));
    xi_st32(XI_PTR(unsigned char *, t47) + (2204), (uint32_t)(0u));
    t48 = (XI_GLOBAL(uint32_t, 0x1099d200u));
    xi_st32(XI_PTR(unsigned char *, t48) + (2208), (uint32_t)(2u));
    *out_ecx = t46;
    *out_edx = t47;
    pnx_esp = pnx_sp0_src - 0x440u;
    t49 = (sqgxTextureClear(XI_CAST(unsigned char *, (*out_ecx)), 0x10389874u, 1u, xi_ld32(pnx_sp0 + (-1108)), xi_ld32(pnx_sp0 + (-1104)), xi_ld32(pnx_sp0 + (-1100)), (pnx_esp - 0x20u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t50 = (*out_ecx);
    t51 = (*out_edx);
    eax = t49;
    ecx = t50;
    edx = t51;
E_10251cdf:
    xi_st32(pnx_sp0 + (-1120), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-1124), (uint32_t)(0u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x450u;
    t52 = sqgxTextureDraw(0u, 0u, 1u, 0x10389874u, xi_ld32(pnx_sp0 + (-1112)), xi_ld32(pnx_sp0 + (-1108)), esi, in_ebx, edi, (pnx_esp - 0x18u), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    eax = t52;
E_10251ce7:
    *out_esi = xi_ld32(pnx_sp0 + (-1104));
    *out_edi = xi_ld32(pnx_sp0 + (-1108));
    return (eax & 0xffffff00u) | 1u;
L_10251c7b: ;
E_10251c7b:
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (720), (uint32_t)(1u));
    goto L_10251c86;
    return eax;
}
