/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b5aa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_FsTextInput_closeSoftkey_101b5aa0.h"
#include "CTkMenuMng_IsDrawWindow_1015ec50.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "FsCSKLogic_closeCSK_10190b50.h"
#include "FsSkb_Close_101aeb80.h"
#include "config_get_value_10193850.h"

void FsTextInput_FsTextInput_closeSoftkey(struct FsTextInput *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    t1 = ((uint32_t)(uintptr_t)self->field_0x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (config_get_value(3u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (60))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t2));
    t5 = (*out_edx);
    if ((self->field_0xf0ec) != 0u)
    {
        eax = (t4 & 0xffffff00u) | (self->field_0xf0ec);
        edx = t5;
        goto L_101b5ad6;
    }
    eax = (t4 & 0xffffff00u) | (self->field_0xf0ec);
    edx = t5;
    if ((self->field_0xf0f4) != 1u) goto L_101b5ad6;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t6 = (FsCSKLogic_closeCSK(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x1066269cu))), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
L_101b5ae1: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t10 = CTkMenuMng_IsDrawWindow(XI_CAST(unsigned char *, 0x10621838u), 0x103798ccu, 0u, edx, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t11 = (*out_edx);
    if ((uint8_t)t10 != 0u)
    {
        eax = t10;
        edx = t11;
    }
    else
    {
        eax = t10;
        edx = t11;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t12 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103798e0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    }
    self->field_0xf100 = (uint8_t)(0u);
;
    *out_edx = edx;
    return;
L_101b5ad6: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t8 = (FsSkb_Close((pnx_esp - 0x4u)), 0u);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
    goto L_101b5ae1;
}
