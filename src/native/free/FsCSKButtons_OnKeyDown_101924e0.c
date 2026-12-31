/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101924e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCSKButtons_OnKeyDown_101924e0.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "FsCSKLogic_onInternalCommand_10190c70.h"

uint32_t FsCSKButtons_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101924f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101924f2;
    case 0x10192501u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10192501;
    case 0x1019250au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019250a;
    case 0x10192519u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10192519;
    case 0x10192528u: ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10192528;
    case 0x10192535u: ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10192535;
    case 0x10192543u: ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10192543;
    case 0x10192553u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10192553;
    case 0x1019256cu: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019256c;
    case 0x1019257bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019257b;
    case 0x10192595u: ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10192595;
    case 0x101925a5u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101925a5;
    case 0x101925a9u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101925a9;
    case 0x101925acu: ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101925ac;
    case 0x101925b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101925b0;
    case 0x101925b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101925b7;
    case 0x101925bcu: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101925bc;
    case 0x101925c0u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101925c0;
    case 0x101925d3u: ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101925d3;
    case 0x101925e3u: ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101925e3;
    case 0x101925f3u: ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101925f3;
    case 0x10192607u: ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10192607;
    case 0x10192617u: ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10192617;
    case 0x10192627u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10192627;
    case 0x10192630u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10192630;
    case 0x1019264fu: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019264f;
    case 0x1019265eu: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019265e;
    case 0x10192675u: ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10192675;
    case 0x10192681u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10192681;
    case 0x10192694u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10192694;
    case 0x101926aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101926ae;
    case 0x101926bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101926ba;
    case 0x101926c6u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101926c6;
    case 0x101926d9u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101926d9;
    case 0x101926ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101926ec;
    case 0x101926f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101926f5;
    case 0x10192704u: ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10192704;
    case 0x10192713u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10192713;
    case 0x10192727u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10192727;
    case 0x10192733u: ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10192733;
    case 0x10192743u: ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10192743;
    case 0x10192753u: ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10192753;
    default: break;
    }
E_101924e0:
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (86)) > 0)
    {
        eax = in_eax;
        edx = xi_ld32(self + (8));
        goto L_101925b7;
    }
    edx = xi_ld32(self + (8));
E_101924f2:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (24))) + (8)) == 2u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (24))) + (8));
        ecx = xi_ld32(self + (24));
        goto L_10192630;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (24))) + (8));
    ecx = xi_ld32(self + (24));
E_10192501:
    if (eax == 3u) goto L_10192627;
E_1019250a:
    if ((uint32_t)(int16_t)arg1 - 1u > 0x14u)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
        goto L_101925b7;
    }
E_10192519:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10192764u + xi_ld8(XI_PTR(unsigned char *, 0x10192794u + (uint32_t)(int16_t)arg1 - 1u)) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10192528u: edx = xi_ld8(XI_PTR(unsigned char *, 0x10192794u + (uint32_t)(int16_t)arg1 - 1u)); goto L_10192528;
    case 0x10192553u: goto L_10192553;
    case 0x10192595u: edx = xi_ld8(XI_PTR(unsigned char *, 0x10192794u + (uint32_t)(int16_t)arg1 - 1u)); goto L_10192595;
    case 0x101925a5u: edx = xi_ld8(XI_PTR(unsigned char *, 0x10192794u + (uint32_t)(int16_t)arg1 - 1u)); goto L_101925a5;
    case 0x101925b7u: eax = (uint32_t)(int16_t)arg1 - 1u; edx = xi_ld8(XI_PTR(unsigned char *, 0x10192794u + (uint32_t)(int16_t)arg1 - 1u)); goto L_101925b7;
    case 0x101925bcu: edx = xi_ld8(XI_PTR(unsigned char *, 0x10192794u + (uint32_t)(int16_t)arg1 - 1u)); goto L_101925bc;
    case 0x101925d3u: edx = xi_ld8(XI_PTR(unsigned char *, 0x10192794u + (uint32_t)(int16_t)arg1 - 1u)); goto L_101925d3;
    case 0x101925e3u: edx = xi_ld8(XI_PTR(unsigned char *, 0x10192794u + (uint32_t)(int16_t)arg1 - 1u)); goto L_101925e3;
    case 0x101925f3u: goto L_101925f3;
    case 0x10192607u: edx = xi_ld8(XI_PTR(unsigned char *, 0x10192794u + (uint32_t)(int16_t)arg1 - 1u)); goto L_10192607;
    case 0x10192617u: edx = xi_ld8(XI_PTR(unsigned char *, 0x10192794u + (uint32_t)(int16_t)arg1 - 1u)); goto L_10192617;
    case 0x10192753u: edx = xi_ld8(XI_PTR(unsigned char *, 0x10192794u + (uint32_t)(int16_t)arg1 - 1u)); goto L_10192753;
    default: XI_TRAP(0x10192521u, "switch");
    }
    return 0;
