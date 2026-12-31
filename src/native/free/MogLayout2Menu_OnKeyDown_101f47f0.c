/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f47f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MogLayout2Menu_OnKeyDown_101f47f0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "MyRoom_StartWithCallbackOnce_101d6c90.h"
#include "YkMyroom_ClearFurniture_101d3cc0.h"
#include "YkMyroom_CloseFurniture_101d3c40.h"
#include "YkMyroom_SetFurnitureInitedFlag_101d30f0.h"
#include "YkMyroom_YkMyroom_find_furniture_by_actor_101d3ef0.h"
#include "YkMyroom_fn_101d37e0_101d37e0.h"

uint32_t MogLayout2Menu_OnKeyDown(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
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
    case 0x101f47feu: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); goto E_101f47fe;
    case 0x101f480au: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); goto E_101f480a;
    case 0x101f482au: eax = (*out_eax); edx = (*out_edx); goto E_101f482a;
    case 0x101f4831u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f4831;
    case 0x101f4835u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f4835;
    case 0x101f485au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f485a;
    case 0x101f485eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f485e;
    case 0x101f4887u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f4887;
    case 0x101f4891u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f4891;
    case 0x101f489eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f489e;
    case 0x101f48afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f48af;
    case 0x101f48beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f48be;
    default: break;
    }
E_101f47f0:
    if ((XI_GLOBAL(uint32_t, 0x106631d4u)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101f48be;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x106631d4u));
E_101f47fe:
    if ((uint16_t)arg1 != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101f48be;
    }
E_101f480a:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (YkMyroom_SetFurnitureInitedFlag(ecx, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = YkMyroom_YkMyroom_find_furniture_by_actor(XI_CAST(struct YkMyroom *, (XI_GLOBAL(uint32_t, 0x106631d4u))), t1, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    if ((uint32_t)(int16_t)arg2 - 1u > 3u)
    {
        eax = t3;
        edx = t4;
        goto L_101f48af;
    }
    eax = t3;
    edx = t4;
E_101f482a:
    t5 = xi_ld32(XI_PTR(unsigned char *, 0x101f48c4u + (uint32_t)(int16_t)arg2 * 4u - 4u));
    switch (t5 - XI_RD)
    {
    case 0x101f4831u: goto L_101f4831;
    case 0x101f485au: goto L_101f485a;
    case 0x101f4887u: goto L_101f4887;
    case 0x101f489eu: goto L_101f489e;
    default: XI_TRAP(0x101f482au, "switch");
    }
    return 0;
L_101f4831: ;
E_101f4831:
    if (eax == 0u) goto L_101f48af;
E_101f4835:
    t16 = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
    t17 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (5));
    *out_eax = eax;
    *out_edx = t17;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t18 = YkMyroom_fn_101d37e0(XI_CAST(struct YkMyroom *, (XI_GLOBAL(uint32_t, 0x106631d4u))), t17, t16, (pnx_esp - 0xcu), t16, (uint32_t *)(uintptr_t)(out_edx));
    t19 = (*out_edx);
    *out_edx = t19;
    t20 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037ecbcu, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t21 = (*out_edx);
    *out_edx = t21;
    return t20;
L_101f485a: ;
E_101f485a:
    if (eax == 0u) goto L_101f48af;
E_101f485e:
    t10 = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
    t11 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (5));
    *out_eax = eax;
    *out_edx = t11;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t12 = (YkMyroom_CloseFurniture(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106631d4u))), 1u, t11, t10, 0u, 0u, 0u, in_esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t13 = (*out_edx);
    *out_edx = t13;
    t14 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037ecbcu, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_edx);
    *out_edx = t15;
    return t14;
L_101f4887: ;
E_101f4887:
    if ((XI_GLOBAL(uint32_t, 0x106631e4u)) == 0u) goto L_101f48be;
    ecx = (XI_GLOBAL(uint32_t, 0x106631e4u));
E_101f4891:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t8 = MyRoom_StartWithCallbackOnce(0u, XI_CAST(unsigned char *, ecx), 0x101f4a50u, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_esi);
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
L_101f489e: ;
E_101f489e:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t6 = (YkMyroom_ClearFurniture(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106631d4u))), 1u, 1u, 1u, 0u, 0u, (*out_edx), (pnx_esp - 0x10u), 1u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
L_101f48af: ;
E_101f48af:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t22 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037ecbcu, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
L_101f48be: ;
E_101f48be:
    *out_edx = edx;
    return eax;
}
