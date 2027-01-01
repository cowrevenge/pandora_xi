/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b5aa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_FsTextInput_closeSoftkey_101b5aa0.h"
#include "CTkMenuMng_IsDrawWindow_1015ec50.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "FsCSKLogic_closeCSK_10190b50.h"
#include "FsSkb_Close_101aeb80.h"
#include "config_get_value_10193850.h"

uint32_t FsTextInput_FsTextInput_closeSoftkey(struct FsTextInput *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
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
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    { pnx_callee_eax = in_eax; t2 = (config_get_value(3u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t1 + 0x3cu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, t2);
    t5 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf0ecu)) != 0u)
    {
        eax = (t4 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf0ecu));
        edx = t5;
        goto L_101b5ad6;
    }
    eax = (t4 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf0ecu));
    edx = t5;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf0f4u)) != 1u) goto L_101b5ad6;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t6 = (FsCSKLogic_closeCSK(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x1066269cu))), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
L_101b5ae1: ;
    *out_eax = eax;
    *out_edx = edx;
    t10 = CTkMenuMng_IsDrawWindow(XI_CAST(unsigned char *, 0x10621838u), 0x103798ccu, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x10u), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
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
        t12 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103798e0u, reg_esi, (pnx_sp0_src - 0x10u), out_edx);
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    }
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf100u), (uint8_t)(0u));
    *out_edx = edx;
    return eax;
L_101b5ad6: ;
    *out_eax = eax;
    *out_edx = edx;
    t8 = FsSkb_Close((pnx_sp0_src - 0xcu));
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
    goto L_101b5ae1;
    return 0u;
}
