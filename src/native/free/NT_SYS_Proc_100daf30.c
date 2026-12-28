/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100daf30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NT_SYS_Proc_100daf30.h"
#include "App_SetGlobalAndClearCamera_10017670.h"
#include "CApp_get_instance_10016410.h"
#include "CliLocalTask_1008abe0.h"
#include "KmItem_fn_100fc160_100fc160.h"
#include "NT_SYS_ProcBase_100da750.h"
#include "NT_SYS_Proc_step_pol_viewer_api_slot_330_thunk_100f7960.h"
#include "NetCellFont_IsInitialized_100dc2c0.h"
#include "POLSTAT_OnlineStatGet_100f7a80.h"
#include "PolSysComAllRepeat_100f10f0.h"
#include "gcConfSet2_100e46a0.h"
#include "gcPolMessageTerm_100f76d0.h"
#include "gcZoneBackUpPos_100f9d70.h"
#include "gcZoneFlgOrSet_100fc180.h"
#include "nt_sys_is_initialized_100dbca0.h"
#include "pol_viewer_api_slot_b04_10310bbd.h"
#include "pol_viewer_api_slot_d18_10310dd8.h"

uint32_t NT_SYS_Proc(uint32_t pnx_entry, unsigned char *self, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t loc_10;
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
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x100daf41u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100daf41;
    case 0x100daf48u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100daf48;
    case 0x100daf68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100daf68;
    case 0x100daf71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100daf71;
    case 0x100daf7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100daf7a;
    case 0x100daf83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100daf83;
    case 0x100daf8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100daf8d;
    case 0x100daf97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100daf97;
    case 0x100dafa5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100dafa5;
    case 0x100dafb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100dafb3;
    case 0x100dafc7u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100dafc7;
    case 0x100dafe4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100dafe4;
    case 0x100dafe7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100dafe7;
    case 0x100daff2u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100daff2;
    case 0x100db018u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100db018;
    case 0x100db029u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100db029;
    case 0x100db036u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100db036;
    case 0x100db051u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100db051;
    case 0x100db05au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100db05a;
    case 0x100db087u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100db087;
    case 0x100db08au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100db08a;
    case 0x100db08cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100db08c;
    case 0x100db09du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100db09d;
    case 0x100db0a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100db0a6;
    case 0x100db0b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100db0b0;
    case 0x100db0b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100db0b8;
    case 0x100db0c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100db0c1;
    case 0x100db0cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100db0ca;
    case 0x100db0d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100db0d3;
    case 0x100db0dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100db0dc;
    case 0x100db0e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100db0e2;
    case 0x100db0e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100db0e6;
    default: break;
    }
E_100daf30:
    if (xi_ld32(self + (8)) > 4u)
    {
        eax = xi_ld32(self + (8));
        goto L_100db0e2;
    }
    eax = xi_ld32(self + (8));
E_100daf41:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100db0ecu + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x100daf48u: goto L_100daf48;
    case 0x100dafc7u: goto L_100dafc7;
    case 0x100daff2u: goto L_100daff2;
    case 0x100db036u: goto L_100db036;
    case 0x100db051u: goto L_100db051;
    default: XI_TRAP(0x100daf41u, "switch");
    }
    return 0;
