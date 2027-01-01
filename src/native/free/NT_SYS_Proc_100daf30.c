/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100daf30 */
#define XI_TYPED
#include "NT_SYS_Proc_100daf30.h"
#include "App_SetGlobalAndClearCamera_10017670.h"
#include "CApp_get_instance_10016410.h"
#include "KmItem_fn_100fc160_100fc160.h"
#include "NT_SYS_Proc_step_pol_viewer_api_slot_330_thunk_100f7960.h"
#include "NetCellFont_IsInitialized_100dc2c0.h"
#include "POLSTAT_OnlineStatGet_100f7a80.h"
#include "gcConfSet2_100e46a0.h"
#include "gcPolMessageTerm_100f76d0.h"
#include "gcZoneBackUpPos_100f9d70.h"
#include "gcZoneFlgOrSet_100fc180.h"
#include "nt_sys_is_initialized_100dbca0.h"
#include "pol_viewer_api_slot_b04_10310bbd.h"
#include "pol_viewer_api_slot_d18_10310dd8.h"

/* not converted yet: CliLocalTask */
#ifdef XI_JUDGE32
#include "CliLocalTask_1008abe0.h"
#ifdef XI_STACK
#define CliLocalTask(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(CliLocalTask)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (a13), (a14), (a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#else
#define CliLocalTask(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(CliLocalTask)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a13), (a14), (a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#endif
#else
extern uintptr_t CliLocalTask(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CliLocalTask(sp, ...) (CliLocalTask)(__VA_ARGS__)
#endif
/* not converted yet: NT_SYS_ProcBase */
#ifdef XI_JUDGE32
#include "NT_SYS_ProcBase_100da750.h"
#ifdef XI_STACK
#define NT_SYS_ProcBase(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23) ((uintptr_t)(uint32_t)(NT_SYS_ProcBase)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#else
#define NT_SYS_ProcBase(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23) ((uintptr_t)(uint32_t)(NT_SYS_ProcBase)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#endif
#else
extern uintptr_t NT_SYS_ProcBase(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define NT_SYS_ProcBase(sp, ...) (NT_SYS_ProcBase)(__VA_ARGS__)
#endif
/* not converted yet: PolSysComAllRepeat */
#ifdef XI_JUDGE32
#include "PolSysComAllRepeat_100f10f0.h"
#ifdef XI_STACK
#define PolSysComAllRepeat(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(PolSysComAllRepeat)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define PolSysComAllRepeat(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(PolSysComAllRepeat)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t PolSysComAllRepeat(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define PolSysComAllRepeat(sp, ...) (PolSysComAllRepeat)(__VA_ARGS__)
#endif
uint32_t NT_SYS_Proc(uint32_t pnx_entry, uintptr_t self, uintptr_t in_cf, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_10;
    struct o_100013c0_t3 l_c;
    uintptr_t l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_10;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    void *t24;
    uintptr_t t25;
    uintptr_t t26;
    void *t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    void *t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    uint32_t t41;
    void *t42;
    uintptr_t t43;
    uintptr_t t44;
    void *t45;
    uintptr_t t46;
    uintptr_t t47;
    void *t48;
    uintptr_t t49;
    uint32_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uint32_t t55;
    void *t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uint32_t t62;
    void *t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_100daf41;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_100daf48;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            *out_ebx = l_8;
            *out_esi = l_c.f_0;
            goto E_100daf68;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            *out_ebx = l_8;
            *out_esi = l_c.f_0;
            goto E_100daf71;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            *out_ebx = l_8;
            *out_esi = l_c.f_0;
            goto E_100daf7a;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            *out_ebx = l_8;
            *out_esi = l_c.f_0;
            goto E_100daf83;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            *out_ebx = l_8;
            *out_esi = l_c.f_0;
            goto E_100daf8d;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            *out_ebx = l_8;
            *out_esi = l_c.f_0;
            goto E_100daf97;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            *out_ebx = l_8;
            *out_esi = l_c.f_0;
            goto E_100dafa5;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            *out_ebx = l_8;
            *out_esi = l_c.f_0;
            goto E_100dafb3;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_100dafc7;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            *out_ebx = l_8;
            *out_esi = l_c.f_0;
            goto E_100dafe4;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            self = l_4;
            *out_ebx = l_8;
            *out_esi = l_c.f_0;
            goto E_100dafe7;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_100daff2;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            *out_ebx = l_8;
            *out_esi = l_c.f_0;
            goto E_100db018;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_10 = l_10;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            *out_ebx = l_8;
            *out_esi = l_c.f_0;
            goto E_100db029;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_100db036;
        case 18:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_100db051;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_100db05a;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            loc_10 = l_10;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_100db087;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            loc_10 = l_10;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_100db08a;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            loc_10 = l_10;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_100db08c;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            loc_10 = l_10;
            in_esi = l_c.f_0;
            self = l_4;
            *out_esi = l_c.f_0;
            goto E_100db09d;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            loc_10 = l_10;
            in_esi = l_c.f_0;
            self = l_4;
            *out_esi = l_c.f_0;
            goto E_100db0a6;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            loc_10 = l_10;
            in_esi = l_c.f_0;
            self = l_4;
            *out_esi = l_c.f_0;
            goto E_100db0b0;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = l_c.f_0;
            self = l_4;
            *out_esi = l_c.f_0;
            goto E_100db0b8;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = l_c.f_0;
            self = l_4;
            *out_esi = l_c.f_0;
            goto E_100db0c1;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = l_c.f_0;
            self = l_4;
            *out_esi = l_c.f_0;
            goto E_100db0ca;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = l_c.f_0;
            self = l_4;
            *out_esi = l_c.f_0;
            goto E_100db0d3;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            self = l_4;
            *out_ebx = l_8;
            *out_esi = l_c.f_0;
            goto E_100db0dc;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = l_c.f_0;
            self = l_4;
            *out_esi = l_c.f_0;
            goto E_100db0e2;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_10 = l_10;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            self = l_4;
            *out_ebx = l_8;
            *out_esi = l_c.f_0;
            goto E_100db0e6;
        default:
            break;
    }
    if ((uint32_t)((struct o_100daf30_1 *)self)->f_8 > 4u)
    {
        eax = ((struct o_100daf30_1 *)self)->f_8;
        goto L_100db0e2;
    }
    eax = ((struct o_100daf30_1 *)self)->f_8;
E_100daf41:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_100daf48;
        case 1:
            goto L_100dafc7;
        case 2:
            goto L_100daff2;
        case 3:
            goto L_100db036;
        case 4:
            goto L_100db051;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100daf48:;
E_100daf48:;
    *out_edx = in_edx;
    t62 = ((uint32_t)NT_SYS_ProcBase(-16, 0x0u, self, in_cf, eax, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t63 = ((void *)(*out_ecx));
    t64 = (*out_edx);
    *out_ecx = (uintptr_t)t63;
    *out_edx = t64;
    t65 = pol_viewer_api_slot_b04(((void *)(*out_ecx)), (*out_edx));
    t66 = (uintptr_t)((void *)(*out_ecx));
    t67 = (*out_edx);
    ((struct o_100daf30_1 *)self)->f_b8 = t65;
    if (((struct o_100daf30_1 *)self)->f_14 == 0xcu)
    {
        eax = ((struct o_100daf30_1 *)self)->f_14;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)t62);
        goto L_100db0e6;
    }
    eax = ((struct o_100daf30_1 *)self)->f_14;
    ecx = t66;
    edx = t67;
    ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)t62);
