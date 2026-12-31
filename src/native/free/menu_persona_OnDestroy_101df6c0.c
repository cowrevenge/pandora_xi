/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101df6c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_persona_OnDestroy_101df6c0.h"
#include "BlueMagicSetListMenu_close_list_101ebfd0.h"
#include "BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_101ec2d0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMenuResource_free_buffers_101c7fe0.h"
#include "file_buffer_free_101c8230.h"
#include "operator_delete_10311bf0.h"

uint32_t menu_persona_OnDestroy(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = (*out_eax);
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (CTkMenuResource_free_buffers(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106631e8u))), 0u, esi, 0u, esi, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, &pnx_callee_esi), (*out_eax));
    t2 = (*out_edx);
    *out_edi = (uint32_t)(uintptr_t)(self);
    t3 = (BlueMagicSetListMenu_close_list((XI_GLOBAL(uint32_t, 0x1066369cu)), (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac(eax, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1036f818u, esi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037f220u, esi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_edx);
    if (xi_ld32(self + (152)) == 0u)
    {
        eax = t9;
        edx = t10;
    }
    else
    {
        eax = t9;
        edx = t10;
        esi = xi_ld32(self + (152));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t11 = (file_buffer_free(XI_CAST(unsigned char *, esi), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t12 = (*out_ecx);
        t13 = (*out_edx);
        t14 = operator_delete(esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t15 = (*out_edx);
        xi_st32(self + (152), (uint32_t)(0u));
        eax = t14;
        edx = t15;
    }
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}