L_10192528: ;
E_10192528:
    if ((uint16_t)arg2 != 0xdu) goto L_10192543;
E_10192535:
    *out_eax = ((uint32_t)(int16_t)arg1 - 1u & 0xffff0000u) | (uint16_t)arg2;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t21 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, ecx), 0u, 0xdu, 0u, in_esi, in_zf, in_edi, in_esi, (pnx_esp - 0x10u), 0u, 0xdu, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t22 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t22;
    return t21;
L_10192543: ;
E_10192543:
    *out_eax = (uint32_t)(int16_t)arg2;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t23 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, ecx), 0x10u, (uint32_t)(int16_t)arg2, 0u, in_esi, in_zf, in_edi, in_esi, (pnx_esp - 0x10u), 0x10u, (uint32_t)(int16_t)arg2, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t24 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t24;
    return t23;
L_10192553: ;
E_10192553:
    t14 = xi_ld32(XI_PTR(unsigned char *, ecx) + (24));
    t15 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (24))) + (61688));
    xi_st8(XI_PTR(unsigned char *, ecx) + (28), (uint8_t)(1u));
    if (t15 != 1u)
    {
        edx = t14;
        goto L_1019257b;
    }
    edx = t14;
E_1019256c:
    *out_eax = 1u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t16 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, xi_ld32(self + (24))), 5u, 0u, 0u, in_esi, in_zf, in_edi, in_esi, (pnx_esp - 0x10u), 5u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t17 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t17;
    return t16;
L_1019257b: ;
E_1019257b:
    t18 = xi_ld32(self + (8));
    xi_st16(XI_PTRP(unsigned char *, self) + (28), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, t18) + (76))));
    *out_eax = t18;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t19 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, xi_ld32(self + (24))), 4u, 0u, 0u, in_esi, in_zf, in_edi, in_esi, (pnx_esp - 0x10u), 4u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t20 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t20;
    return t19;
L_10192595: ;
E_10192595:
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t12 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, ecx), 7u, 0u, 0u, in_esi, in_zf, in_edi, in_esi, (pnx_esp - 0x10u), 7u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t13 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t13;
    return t12;
L_101925a5: ;
E_101925a5:
    xi_st8(XI_PTR(unsigned char *, ecx) + (28), (uint8_t)(1u));
L_101925a9: ;
E_101925a9:
    ecx = xi_ld32(self + (24));
L_101925ac: ;
E_101925ac:
    eax = (uint32_t)(int16_t)arg1 - 1u;
L_101925b0: ;
E_101925b0:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t53 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, ecx), 5u, 0u, 0u, in_esi, in_zf, in_edi, in_esi, (pnx_esp - 0x10u), 5u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t54 = (*out_edx);
    eax = t53;
    edx = t54;
L_101925b7: ;
E_101925b7:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_101925bc: ;
E_101925bc:
    xi_st8(XI_PTR(unsigned char *, ecx) + (28), (uint8_t)(1u));
L_101925c0: ;
E_101925c0:
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t51 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, xi_ld32(self + (24))), 8u, 0u, 0u, in_esi, in_zf, in_edi, in_esi, (pnx_esp - 0x10u), 8u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t52 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t52;
    return t51;
