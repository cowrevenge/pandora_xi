/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f4750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MogLayout1Menu_OnKeyDown_101f4750.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "MyRoom_StartWithCallbackOnce_101d6c90.h"
#include "YkMyroom_ChangeMode_101d3380.h"
#include "YkMyroom_ClearFurniture_101d3cc0.h"
#include "menu_phase_mode_set_101236e0.h"

uint32_t MogLayout1Menu_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint16_t)arg1 != 6u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        *out_eax = in_eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (menu_phase_mode_set(0x42u), 0u);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    if ((XI_GLOBAL(uint32_t, 0x106631d4u)) == 0u) goto L_101f47a8;
    ecx = (XI_GLOBAL(uint32_t, 0x106631d4u));
    if ((uint16_t)arg1 != 5u) goto L_101f47a8;
    if ((uint32_t)(int16_t)arg2 == 1u) goto L_101f47cc;
    if ((uint32_t)(int16_t)arg2 == 2u) goto L_101f47ad;
    if ((uint32_t)(int16_t)arg2 != 3u)
    {
        eax = (uint32_t)(int16_t)arg2 - 3u;
    }
    else
    {
        *out_eax = (uint32_t)(int16_t)arg2 - 3u;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t3 = (YkMyroom_ChangeMode(0u, XI_CAST(unsigned char *, ecx), 0u, 0xffffffffu, 1u, in_edi, edx, in_esi, in_zf, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0u, 0xffffffffu, 1u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t4 = (*out_edx);
        xi_st32(self + (20), (uint32_t)(0xffffu));
        eax = t3;
        edx = t4;
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t5 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037ec94u, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
L_101f47a8: ;
    *out_edx = edx;
    return eax;
L_101f47ad: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t7 = (YkMyroom_ClearFurniture(XI_CAST(unsigned char *, ecx), 1u, 1u, 1u, 0u, 0u, (*out_edx), (pnx_esp - 0x10u), 1u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037ec94u, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
L_101f47cc: ;
    if ((XI_GLOBAL(uint32_t, 0x106631e4u)) == 0u)
    {
        eax = (uint32_t)(int16_t)arg2 - 1u;
        goto L_101f47a8;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x106631e4u));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t11 = MyRoom_StartWithCallbackOnce(0u, XI_CAST(unsigned char *, ecx), 0x101f4a00u, in_esi, in_esi, (pnx_esp - 0x8u), out_eax, &pnx_callee_esi);
    t12 = (*out_edx);
    *out_edx = t12;
    return t11;
}
