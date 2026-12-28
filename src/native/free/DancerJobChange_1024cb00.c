/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024cb00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DancerJobChange_1024cb00.h"
#include "App_InitScene_shared_step_10015360.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "DancerJobChange_get_global_helper_1024ce00.h"
#include "FDtXiPause_10115200.h"
#include "FDtXiRestart_101151e0.h"
#include "NT_SYS_Proc_100daf30.h"
#include "StDancer_SetFlags_102517d0.h"
#include "StDancer_SetVisible_wrapper_1024ce10.h"
#include "YmScheduler_LoadAndExecute_10062e20.h"
#include "YmSoundElem_SetEffectVolume_10036020.h"
#include "config_get_value_10193850.h"
#include "free_JkJobChangeInit_1024cc50_1024cc50.h"
#include "gcPolMessageInit_100f76b0.h"
#include "gcPolMessageTerm_100f76d0.h"
#include "menu_keytops3_fn_10239480_10239480.h"

void DancerJobChange(uint32_t pnx_entry, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
    uint32_t esi = in_esi;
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
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1024cb24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024cb24;
    case 0x1024cb32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024cb32;
    case 0x1024cb6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024cb6a;
    case 0x1024cb7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024cb7f;
    case 0x1024cb96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024cb96;
    case 0x1024cb98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024cb98;
    case 0x1024cb9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024cb9c;
    case 0x1024cba1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024cba1;
    case 0x1024cbbau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024cbba;
    case 0x1024cbc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024cbc1;
    case 0x1024cbf8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024cbf8;
    case 0x1024cc06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024cc06;
    case 0x1024cc14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024cc14;
    case 0x1024cc17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024cc17;
    case 0x1024cc19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024cc19;
    case 0x1024cc35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024cc35;
    default: break;
    }
E_1024cb00:
    XI_GLOBAL(uint32_t, 0x10669130u) = (uint32_t)(0u);