L_101925d3: ;
E_101925d3:
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t10 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, ecx), 0xcu, 0u, 0u, in_esi, in_zf, in_edi, in_esi, (pnx_esp - 0x10u), 0xcu, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t11 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t11;
    return t10;
L_101925e3: ;
E_101925e3:
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t8 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, ecx), 0xeu, 0u, 0u, in_esi, in_zf, in_edi, in_esi, (pnx_esp - 0x10u), 0xeu, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t9 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t9;
    return t8;
L_101925f3: ;
E_101925f3:
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = (uint32_t)(int16_t)arg2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t6 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, ecx), 0u, (uint32_t)(int16_t)arg2, 0u, in_esi, in_zf, in_edi, in_esi, (pnx_esp - 0x10u), 0u, (uint32_t)(int16_t)arg2, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t7 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t7;
    return t6;
L_10192607: ;
E_10192607:
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t4 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, ecx), 0x11u, 0u, 0u, in_esi, in_zf, in_edi, in_esi, (pnx_esp - 0x10u), 0x11u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t5 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t5;
    return t4;
L_10192617: ;
E_10192617:
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t2 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, ecx), 0x12u, 0u, 0u, in_esi, in_zf, in_edi, in_esi, (pnx_esp - 0x10u), 0x12u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t3 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t3;
    return t2;
L_10192627: ;
E_10192627:
    if (eax != 2u) goto L_101926ec;
L_10192630: ;
E_10192630:
    t34 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx) + (20));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, edx), t34, 0u, in_df, t34, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, (pnx_esp - 0xcu), t34, 0u, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t35 = (*out_edx);
    if ((uint32_t)(int16_t)arg1 - 1u > 0x12u)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
        edx = t35;
        goto L_101925b7;
    }
    edx = t35;
E_1019264f:
    t36 = xi_ld32(XI_PTR(unsigned char *, 0x101927acu + xi_ld8(XI_PTR(unsigned char *, 0x101927ccu + (uint32_t)(int16_t)arg1 - 1u)) * 4u));
    switch (t36 - XI_RD)
    {
    case 0x101925a9u: goto L_101925a9;
    case 0x101925b7u: eax = (uint32_t)(int16_t)arg1 - 1u; goto L_101925b7;
    case 0x101925c0u: goto L_101925c0;
    case 0x1019265eu: goto L_1019265e;
    case 0x10192681u: goto L_10192681;
    case 0x10192694u: ecx = xi_ld8(XI_PTR(unsigned char *, 0x101927ccu + (uint32_t)(int16_t)arg1 - 1u)); goto L_10192694;
    case 0x101926c6u: goto L_101926c6;
    case 0x101926d9u: goto L_101926d9;
    default: XI_TRAP(0x10192657u, "switch");
    }
    return 0;
L_1019265e: ;
E_1019265e:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (24))) + (24))) + (61688)) == 1u)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
        ecx = xi_ld32(self + (24));
        edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (24))) + (24));
        goto L_101925b0;
    }
    ecx = xi_ld32(self + (24));
    edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (24))) + (24));
E_10192675:
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t49 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, ecx), 4u, 0u, 0u, in_esi, in_zf, in_edi, in_esi, (pnx_esp - 0x10u), 4u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t50 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t50;
    return t49;
L_10192681: ;
E_10192681:
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t47 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, xi_ld32(self + (24))), 4u, 0u, 0u, in_esi, in_zf, in_edi, in_esi, (pnx_esp - 0x10u), 4u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t48 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t48;
    return t47;
L_10192694: ;
E_10192694:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t41 = CTkInputCtrl_fn_10123a70(4u, (uint32_t)((uint32_t)(int16_t)arg1 - 1u), 4u, (*out_edx), (pnx_esp - 0x14u), 0x35u, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t42 = (*out_edx);
    if ((uint8_t)t41 == 0u)
    {
        eax = t41;
        ecx = xi_ld32(self + (24));
        edx = t42;
        goto L_101926ba;
    }
    eax = t41;
    ecx = xi_ld32(self + (24));
    edx = t42;
E_101926ae:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t43 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, ecx), 0xau, (uint32_t)(int16_t)arg1, 0u, in_esi, in_zf, in_edi, in_esi, (pnx_esp - 0x10u), 0xau, (uint32_t)(int16_t)arg1, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t44 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t44;
    return t43;
