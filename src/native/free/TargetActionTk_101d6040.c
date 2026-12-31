/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d6040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetActionTk_101d6040.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CliLocalTask_shared_step_10097bc0.h"
#include "TargetActionTk_inner_step_10097d20.h"
#include "YkMyroom_YkMyroom_IsRent_101d5fe0.h"
#include "YkMyroom_YkMyroom_find_furniture_by_actor_101d3ef0.h"
#include "YkMyroom_fn_100f1080_100f1080.h"
#include "gcConfInvisGet_101cc0a0.h"
#include "gm_debug_prefix_wrapper_10097b40.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

uint32_t TargetActionTk(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_18;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101d604bu: in_eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101d604b;
    case 0x101d604fu: in_eax = (*out_eax); ecx = (*out_ecx); in_ebx = machine_ebx; goto E_101d604f;
    case 0x101d6065u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101d6065;
    case 0x101d606eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101d606e;
    case 0x101d6072u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101d6072;
    case 0x101d607bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101d607b;
    case 0x101d6084u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101d6084;
    case 0x101d6095u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101d6095;
    case 0x101d6099u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101d6099;
    case 0x101d609eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101d609e;
    case 0x101d60c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101d60c1;
    case 0x101d60cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101d60ca;
    case 0x101d60d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101d60d1;
    case 0x101d60d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101d60d9;
    case 0x101d60dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101d60db;
    case 0x101d60fcu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_101d60fc;
    default: break;
    }
E_101d6040:
    if ((XI_GLOBAL(uint32_t, 0x106631d4u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106631d4u));
        goto L_101d604f;
    }
E_101d604b:
    *out_ebx = in_ebx;
    return in_eax & 0xffffff00u;
L_101d604f: ;
E_101d604f:
    *out_eax = in_eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = (YkMyroom_YkMyroom_IsRent((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t2 = (*out_ecx);
    if (arg1 != xi_ld32(XI_PTR(unsigned char *, t2) + (56)))
    {
        ecx = t2;
        edx = xi_ld32(XI_PTR(unsigned char *, t2) + (56));
        goto L_101d60fc;
    }
    ecx = t2;
    edx = xi_ld32(XI_PTR(unsigned char *, t2) + (56));
    ebx = (in_ebx & 0xffffff00u) | (uint8_t)t1;
E_101d6065:
    if ((XI_GLOBAL(uint8_t, 0x106631d0u)) == 0u)
    {
        eax = (arg1 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x106631d0u));
        goto L_101d6072;
    }
    eax = (arg1 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x106631d0u));
E_101d606e:
    *out_ebx = in_ebx;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_101d6072: ;
E_101d6072:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t3 = (YkMyroom_fn_100f1080((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 != 0u)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        goto L_101d60c1;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
E_101d607b:
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t6 = CliLocalTask_shared_step(0u, eax, (*out_ecx), edx, in_zf, eax, edx);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if ((uint8_t)t6 != 0u)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        goto L_101d6099;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
E_101d6084:
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t9 = (gm_debug_prefix_wrapper((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if ((uint8_t)t9 == 0u)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        goto L_101d60d9;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
E_101d6095:
    loc_18 = 0x2eu;
L_101d60db: ;
E_101d60db:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t22 = pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xcu, (uint32_t)(uintptr_t)(loc_18));
    t23 = (*out_edx);
    *out_ebx = ebx;
    *out_edx = t23;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t24 = menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664520u))), 0u, 0u, 1u, 0u, 0x101d5f90u, 0u, t22, 0u, 0u, 0u, 0u, ebx, in_edi, in_esi, 0u, 0u, 0u, in_zf, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    t25 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t25;
    return t24 & 0xffffff00u;
L_101d6099: ;
E_101d6099:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t12 = CliLocalTask_shared_step(0u, eax, (*out_ecx), edx, in_zf, eax, edx);
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
L_101d609e: ;
E_101d609e:
    t19 = (XI_GLOBAL(uint32_t, 0x106631dcu));
    xi_st8(XI_PTR(unsigned char *, t19) + (20), (uint8_t)((uint8_t)eax));
    xi_st8(XI_PTR(unsigned char *, t19) + (27), (uint8_t)((uint8_t)ebx));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t20 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1037ecd0u, 1u, 0u, in_edi, in_esi, in_zf, ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x1037ecd0u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t21 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t21;
    return t20 & 0xffffff00u;
L_101d60c1: ;
E_101d60c1:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t14 = (gcConfInvisGet((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if ((uint8_t)t14 == 0u)
    {
        eax = t14;
        ecx = t15;
        edx = t16;
        goto L_101d60d1;
    }
    eax = t14;
    ecx = t15;
    edx = t16;
E_101d60ca:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t17 = TargetActionTk_inner_step(eax);
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
    goto L_101d609e;
L_101d60d1: ;
E_101d60d1:
L_101d60d9: ;
E_101d60d9:
    loc_18 = 0x2fu;
    goto L_101d60db;
L_101d60fc: ;
E_101d60fc:
    *out_eax = arg1;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t26 = YkMyroom_YkMyroom_find_furniture_by_actor(XI_CAST(struct YkMyroom *, ecx), arg1, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t27 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t27;
    return (t26 & 0xffffff00u) | t26 == 0u;
    return eax;
}