;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = (YmScheduler_LoadAndExecute(0x81a9u, 0x746f6666u, 0u, 0u, 0u, 0u, 0u, edi, edx, esi, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    edi = 0x2du;
L_1024cb24: ;
E_1024cb24:
    *out_eax = eax;
    *out_edx = edx;
    t3 = (XI_GLOBAL(uint32_t, 0x103601bcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t4 = NT_SYS_Proc(0u, XI_CAST(unsigned char *, t3), in_cf, in_ebp, in_ebx, edi, edx, esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_ebx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (edi != 1u)
    {
        eax = t4;
        edx = t6;
        edi = edi - 1u;
        goto L_1024cb24;
    }
    ecx = t5;
    edx = t6;
E_1024cb32:
    t7 = (XI_GLOBAL(uint32_t, 0x10456a28u));
    xi_st32(XI_PTR(unsigned char *, t7) + (0), (uint32_t)(0xd0u));
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t8 = gcPolMessageTerm(1u, t7, in_ebp, in_ebx, edi, (*out_edx), esi, (pnx_esp - 0x8u));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_ecx = t9;
    t11 = FDtXiRestart((*out_eax), t10, esi, (pnx_esp - 0x4u));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    *out_esi = 0u;
    *out_edx = t13;
    t14 = free_JkJobChangeInit_1024cc50(0u, XI_CAST(unsigned char *, (*out_ecx)), in_ebp, in_ebx, edi, edx, esi, in_zf, in_ebp, in_ebx, edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t15 = (*out_edx);
    *out_edx = t15;
    t16 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103502e8u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if (t14 != 0u)
    {
        eax = t16;
        ecx = t17;
        edx = t18;
        goto L_1024cc35;
    }
    eax = t16;
    edx = t18;
    esi = 0u;
L_1024cb6a: ;
E_1024cb6a:
    *out_eax = eax;
    *out_edx = edx;
    t19 = (XI_GLOBAL(uint32_t, 0x103601bcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t20 = NT_SYS_Proc(0u, XI_CAST(unsigned char *, t19), in_cf, in_ebp, in_ebx, edi, edx, esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_ebx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    *out_edx = t22;
    t23 = (DancerJobChange_get_global_helper((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t24 = (*out_edx);
    if (t23 != 2u)
    {
        eax = t23;
        edx = t24;
        goto L_1024cb98;
    }
    eax = t23;
    edx = t24;
E_1024cb7f:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t25 = (StDancer_SetFlags(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x106693fcu))), 0x20u, 1u), 0u);
    t26 = (*out_edx);
    if ((int32_t)esi <= 30)
    {
        eax = t25;
        edx = t26;
        esi = esi + 1u;
        goto L_1024cb6a;
    }
    eax = t25;
    edx = t26;
E_1024cb96:
L_1024cba1: ;
E_1024cba1:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t27 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385460u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t28 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10668fd8u)) == 0u)
    {
        eax = t27;
        edx = t28;
    }
    else
    {
        eax = t27;
        ecx = (XI_GLOBAL(uint32_t, 0x10668fd8u));
        edx = t28;
E_1024cbba:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t29 = (menu_keytops3_fn_10239480(XI_CAST(uint32_t *, ecx), 2u), 0u);
        t30 = (*out_edx);
        eax = t29;
        edx = t30;
    }
E_1024cbc1:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t31 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x103502e8u, 1u, 0u, edi, esi, in_zf, in_ebx, edi, esi, (pnx_esp - 0x10u), 0x103502e8u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t32 = (*out_ecx);
    t33 = (*out_edx);
    *out_ecx = t32;
    t34 = (YmSoundElem_SetEffectVolume(0u, t33, (pnx_esp - 0x8u), 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t35 = (*out_ecx);
    t36 = (*out_edx);
    *out_edx = t36;
    pnx_esp = pnx_sp0_src - 0xcu;
    t37 = (YmScheduler_LoadAndExecute(0x81a9u, 0x746f6666u, 0u, 0u, 0u, 0u, 0u, edi, edx, esi, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t38 = (*out_edx);
    eax = t37;
    edx = t38;
    esi = 0x2du;
L_1024cbf8: ;
E_1024cbf8:
    *out_eax = eax;
    *out_edx = edx;
    t39 = (XI_GLOBAL(uint32_t, 0x103601bcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t40 = NT_SYS_Proc(0u, XI_CAST(unsigned char *, t39), in_cf, in_ebp, in_ebx, edi, edx, esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_ebx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t41 = (*out_ecx);
    t42 = (*out_edx);
    if (esi != 1u)
    {
        eax = t40;
        edx = t42;
        esi = esi - 1u;
        goto L_1024cbf8;
    }
    eax = t40;
    ecx = t41;
    edx = t42;
E_1024cc06:
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t43 = (config_get_value(0x17u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t44 = (*out_ecx);
    t45 = (*out_edx);
    if (t43 != 0u)
    {
        eax = t43;
        ecx = t44;
        edx = t45;
E_1024cc17:
        loc_c = 1u;
    }
    else
    {
        eax = t43;
        ecx = t44;
        edx = t45;
E_1024cc14:
        loc_c = eax;
    }
E_1024cc19:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t46 = App_InitScene_shared_step(loc_c, edx, (pnx_esp - 0x8u), &pnx_callee_st, &pnx_callee_top, 0u);
    t47 = (*out_edx);
    *out_edx = t47;
    t48 = (XI_GLOBAL(uint32_t, 0x106693fcu));
    t49 = (StDancer_SetFlags(XI_CAST(uint32_t *, t48), 0x20u, 0u), 0u);
    t50 = (*out_ecx);
    t51 = (*out_edx);
    *out_ecx = t50;
    *out_edx = t51;
    t52 = StDancer_SetVisible_wrapper(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t53 = (*out_ecx);
    t54 = (*out_edx);
    eax = t52;
    ecx = t53;
    edx = t54;
L_1024cc35: ;
E_1024cc35:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t55 = FDtXiPause();
    t56 = (*out_ecx);
    t57 = (*out_edx);
    t58 = gcPolMessageInit(eax, ecx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t59 = (XI_GLOBAL(uint32_t, 0x10456a28u));
    xi_st32(XI_PTR(unsigned char *, t59) + (0), (uint32_t)(0xe0u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t59;
    return;
L_1024cb98: ;
E_1024cb98:
    if (eax == 0u) goto L_1024cb6a;
E_1024cb9c:
    if (eax == 1u) goto L_1024cb6a;
    goto L_1024cba1;
}
