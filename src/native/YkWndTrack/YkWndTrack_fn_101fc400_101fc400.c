/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fc400.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndTrack_fn_101fc400_101fc400.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndMap3_OnKeyDown_step_DisableMarkEdit_101f8b20.h"
#include "YkWndMapList_EnableEdit_101fbd90.h"
#include "YkWndMapMain_AddMark_iiff_101f8da0.h"
#include "YkWndMapMain_ShowMark_101f8de0.h"

void YkWndTrack_fn_101fc400(struct YkWndTrack *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint16_t)arg1 != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101fc4af;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663888u)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101fc4af;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10663888u));
    if ((XI_GLOBAL(uint32_t, 0x1066388cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1066388cu));
        edx = in_edx;
        goto L_101fc4af;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1066388cu));
    if ((uint32_t)(int16_t)arg2 == 1u) goto L_101fc48f;
    if ((uint32_t)(int16_t)arg2 == 2u) goto L_101fc452;
    if ((uint32_t)(int16_t)arg2 != 3u)
    {
        edx = (uint32_t)(int16_t)arg2 - 3u;
        goto L_101fc4a0;
    }
    *out_eax = eax;
    *out_edx = (uint32_t)(int16_t)arg2 - 3u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (YkWndMapList_EnableEdit(XI_CAST(unsigned char *, eax), eax, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385068u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    *out_edx = t4;
    return;
L_101fc452: ;
    if ((self->field_0x14) != 0u)
    {
        edx = (self->field_0x14);
        goto L_101fc471;
    }
    edx = (self->field_0x14);
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = (YkWndMap3_OnKeyDown_step_DisableMarkEdit(XI_CAST(unsigned char *, ecx), (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385068u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_edx);
    *out_edx = t8;
    return;
L_101fc471: ;
    t9 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    *out_eax = t9;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t10 = (YkWndMapMain_AddMark_iiff(ecx, 0u, t9, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t11 = (*out_edx);
    *out_edx = t11;
    t12 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385068u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t13 = (*out_edx);
    *out_edx = t13;
    return;
L_101fc48f: ;
    if ((self->field_0x14) != 1u)
    {
        edx = (uint32_t)(int16_t)arg2 - 1u;
    }
    else
    {
        t14 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
        *out_eax = eax;
        *out_edx = t14;
        pnx_esp = pnx_sp0_src - 0x4u;
        t15 = (YkWndMapMain_ShowMark(XI_CAST(unsigned char *, ecx), 0u, t14, 0u), 0u);
        t16 = (*out_edx);
        eax = t15;
        edx = t16;
    }
L_101fc4a0: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t17 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385068u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
L_101fc4af: ;
    *out_edx = edx;
    return;
}