L_101926ba: ;
E_101926ba:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t45 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, ecx), 9u, (uint32_t)(int16_t)arg1, 0u, in_esi, in_zf, in_edi, in_esi, (pnx_esp - 0x10u), 9u, (uint32_t)(int16_t)arg1, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t46 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t46;
    return t45;
L_101926c6: ;
E_101926c6:
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t39 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, xi_ld32(self + (24))), 0xbu, 0u, 0u, in_esi, in_zf, in_edi, in_esi, (pnx_esp - 0x10u), 0xbu, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t40 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t40;
    return t39;
L_101926d9: ;
E_101926d9:
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t37 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, xi_ld32(self + (24))), 0xdu, 0u, 0u, in_esi, in_zf, in_edi, in_esi, (pnx_esp - 0x10u), 0xdu, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t38 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t38;
    return t37;
L_101926ec: ;
E_101926ec:
    if (eax != 3u) goto L_101925b7;
E_101926f5:
    if ((uint32_t)(int16_t)arg1 - 1u > 0x12u)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
        goto L_101925b7;
    }
E_10192704:
    t25 = xi_ld32(XI_PTR(unsigned char *, 0x101927e0u + xi_ld8(XI_PTR(unsigned char *, 0x101927f8u + (uint32_t)(int16_t)arg1 - 1u)) * 4u));
    switch (t25 - XI_RD)
    {
    case 0x101925acu: edx = xi_ld8(XI_PTR(unsigned char *, 0x101927f8u + (uint32_t)(int16_t)arg1 - 1u)); goto L_101925ac;
    case 0x101925b7u: eax = (uint32_t)(int16_t)arg1 - 1u; edx = xi_ld8(XI_PTR(unsigned char *, 0x101927f8u + (uint32_t)(int16_t)arg1 - 1u)); goto L_101925b7;
    case 0x10192713u: edx = xi_ld8(XI_PTR(unsigned char *, 0x101927f8u + (uint32_t)(int16_t)arg1 - 1u)); goto L_10192713;
    case 0x10192733u: edx = xi_ld8(XI_PTR(unsigned char *, 0x101927f8u + (uint32_t)(int16_t)arg1 - 1u)); goto L_10192733;
    case 0x10192743u: edx = xi_ld8(XI_PTR(unsigned char *, 0x101927f8u + (uint32_t)(int16_t)arg1 - 1u)); goto L_10192743;
    case 0x10192753u: edx = xi_ld8(XI_PTR(unsigned char *, 0x101927f8u + (uint32_t)(int16_t)arg1 - 1u)); goto L_10192753;
    default: XI_TRAP(0x1019270cu, "switch");
    }
    return 0;
L_10192713: ;
E_10192713:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (24))) + (61688)) == 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (24));
        goto L_101925b0;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (24));
E_10192727:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t32 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, ecx), 4u, 0u, 0u, in_esi, in_zf, in_edi, in_esi, (pnx_esp - 0x10u), 4u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t33 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t33;
    return t32;
L_10192733: ;
E_10192733:
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t30 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, ecx), 8u, 0u, 0u, in_esi, in_zf, in_edi, in_esi, (pnx_esp - 0x10u), 8u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t31 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t31;
    return t30;
L_10192743: ;
E_10192743:
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t28 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, ecx), 0xbu, 0u, 0u, in_esi, in_zf, in_edi, in_esi, (pnx_esp - 0x10u), 0xbu, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t29 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t29;
    return t28;
L_10192753: ;
E_10192753:
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t26 = (FsCSKLogic_onInternalCommand(0u, XI_CAST(unsigned char *, ecx), 0xdu, 0u, 0u, in_esi, in_zf, in_edi, in_esi, (pnx_esp - 0x10u), 0xdu, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t27 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t27;
    return t26;
}
