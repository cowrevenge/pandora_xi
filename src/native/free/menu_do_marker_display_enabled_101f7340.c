/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f7340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_do_marker_display_enabled_101f7340.h"
#include "CheckFloorNumber_101811d0.h"
#include "KaMenuEvitem_fn_10087650_10087650.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "YkWindows_GetEntryCode_101f7480.h"
#include "Yk_FindEntryIndex_101f7430.h"

uint32_t menu_do_marker_display_enabled(unsigned char *self, uint32_t arg1, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
    t1 = KaMenuEvitem_fn_10087650(in_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        ecx = t2;
        edx = t3;
        goto L_101f7352;
    }
    eax = t1;
    return eax;
L_101f7352: ;
    t4 = arg_0x8;
    arg_0x8 = (uint32_t)(t4 == 0xfffffffeu);
    if (t4 == 0xfffffffeu)
    {
        eax = t4;
        goto L_101f73d6;
    }
    eax = t4;
    if (eax != 0xffffffffu) goto L_101f73d6;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t5 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, esi, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    if (t5 != 0u)
    {
        edx = t6;
        esi = t5;
        goto L_101f7380;
    }
    eax = t5;
    return eax & 0xffffff00u;
L_101f7380: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t7 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t8 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t9 = xi_ld32(XI_PTR(unsigned char *, t8) + (0));
    t10 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t11 = xi_ld32(XI_PTR(unsigned char *, t10) + (4));
    *out_eax = t11;
    t12 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t13 = xi_ld32(XI_PTR(unsigned char *, t12) + (8));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t14 = CheckFloorNumber(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10631f24u))), t9, t11, t13, edx, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    eax = t14;
L_101f73d6: ;
    t15 = arg_0x8;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t16 = Yk_FindEntryIndex(arg1, eax, t15, 0u);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if ((int32_t)t16 >= 0)
    {
        eax = t16;
        ecx = t17;
        edx = t18;
        goto L_101f73f4;
    }
    eax = t16;
    return eax & 0xffffff00u;
L_101f73f4: ;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t19 = YkWindows_GetEntryCode(eax);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if (t19 == 0x180u)
    {
        eax = t19;
        goto L_101f7419;
    }
    eax = t19;
    ecx = t20;
    edx = t21;
    if (eax == 0x17fu) goto L_101f7419;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t22 = pnx_gcall(0x101f74e0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
    return t22;
L_101f7419: ;
    return (eax & 0xffffff00u) | (uint8_t)arg3 == 0u;
    return eax;
}