E_100daf68:;
    if (eax == 0x15u)
    {
        goto L_100db0e6;
    }
E_100daf71:;
    if (eax == 0xbu)
    {
        goto L_100db0e6;
    }
E_100daf7a:;
    if (eax == 0xeu)
    {
        goto L_100db0e6;
    }
E_100daf83:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t68 = KmItem_fn_100fc160();
    t69 = (*out_ecx);
    t70 = (*out_edx);
    if ((((uint32_t)t68 >> 8u) & 2u) == 0u)
    {
        eax = t68;
        ecx = t69;
        edx = t70;
        goto L_100daf97;
    }
    eax = t68;
    ecx = t69;
    edx = t70;
E_100daf8d:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t71 = KmItem_fn_100fc160();
    t72 = (*out_ecx);
    t73 = (*out_edx);
    if ((((uint32_t)t71 >> 8u) & 4u) == 0u)
    {
        goto L_100dafb3;
    }
    eax = t71;
    ecx = t72;
    edx = t73;
L_100daf97:;
E_100daf97:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t74 = KmItem_fn_100fc160();
    t75 = (*out_ecx);
    t76 = (*out_edx);
    if ((((uint32_t)t74 >> 8u) & 0x20u) == 0u)
    {
        eax = t74;
        goto L_100db0e6;
    }
    eax = t74;
    ecx = t75;
    edx = t76;
E_100dafa5:;
    *out_eax = eax;
    t77 = KmItem_fn_100fc160();
    if ((((uint32_t)t77 >> 8u) & 0x40u) != 0u)
    {
        eax = t77;
        goto L_100db0e6;
    }
L_100dafb3:;
E_100dafb3:;
    t78 = (uint32_t)((struct o_100daf30_1 *)self)->f_8 + 1u;
    ((struct o_100daf30_1 *)self)->f_8 = t78;
    g_10482f1e = (uint8_t)1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return ((uint32_t)t78 & 0xffffff00u) | ((uint8_t)ebx);
