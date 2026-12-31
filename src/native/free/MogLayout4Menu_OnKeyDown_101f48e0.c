/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f48e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MogLayout4Menu_OnKeyDown_101f48e0.h"
#include "CTkInspect_OpenWindows_10134670.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "MyRoom_StartWithCallbackOnce_101d6c90.h"
#include "YkMyroom_ClearFurniture_101d3cc0.h"
#include "YkMyroom_CloseFurniture_101d3c40.h"
#include "YkMyroom_SetFurnitureInitedFlag_101d30f0.h"
#include "YkMyroom_YkMyroom_find_furniture_by_actor_101d3ef0.h"
#include "YkMyroom_fn_101d37e0_101d37e0.h"

uint32_t MogLayout4Menu_OnKeyDown(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101f48eeu: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); goto E_101f48ee;
    case 0x101f48fau: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); goto E_101f48fa;
    case 0x101f491au: eax = (*out_eax); edx = (*out_edx); goto E_101f491a;
    case 0x101f4921u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f4921;
    case 0x101f4929u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f4929;
    case 0x101f494eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f494e;
    case 0x101f4952u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f4952;
    case 0x101f4977u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f4977;
    case 0x101f497bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f497b;
    case 0x101f4995u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f4995;
    case 0x101f499fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f499f;
    case 0x101f49bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f49bb;
    case 0x101f49ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f49cc;
    case 0x101f49dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f49db;
    default: break;
    }
E_101f48e0:
    if ((XI_GLOBAL(uint32_t, 0x106631d4u)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101f49db;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x106631d4u));
E_101f48ee:
    if ((uint16_t)arg1 != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101f49db;
    }
E_101f48fa:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (YkMyroom_SetFurnitureInitedFlag(ecx, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = YkMyroom_YkMyroom_find_furniture_by_actor(XI_CAST(struct YkMyroom *, (XI_GLOBAL(uint32_t, 0x106631d4u))), t1, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    if ((uint32_t)(int16_t)arg2 - 1u > 4u)
    {
        eax = t3;
        edx = t4;
        goto L_101f49cc;
    }
    eax = t3;
    edx = t4;
E_101f491a:
    t5 = xi_ld32(XI_PTR(unsigned char *, 0x101f49e0u + (uint32_t)(int16_t)arg2 * 4u - 4u));
    switch (t5 - XI_RD)
    {
    case 0x101f4921u: goto L_101f4921;
    case 0x101f494eu: goto L_101f494e;
    case 0x101f4977u: goto L_101f4977;
    case 0x101f4995u: goto L_101f4995;
    case 0x101f49bbu: goto L_101f49bb;
    default: XI_TRAP(0x101f491au, "switch");
    }
    return 0;
L_101f4921: ;
E_101f4921:
    if (eax == 0u) goto L_101f49cc;
E_101f4929:
    t22 = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
    t23 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (5));
    *out_eax = eax;
    *out_edx = t23;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t24 = (CTkInspect_OpenWindows(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781b8u))), t23, t22, in_df, eax, in_ebp, in_ebx, in_edi, edx, in_esi, in_zf, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t25 = (*out_edx);
    *out_edx = t25;
    t26 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037eca8u, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t27 = (*out_edx);
    *out_edx = t27;
    return t26;
L_101f494e: ;
E_101f494e:
    if (eax == 0u) goto L_101f49cc;
E_101f4952:
    t16 = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
    t17 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (5));
    *out_eax = eax;
    *out_edx = t17;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t18 = YkMyroom_fn_101d37e0(XI_CAST(struct YkMyroom *, (XI_GLOBAL(uint32_t, 0x106631d4u))), t17, t16, (pnx_esp - 0xcu), t16, (uint32_t *)(uintptr_t)(out_edx));
    t19 = (*out_edx);
    *out_edx = t19;
    t20 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037eca8u, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t21 = (*out_edx);
    *out_edx = t21;
    return t20;
L_101f4977: ;
E_101f4977:
    if (eax == 0u) goto L_101f49db;
E_101f497b:
    t12 = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
    t13 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (5));
    *out_eax = eax;
    *out_edx = t13;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t14 = (YkMyroom_CloseFurniture(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106631d4u))), 1u, t13, t12, 0u, 0u, 0u, in_esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t15 = (*out_edx);
    *out_edx = t15;
    return t14;
L_101f4995: ;
E_101f4995:
    if ((XI_GLOBAL(uint32_t, 0x106631e4u)) == 0u) goto L_101f49cc;
    ecx = (XI_GLOBAL(uint32_t, 0x106631e4u));
E_101f499f:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t8 = MyRoom_StartWithCallbackOnce(0u, XI_CAST(unsigned char *, ecx), 0x101f4aa0u, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_esi);
    t9 = (*out_edx);
    *out_edx = t9;
    t10 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037eca8u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_edx);
    *out_edx = t11;
    return t10;
L_101f49bb: ;
E_101f49bb:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t6 = (YkMyroom_ClearFurniture(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106631d4u))), 1u, 1u, 1u, 0u, 0u, (*out_edx), (pnx_esp - 0x10u), 1u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
L_101f49cc: ;
E_101f49cc:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t28 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037eca8u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t29 = (*out_edx);
    eax = t28;
    edx = t29;
L_101f49db: ;
E_101f49db:
    *out_edx = edx;
    return eax;
}
