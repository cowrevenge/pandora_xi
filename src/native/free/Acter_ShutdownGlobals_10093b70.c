/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10093b70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_ShutdownGlobals_10093b70.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "CTkInputCtrl_Init_101578f0.h"
#include "CTkMenuMng_OnZoneChange_1015eea0.h"
#include "CliLocalTask_1008abe0.h"
#include "LobbyThread_SendCmd11_10246810.h"
#include "XiAtelBuff_dtor_1008a7b0.h"
#include "XiAtelMess_XiAtelMess_list_singleton_100c3190.h"
#include "XiAtelMess_list_free_all_100c3220.h"
#include "XiEvent_ResetActersAndGlobals_100ae3f0.h"
#include "YkMyroom_YkMyroom_dtor_101d2f00.h"
#include "operator_delete_10311bf0.h"

uint32_t Acter_ShutdownGlobals(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x10093b7du: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_10093b7d;
    case 0x10093b84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_10093b84;
    case 0x10093b8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_10093b8e;
    case 0x10093b93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_10093b93;
    case 0x10093b9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10093b9f;
    case 0x10093bb5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10093bb5;
    case 0x10093bbeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10093bbe;
    case 0x10093bcdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10093bcd;
    case 0x10093be1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10093be1;
    case 0x10093be6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10093be6;
    case 0x10093beeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10093bee;
    case 0x10093bfau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10093bfa;
    case 0x10093c02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10093c02;
    case 0x10093c0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10093c0e;
    case 0x10093c25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10093c25;
    case 0x10093c2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10093c2b;
    case 0x10093c3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10093c3d;
    case 0x10093c48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10093c48;
    case 0x10093c54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_10093c54;
    case 0x10093c5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_10093c5b;
    default: break;
    }

    if ((XI_GLOBAL(uint32_t, 0x1046393cu)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));
    E_10093b7d: ;
        *out_eax = in_eax;
        *out_edx = in_edx;
        { pnx_callee_eax = (*out_eax); t1 = (LobbyThread_SendCmd11(0xffffffffu, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    E_10093b84: ;
    if ((XI_GLOBAL(uint32_t, 0x1057876cu)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
    E_10093b8e: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); pnx_callee_ebx = (*out_ebx); t3 = (CTkInputCtrl_Init(XI_CAST(uint32_t *, ecx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t4 = (*out_ecx);
        t5 = (*out_edx);
        eax = t3;
        ecx = t4;
        edx = t5;
    }
    E_10093b93: ;
    if ((XI_GLOBAL(uint32_t, 0x106631d4u)) != 0u)
    {
        esi = (XI_GLOBAL(uint32_t, 0x106631d4u));
    E_10093b9f: ;
        *out_eax = eax;
        *out_edx = edx;
        t6 = (YkMyroom_YkMyroom_dtor(XI_CAST(struct YkMyroom *, esi), (*out_eax), (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        *out_ecx = t7;
        *out_edx = t8;
        Mem_FreeBlockMergeNeighbours((*out_edx), (pnx_sp0_src - 0x14u), esi, out_edx);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106631d4u) = (uint32_t)(0u);
        ecx = t9;
        edx = t10;
    }
    E_10093bb5: ;
    if ((XI_GLOBAL(uint32_t, 0x106631d8u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106631d8u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x106631d8u));
    E_10093bbe: ;
        *out_eax = eax;
        t11 = operator_delete(eax, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx);
        t12 = (*out_ecx);
        t13 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106631d8u) = (uint32_t)(0u);
        eax = t11;
        ecx = t12;
        edx = t13;
    }
    E_10093bcd: ;
    { pnx_callee_eax = eax; *out_ecx = ecx; *out_edx = edx; t14 = (XiAtelMess_XiAtelMess_list_singleton((pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t15 = (*out_edx);
    *out_edx = t15;
    t16 = (XiAtelMess_list_free_all(XI_CAST(unsigned char *, t14), (*out_eax), (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if ((XI_GLOBAL(uint8_t, 0x10487e48u)) == 0u)
    {
        eax = t16;
        ecx = t17;
        edx = t18;
    }
    else
    {
        eax = t16;
        ecx = t17;
        edx = t18;
    E_10093be1: ;
        *out_ebx = 0u;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t19 = (XiEvent_ResetActersAndGlobals(0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebx), (*out_esi), (pnx_sp0_src - 0x10u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t20 = (*out_ecx);
        t21 = (*out_edx);
        eax = t19;
        ecx = t20;
        edx = t21;
    }
    E_10093be6: ;
    if ((XI_GLOBAL(uint8_t, 0x104807f3u)) != 0u)
    {
    E_10093bee: ;
        XI_GLOBAL(uint8_t, 0x104807f3u) = (uint8_t)(3u);
        *out_ecx = ecx;
        *out_edx = edx;
        t22 = CliLocalTask(0u, XI_CAST(unsigned char *, (*out_ecx)), eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, (*out_edi), (*out_esi), (pnx_sp0_src - 0x10u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t23 = (*out_ecx);
        t24 = (*out_edx);
        eax = t22;
        ecx = t23;
        edx = t24;
    }
    E_10093bfa: ;
    if ((XI_GLOBAL(uint8_t, 0x10482f1eu)) != 0u)
    {
    E_10093c02: ;
        XI_GLOBAL(uint8_t, 0x10482f1eu) = (uint8_t)(3u);
        *out_edx = edx;
        t25 = CliLocalTask(0u, XI_CAST(unsigned char *, (*out_ecx)), eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, (*out_edi), (*out_esi), (pnx_sp0_src - 0x10u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t26 = (*out_edx);
        eax = t25;
        edx = t26;
    }
    E_10093c0e: ;
    XI_GLOBAL(uint32_t, 0x1047d3f0u) = (uint32_t)(0u);
    t27 = (CTkMenuMng_OnZoneChange(XI_CAST(unsigned char *, 0x10621838u), 1u, edx, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t28 = (*out_edx);
    eax = t27;
    edx = t28;
    esi = 0x10480af0u;
L_10093c25: ;
    E_10093c25: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi)) != 0u)
    {
        edi = xi_ld32(XI_PTR(unsigned char *, esi));
    E_10093c2b: ;
        *out_edx = edx;
        t29 = XiAtelBuff_dtor(XI_CAST(unsigned char *, edi), edi, (*out_esi), (*out_esi), (pnx_sp0_src - 0x10u), 0u, &pnx_callee_esi);
        t30 = (*out_ecx);
        t31 = (*out_edx);
        *out_edx = t31;
        t32 = Mem_FreeBlockMergeNeighbours((*out_edx), (pnx_sp0_src - 0x14u), edi, out_edx);
        t33 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0u));
        eax = t32;
        edx = t33;
    }
    E_10093c3d: ;
    if ((int32_t)(esi + 4u) < (int32_t)0x10482ef4u)
    {
        esi = esi + 4u;
        goto L_10093c25;
    }
    E_10093c48: ;
    if ((XI_GLOBAL(uint32_t, 0x1046393cu)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));
    E_10093c54: ;
        *out_ecx = ecx;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); (LobbyThread_SendCmd11(0xffffffffu, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t34 = (*out_ecx);
        t35 = (*out_edx);
        ecx = t34;
        edx = t35;
    }
    E_10093c5b: ;
    *out_eax = (XI_GLOBAL(uint32_t, 0x10487e6cu));
    t36 = (XI_GLOBAL(uint32_t, 0x10487e6cu));
    t37 = operator_delete(t36, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx);
    t38 = (*out_edx);
    t39 = (XI_GLOBAL(uint32_t, 0x10487e68u));
    XI_GLOBAL(uint32_t, 0x10487e6cu) = (uint32_t)(0u);
    t40 = operator_delete(t39, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx);
    t41 = (*out_ecx);
    t42 = (XI_GLOBAL(uint32_t, 0x10487e64u));
    XI_GLOBAL(uint32_t, 0x10487e68u) = (uint32_t)(0u);
    operator_delete(t42, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx);
    t43 = (*out_ecx);
    t44 = (*out_edx);
    t45 = (XI_GLOBAL(uint32_t, 0x10487e84u));
    XI_GLOBAL(uint32_t, 0x10487e64u) = (uint32_t)(0u);
    *out_eax = t45;
    t46 = operator_delete(t45, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx);
    t47 = (*out_edx);
    t48 = (XI_GLOBAL(uint32_t, 0x10487e60u));
    XI_GLOBAL(uint32_t, 0x10487e84u) = (uint32_t)(0u);
    XI_GLOBAL(uint32_t, 0x10487e88u) = (uint32_t)(0u);
    t49 = operator_delete(t48, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx);
    t50 = (*out_ecx);
    t51 = (XI_GLOBAL(uint32_t, 0x10487e58u));
    XI_GLOBAL(uint32_t, 0x10487e60u) = (uint32_t)(0u);
    operator_delete(t51, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx);
    t52 = (*out_ecx);
    t53 = (*out_edx);
    t54 = (XI_GLOBAL(uint32_t, 0x10487e5cu));
    XI_GLOBAL(uint32_t, 0x10487e58u) = (uint32_t)(0u);
    *out_eax = t54;
    t55 = operator_delete(t54, (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx);
    t56 = (*out_ecx);
    t57 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x10487e5cu) = (uint32_t)(0u);
    { pnx_callee_eax = t55; *out_ecx = t56; *out_edx = t57; t58 = (XiAtelMess_XiAtelMess_list_singleton((pnx_sp0_src - 0x8u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t59 = (*out_edx);
    *out_edx = t59;
    t60 = (XiAtelMess_list_free_all(XI_CAST(unsigned char *, t58), (*out_eax), (*out_edx), (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t61 = (*out_edx);
    t62 = (XI_GLOBAL(uint32_t, 0x10487e70u));
    t63 = operator_delete(t62, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx);
    t64 = (*out_ecx);
    t65 = (XI_GLOBAL(uint32_t, 0x10487e74u));
    XI_GLOBAL(uint32_t, 0x10487e70u) = (uint32_t)(0u);
    operator_delete(t65, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx);
    t66 = (*out_ecx);
    t67 = (*out_edx);
    t68 = (XI_GLOBAL(uint32_t, 0x10487e78u));
    XI_GLOBAL(uint32_t, 0x10487e74u) = (uint32_t)(0u);
    *out_eax = t68;
    t69 = operator_delete(t68, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx);
    t70 = (*out_edx);
    t71 = (XI_GLOBAL(uint32_t, 0x10487e7cu));
    XI_GLOBAL(uint32_t, 0x10487e78u) = (uint32_t)(0u);
    t72 = operator_delete(t71, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx);
    t73 = (*out_ecx);
    t74 = (XI_GLOBAL(uint32_t, 0x10487e80u));
    XI_GLOBAL(uint32_t, 0x10487e7cu) = (uint32_t)(0u);
    operator_delete(t74, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx);
    t75 = (*out_ecx);
    t76 = (*out_edx);
    t77 = (XI_GLOBAL(uint32_t, 0x10487edcu));
    XI_GLOBAL(uint32_t, 0x10487e80u) = (uint32_t)(0u);
    *out_eax = t77;
    t78 = operator_delete(t77, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx);
    t79 = (*out_edx);
    t80 = (XI_GLOBAL(uint32_t, 0x10487ee0u));
    XI_GLOBAL(uint32_t, 0x10487edcu) = (uint32_t)(0u);
    t81 = operator_delete(t80, (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx);
    t82 = (*out_ecx);
    t83 = (XI_GLOBAL(uint32_t, 0x10487ee4u));
    XI_GLOBAL(uint32_t, 0x10487ee0u) = (uint32_t)(0u);
    operator_delete(t83, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx);
    t84 = (*out_ecx);
    t85 = (*out_edx);
    t86 = (XI_GLOBAL(uint32_t, 0x10487ee8u));
    XI_GLOBAL(uint32_t, 0x10487ee4u) = (uint32_t)(0u);
    *out_eax = t86;
    t87 = operator_delete(t86, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx);
    XI_GLOBAL(uint32_t, 0x10487ee8u) = (uint32_t)(0u);
    XI_GLOBAL(uint8_t, 0x1048098cu) = (uint8_t)(0u);
    XI_GLOBAL(uint32_t, 0x10480ae8u) = (uint32_t)(0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (t87 & 0xffffff00u) | 1u;
}
