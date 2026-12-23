/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019dac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsShortcutConfigMenu_OnDrawPrimitive_1019dac0.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "FsConfigMenu_DrawButtonShape_10196a20.h"
#include "FsGameConfigMenu_do_DrawButtonShape_10196b80.h"
#include "FsShortcutConfigMenu_OnDrawPrimitive_step_GetButtonLocate_1019df40.h"
#include "aspect_ratio_label_4_3_10002f00.h"

uint32_t FsShortcutConfigMenu_OnDrawPrimitive(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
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
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x64u));
    t1 = xi_ld32(self + (40));
    t2 = xi_ld8(self + (36));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    t3 = xi_ld32(self + (64));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
    t4 = (in_edx & 0xffffff00u) | t2;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    *out_edx = t4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x24u);
    (FsGameConfigMenu_do_DrawButtonShape((unsigned char *)(uintptr_t)(uintptr_t)(self), 1u, t4, t1, t3, 0x64u, (pnx_esp - 0x18u), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(5u));
    t6 = xi_ld32(self + (64));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t6));
    t7 = xi_ld32(self + (48));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t7));
    t8 = (t5 & 0xffffff00u) | xi_ld8(self + (44));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(4u));
    *out_edx = t8;
    (FsGameConfigMenu_do_DrawButtonShape((unsigned char *)(uintptr_t)(uintptr_t)(self), 4u, t8, t7, t6, 5u, (pnx_esp - 0x18u), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    *out_edx = t9;
    t10 = (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 4u, 1u, 1u, 0u, 0u, (*out_edx), (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t11 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x80808080u));
    t12 = xi_ld32(self + (48));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t12));
    *out_ecx = t12;
    pnx_esp = pnx_sp0_src - 0xcu;
    t13 = aspect_ratio_label_4_3(t12);
    t14 = (*out_ecx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t13));
    t15 = xi_ld32(pnx_sp0 + (-6)) + 0x11u;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t15));
    t16 = xi_ld32(pnx_sp0 + (-4)) - 0x14u;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t16));
    *out_eax = t16;
    *out_edx = t15;
    t17 = pnx_gcall_at(pnx_esp, 0x101c9780u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t16), (uint32_t)(uintptr_t)(t15), (uint32_t)(uintptr_t)(t13));
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    t19 = xi_ld32(self + (52));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t19));
    pnx_esp = pnx_sp0_src - 0x10u;
    t20 = (uint32_t)(uintptr_t)((FsConfigMenu_DrawButtonShape((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t19, 2u, 3u, 0u, 0u, 0u, 0u, in_esi, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t21 = xi_ld32(self + (60)) + 5u;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t21));
    *out_edx = t21;
    t22 = (uint32_t)(uintptr_t)((FsShortcutConfigMenu_OnDrawPrimitive_step_GetButtonLocate((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t21, 0u, 0u, 0u, (*out_edx), in_esi, 0u, (pnx_esp - 0x8u), &pnx_callee_edi), 0u));
    t23 = (*out_edx);
    *out_edx = t23;
    return t22;
    return 0u;
}
