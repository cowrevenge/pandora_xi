/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d6220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMogOut_fn_101d6220_101d6220.h"
#include "YkMyroom_Clone_step_marker_display_enabled_10097e20.h"
#include "gcConfInvisGet_101cc0a0.h"
#include "gm_debug_prefix_wrapper_10097b40.h"
#include "menu_roomlist_fn_100f9760_100f9760.h"

void YkWndMogOut_fn_101d6220(struct YkWndMogOut *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (gcConfInvisGet(&pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        ecx = t2;
        edx = t3;
        goto L_101d6259;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    if (!((XI_GLOBAL(uint8_t, 0x10485824u)) & 1u)) goto L_101d6241;
    if ((XI_GLOBAL(uint16_t, 0x1048567au)) >= 3u) goto L_101d6252;
L_101d6241: ;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t4 = (YkMyroom_Clone_step_marker_display_enabled(0x86du, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((uint8_t)t4 == 0u)
    {
        ecx = t5;
        edx = t6;
        goto L_101d6259;
    }
    ecx = t5;
    edx = t6;
L_101d6252: ;
    eax = 1u;
L_101d625b: ;
    self->field_0x19 = (uint8_t)((uint8_t)eax);
;
    *out_ecx = ecx;
    *out_edx = edx;
    t7 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    pnx_esp = pnx_sp0_src - 0xcu;
    t8 = (menu_roomlist_fn_100f9760(t7, &pnx_callee_eax), pnx_callee_eax);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_ecx = t9;
    *out_edx = t10;
    t11 = (gm_debug_prefix_wrapper(&pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    *out_ecx = t12;
    *out_edx = t13;
    t14 = (gcConfInvisGet(&pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (t11 << 0x18u >> 0x18u == 0u)
    {
        edx = t16;
        loc_4 = ((uint32_t)(uintptr_t)(self) & 0xffffffu) | (uint8_t)t11 << 0x18u;
        goto L_101d62a4;
    }
    eax = t14;
    edx = t16;
    ebx = (t8 & 0xffffff00u) | (t8 & 1u);
    loc_4 = ((uint32_t)(uintptr_t)(self) & 0xffffffu) | (uint8_t)t11 << 0x18u;
    if ((uint8_t)eax == 0u) goto L_101d62a4;
    if ((self->field_0x1b) != 0u) goto L_101d62a4;
    if ((uint8_t)ebx == 0u) goto L_101d62a4;
    self->field_0x1a = (uint8_t)(1u);
;
    *out_edx = edx;
    return;
L_101d6259: ;
    eax = 0u;
    goto L_101d625b;
L_101d62a4: ;
    self->field_0x1a = (uint8_t)(0u);
;
    *out_edx = edx;
    return;
}
