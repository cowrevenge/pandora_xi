/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10149610.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaMainSubB_OnDestroy_10149610.h"
#include "BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_101ec2d0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkPersonaMainSubB_do_free_buffers_10160ea0.h"
#include "YkWndList_GetCurPos_101f7100.h"

uint32_t CTkPersonaMainSubB_OnDestroy(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(YkWndList_GetCurPos((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, (uint32_t)(uintptr_t)(self), (*out_edx), &pnx_callee_ecx));
    t2 = (*out_edx);
    xi_st8(self + (84), (uint8_t)((uint8_t)((uint8_t)t1 + 1u)));
    *out_eax = (t1 & 0xffffff00u) | (uint8_t)((uint8_t)t1 + 1u);
    *out_edx = t2;
    t3 = (CTkPersonaMainSubB_do_free_buffers(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106218fcu))), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac(0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10371984u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
    return 0u;
}