L_100daf48: ;
E_100daf48:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t62 = (uint32_t)(uintptr_t)(NT_SYS_ProcBase(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_cf, eax, in_ebp, ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t63 = (*out_ecx);
    t64 = (*out_edx);
    *out_ecx = t63;
    *out_edx = t64;
    t65 = (pol_viewer_api_slot_b04(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t66 = (*out_ecx);
    t67 = (*out_edx);
    xi_st32(self + (184), (uint32_t)(t65));
    if (xi_ld32(self + (20)) == 0xcu)
    {
        eax = xi_ld32(self + (20));
        ebx = (in_ebx & 0xffffff00u) | (uint8_t)t62;
        goto L_100db0e6;
    }
    eax = xi_ld32(self + (20));
    ecx = t66;
    edx = t67;
    ebx = (in_ebx & 0xffffff00u) | (uint8_t)t62;
E_100daf68:
    if (eax == 0x15u) goto L_100db0e6;
E_100daf71:
    if (eax == 0xbu) goto L_100db0e6;
E_100daf7a:
    if (eax == 0xeu) goto L_100db0e6;
E_100daf83:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t68 = KmItem_fn_100fc160();
    t69 = (*out_ecx);
    t70 = (*out_edx);
    if ((t68 >> 8u & 2u) == 0u)
    {
        eax = t68;
        ecx = t69;
        edx = t70;
        goto L_100daf97;
    }
    eax = t68;
    ecx = t69;
    edx = t70;
E_100daf8d:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t71 = KmItem_fn_100fc160();
    t72 = (*out_ecx);
    t73 = (*out_edx);
    if ((t71 >> 8u & 4u) == 0u) goto L_100dafb3;
    eax = t71;
    ecx = t72;
    edx = t73;
L_100daf97: ;
E_100daf97:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t74 = KmItem_fn_100fc160();
    t75 = (*out_ecx);
    t76 = (*out_edx);
    if ((t74 >> 8u & 0x20u) == 0u)
    {
        eax = t74;
        goto L_100db0e6;
    }
    eax = t74;
    ecx = t75;
    edx = t76;
E_100dafa5:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t77 = KmItem_fn_100fc160();
    if ((t77 >> 8u & 0x40u) != 0u)
    {
        eax = t77;
        goto L_100db0e6;
    }
L_100dafb3: ;
E_100dafb3:
    t78 = xi_ld32(self + (8)) + 1u;
    xi_st32(self + (8), (uint32_t)(t78));
    XI_GLOBAL(uint8_t, 0x10482f1eu) = (uint8_t)(1u);
;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return (t78 & 0xffffff00u) | (uint8_t)ebx;
L_100dafc7: ;
E_100dafc7:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t55 = (uint32_t)(uintptr_t)(NT_SYS_ProcBase(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_cf, eax, in_ebp, ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t56 = (*out_ecx);
    t57 = (*out_edx);
    *out_ecx = t56;
    *out_edx = t57;
    t58 = (pol_viewer_api_slot_b04(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t59 = (*out_ecx);
    t60 = (*out_edx);
    xi_st32(self + (184), (uint32_t)(t58));
    if ((XI_GLOBAL(uint8_t, 0x10482f1eu)) != 0u)
    {
        eax = (t58 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10482f1eu));
        ecx = t59;
        edx = t60;
        ebx = (in_ebx & 0xffffff00u) | (uint8_t)t55;
    }
    else
    {
        eax = (t58 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10482f1eu));
        ecx = t59;
        edx = t60;
        ebx = (in_ebx & 0xffffff00u) | (uint8_t)t55;
E_100dafe4:
        xi_st32(self + (8), (uint32_t)(xi_ld32(self + (8)) + 1u));
    }
E_100dafe7:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t61 = (CliLocalTask(0u, XI_CAST(unsigned char *, (*out_ecx)), eax, in_ebp, ebx, in_edi, (*out_edx), in_esi, in_fswx, in_ebp, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return (t61 & 0xffffff00u) | (uint8_t)ebx;
L_100daff2: ;
E_100daff2:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t41 = (uint32_t)(uintptr_t)(NT_SYS_ProcBase(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_cf, eax, in_ebp, ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t42 = (*out_ecx);
    t43 = (*out_edx);
    *out_ecx = t42;
    *out_edx = t43;
    t44 = (pol_viewer_api_slot_b04(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t45 = (*out_ecx);
    t46 = (*out_edx);
    xi_st32(self + (184), (uint32_t)(t44));
    *out_ecx = t45;
    *out_edx = t46;
    t47 = (CliLocalTask(0u, XI_CAST(unsigned char *, (*out_ecx)), t44, in_ebp, ebx, in_edi, (*out_edx), in_esi, in_fswx, in_ebp, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t48 = (*out_ecx);
    t49 = (*out_edx);
    *out_ecx = t48;
    *out_edx = t49;
    t50 = PolSysComAllRepeat(0u, XI_CAST(unsigned char *, (*out_ecx)), ebx, in_edi, edx, in_esi, ebx, in_edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t51 = (*out_ecx);
    t52 = (*out_edx);
    if (t50 != 0u)
    {
        eax = t50;
        ebx = (in_ebx & 0xffffff00u) | (uint8_t)t41;
        goto L_100db0e6;
    }
    eax = t50;
    ecx = t51;
    edx = t52;
    ebx = (in_ebx & 0xffffff00u) | (uint8_t)t41;
E_100db018:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t53 = gcPolMessageTerm(eax, eax, in_ebp, ebx, in_edi, (*out_edx), 0u, (pnx_esp - 0x8u));
    if ((uint8_t)t53 != 1u)
    {
        eax = t53;
        goto L_100db0e6;
    }
E_100db029:
    t54 = xi_ld32(self + (8)) + 1u;
    xi_st32(self + (8), (uint32_t)(t54));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return (t54 & 0xffffff00u) | (uint8_t)ebx;
L_100db036: ;
E_100db036:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t36 = (uint32_t)(uintptr_t)(NT_SYS_ProcBase(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_cf, eax, in_ebp, ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t37 = (*out_ecx);
    t38 = (*out_edx);
    t39 = xi_ld32(self + (8)) + 1u;
    xi_st32(self + (8), (uint32_t)(t39));
    *out_eax = t39;
    t40 = (App_SetGlobalAndClearCamera((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return (t40 & 0xffffff00u) | (uint8_t)t36;
L_100db051: ;
E_100db051:
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t2 = (CApp_get_instance((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 != 0u)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        goto L_100db0b8;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
E_100db05a:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t5 = gcZoneFlgOrSet(0x400u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_ecx = t6;
    *out_edx = t7;
    pnx_esp = pnx_sp0_src - 0x10u;
    t8 = gcZoneFlgOrSet(0x4000u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_ecx = t9;
    *out_edx = t10;
    pnx_esp = pnx_sp0_src - 0x14u;
    t11 = gcZoneFlgOrSet(1u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    *out_ecx = t12;
    *out_edx = t13;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t14 = (NT_SYS_Proc_step_pol_viewer_api_slot_330_thunk((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    *out_ecx = t15;
    *out_edx = t16;
    t17 = (POLSTAT_OnlineStatGet((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if (t17 != 1u)
    {
        eax = t17;
        ecx = t18;
        edx = t19;
E_100db08a:
        loc_10 = 0u;
    }
    else
    {
        eax = t17;
        ecx = t18;
        edx = t19;
E_100db087:
        loc_10 = eax;
    }
E_100db08c:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t20 = gcConfSet2(1u, loc_10, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    xi_st32(self + (8), (uint32_t)(0u));
    eax = t20;
    ecx = t21;
    edx = t22;
L_100db09d: ;
E_100db09d:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t35 = (pol_viewer_api_slot_d18(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    if (t35 != 0u)
    {
        eax = t35;
    }
    else
    {
        eax = t35;
E_100db0a6:
        XI_GLOBAL(uint32_t, 0x10456900u) = (uint32_t)(0xffffffffu);
;
    }
E_100db0b0:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return (eax & 0xffffff00u) | 1u;
L_100db0b8: ;
E_100db0b8:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t23 = pnx_gcall_at(pnx_esp, 0x100dbeb0u, 0x0u, 0u, 0u, 0u, 0u);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    if ((uint8_t)t23 != 1u)
    {
        eax = t23;
        goto L_100db0dc;
    }
    eax = t23;
    ecx = t24;
    edx = t25;
E_100db0c1:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t26 = nt_sys_is_initialized();
    t27 = (*out_ecx);
    t28 = (*out_edx);
    if ((uint8_t)t26 != 1u)
    {
        eax = t26;
        goto L_100db0dc;
    }
    eax = t26;
    ecx = t27;
    edx = t28;
E_100db0ca:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t29 = NetCellFont_IsInitialized();
    t30 = (*out_ecx);
    t31 = (*out_edx);
    if ((uint8_t)t29 != 1u)
    {
        eax = t29;
        goto L_100db0dc;
    }
    eax = t29;
    ecx = t30;
    edx = t31;
E_100db0d3:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t32 = gcZoneBackUpPos((pnx_esp - 0x4u));
    t33 = (*out_ecx);
    t34 = (*out_edx);
    if ((uint8_t)t32 == 1u)
    {
        eax = t32;
        ecx = t33;
        edx = t34;
        goto L_100db09d;
    }
    eax = t32;
L_100db0dc: ;
E_100db0dc:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return eax & 0xffffff00u;
L_100db0e2: ;
E_100db0e2:
    ebx = (uint32_t)(uintptr_t)((in_ebx & 0xffffff00u) | (uint32_t)(uintptr_t)(self) >> 0x18u);
L_100db0e6: ;
E_100db0e6:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return (eax & 0xffffff00u) | (uint8_t)ebx;
    return eax;
}