L_100dafc7:;
E_100dafc7:;
    *out_edx = in_edx;
    t55 = ((uint32_t)NT_SYS_ProcBase(-16, 0x0u, self, in_cf, eax, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t56 = ((void *)(*out_ecx));
    t57 = (*out_edx);
    *out_ecx = (uintptr_t)t56;
    *out_edx = t57;
    t58 = pol_viewer_api_slot_b04(((void *)(*out_ecx)), (*out_edx));
    t59 = (uintptr_t)((void *)(*out_ecx));
    t60 = (*out_edx);
    ((struct o_100daf30_1 *)self)->f_b8 = t58;
    if (g_10482f1e != 0u)
    {
        eax = ((uint32_t)t58 & 0xffffff00u) | g_10482f1e;
        ecx = t59;
        edx = t60;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)t55);
    }
    else
    {
        eax = ((uint32_t)t58 & 0xffffff00u) | g_10482f1e;
        ecx = t59;
        edx = t60;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)t55);
    E_100dafe4:;
        ((struct o_100daf30_1 *)self)->f_8 = (uint32_t)((uint32_t)((struct o_100daf30_1 *)self)->f_8 + 1u);
    }
E_100dafe7:;
    t61 = CliLocalTask(-16, 0x0u, (uintptr_t)((void *)(*out_ecx)), eax, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), in_fswx, reg_ebp, reg_edi, (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return ((uint32_t)t61 & 0xffffff00u) | ((uint8_t)ebx);
L_100daff2:;
E_100daff2:;
    *out_edx = in_edx;
    t41 = ((uint32_t)NT_SYS_ProcBase(-16, 0x0u, self, in_cf, eax, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t42 = ((void *)(*out_ecx));
    t43 = (*out_edx);
    *out_ecx = (uintptr_t)t42;
    *out_edx = t43;
    t44 = pol_viewer_api_slot_b04(((void *)(*out_ecx)), (*out_edx));
    t45 = ((void *)(*out_ecx));
    t46 = (*out_edx);
    ((struct o_100daf30_1 *)self)->f_b8 = t44;
    *out_ecx = (uintptr_t)t45;
    *out_edx = t46;
    t47 = CliLocalTask(-16, 0x0u, (uintptr_t)((void *)(*out_ecx)), t44, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), in_fswx, reg_ebp, reg_edi, (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t48 = ((void *)(*out_ecx));
    t49 = (*out_edx);
    *out_ecx = (uintptr_t)t48;
    *out_edx = t49;
    {
        pnx_callee_eax = (*out_eax);
        t50 = PolSysComAllRepeat(-16, 0x0u, (uintptr_t)((void *)(*out_ecx)), (*out_ebx), reg_edi, (*out_edx), (*out_esi), (*out_ebx), reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t51 = (*out_ecx);
    t52 = (*out_edx);
    if (t50 != 0)
    {
        eax = t50;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)t41);
        goto L_100db0e6;
    }
    eax = t50;
    ecx = t51;
    edx = t52;
    ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)t41);
E_100db018:;
    t53 = (XI_AT(-20) gcPolMessageTerm(eax, eax, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi)));
    if (((uint8_t)t53) != 1u)
    {
        eax = t53;
        goto L_100db0e6;
    }
E_100db029:;
    t54 = (uint32_t)((struct o_100daf30_1 *)self)->f_8 + 1u;
    ((struct o_100daf30_1 *)self)->f_8 = t54;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return ((uint32_t)t54 & 0xffffff00u) | ((uint8_t)ebx);
L_100db036:;
E_100db036:;
    *out_edx = in_edx;
    t36 = ((uint32_t)NT_SYS_ProcBase(-16, 0x0u, self, in_cf, eax, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t37 = (*out_ecx);
    t38 = (*out_edx);
    t39 = (uint32_t)((struct o_100daf30_1 *)self)->f_8 + 1u;
    ((struct o_100daf30_1 *)self)->f_8 = t39;
    *out_eax = t39;
    {
        pnx_callee_eax = (*out_eax);
        t40 = ((XI_AT(-16) App_SetGlobalAndClearCamera(&pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return (t40 & 0xffffff00u) | ((uint8_t)t36);
L_100db051:;
E_100db051:;
    *out_eax = eax;
    *out_ecx = self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (CApp_get_instance(&pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 != 0)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        goto L_100db0b8;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
E_100db05a:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t5 = (XI_AT(-20) gcZoneFlgOrSet(0x400u, reg_ebp, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_ecx = t6;
    *out_edx = t7;
    t8 = (XI_AT(-24) gcZoneFlgOrSet(0x4000u, reg_ebp, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_ecx = t9;
    *out_edx = t10;
    t11 = (XI_AT(-28) gcZoneFlgOrSet(1u, reg_ebp, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    *out_ecx = t12;
    *out_edx = t13;
    {
        pnx_callee_eax = (*out_eax);
        t14 = ((XI_AT(-16) NT_SYS_Proc_step_pol_viewer_api_slot_330_thunk(&pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    *out_ecx = t15;
    *out_edx = t16;
    t17 = (POLSTAT_OnlineStatGet(&pnx_callee_eax), pnx_callee_eax);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if (t17 != 1u)
    {
        eax = t17;
        ecx = t18;
        edx = t19;
    E_100db08a:;
        loc_10 = 0u;
    }
    else
    {
        eax = t17;
        ecx = t18;
        edx = t19;
    E_100db087:;
        loc_10 = eax;
    }
E_100db08c:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t20 = gcConfSet2(1u, loc_10, &pnx_callee_eax, out_ecx);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    ((struct o_100daf30_1 *)self)->f_8 = 0u;
    eax = t20;
    ecx = t21;
    edx = t22;
L_100db09d:;
E_100db09d:;
    *out_eax = eax;
    t35 = pol_viewer_api_slot_d18(((void *)(*out_ecx)), (*out_edx));
    if (t35 != 0)
    {
        eax = t35;
    }
    else
    {
        eax = t35;
    E_100db0a6:;
        g_10456900 = 0xffffffffu;
    }
E_100db0b0:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100db0b8:;
E_100db0b8:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t23 = XI_CALL_AT(-12, (uintptr_t)c_100dbeb0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t24 = ((void *)(*out_ecx));
    t25 = (*out_edx);
    if (((uint8_t)t23) != 1u)
    {
        eax = t23;
        goto L_100db0dc;
    }
    eax = t23;
    ecx = (uintptr_t)t24;
    edx = t25;
E_100db0c1:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t26 = nt_sys_is_initialized();
    t27 = ((void *)(*out_ecx));
    t28 = (*out_edx);
    if (((uint8_t)t26) != 1u)
    {
        eax = t26;
        goto L_100db0dc;
    }
    eax = t26;
    ecx = (uintptr_t)t27;
    edx = t28;
E_100db0ca:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t29 = NetCellFont_IsInitialized();
    t30 = ((void *)(*out_ecx));
    t31 = (*out_edx);
    if (((uint8_t)t29) != 1u)
    {
        eax = t29;
        goto L_100db0dc;
    }
    eax = t29;
    ecx = (uintptr_t)t30;
    edx = t31;
E_100db0d3:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t32 = gcZoneBackUpPos();
    t33 = (*out_ecx);
    t34 = (*out_edx);
    if (((uint8_t)t32) == 1u)
    {
        eax = t32;
        ecx = t33;
        edx = t34;
        goto L_100db09d;
    }
    eax = t32;
L_100db0dc:;
E_100db0dc:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return (uint32_t)eax & 0xffffff00u;
L_100db0e2:;
E_100db0e2:;
    ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint32_t)self >> 0x18u);
L_100db0e6:;
E_100db0e6:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)ebx);
}

#undef CliLocalTask
#undef NT_SYS_ProcBase
#undef PolSysComAllRepeat
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_SYS_Proc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a15) NT_SYS_Proc(((a0) == 0x100daf41u ? 1u : (a0) == 0x100daf48u ? 2u : (a0) == 0x100daf68u ? 3u : (a0) == 0x100daf71u ? 4u : (a0) == 0x100daf7au ? 5u : (a0) == 0x100daf83u ? 6u : (a0) == 0x100daf8du ? 7u : (a0) == 0x100daf97u ? 8u : (a0) == 0x100dafa5u ? 9u : (a0) == 0x100dafb3u ? 10u : (a0) == 0x100dafc7u ? 11u : (a0) == 0x100dafe4u ? 12u : (a0) == 0x100dafe7u ? 13u : (a0) == 0x100daff2u ? 14u : (a0) == 0x100db018u ? 15u : (a0) == 0x100db029u ? 16u : (a0) == 0x100db036u ? 17u : (a0) == 0x100db051u ? 18u : (a0) == 0x100db05au ? 19u : (a0) == 0x100db087u ? 20u : (a0) == 0x100db08au ? 21u : (a0) == 0x100db08cu ? 22u : (a0) == 0x100db09du ? 23u : (a0) == 0x100db0a6u ? 24u : (a0) == 0x100db0b0u ? 25u : (a0) == 0x100db0b8u ? 26u : (a0) == 0x100db0c1u ? 27u : (a0) == 0x100db0cau ? 28u : (a0) == 0x100db0d3u ? 29u : (a0) == 0x100db0dcu ? 30u : (a0) == 0x100db0e2u ? 31u : (a0) == 0x100db0e6u ? 32u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
