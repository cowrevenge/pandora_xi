/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101245d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMouse_OnTrgButtons_101245d0.h"
#include "CTkMenuMng_HaveActiveWindow_1015edb0.h"
#include "CTkMouse_OnMouseMove_10124640.h"
#include "FontGlyphCache_AddToCounter_1025e230.h"
#include "mouse_wheel_mode_is_camera_1025e070.h"

uint32_t CTkMouse_OnTrgButtons(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (mouse_wheel_mode_is_camera(&pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        goto L_10124622;
    }
    edx = t2;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = CTkMenuMng_HaveActiveWindow(XI_CAST(unsigned char *, 0x10621838u), (uint32_t *)(uintptr_t)(out_ecx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if ((uint8_t)t3 == 0u)
    {
        eax = t3;
        ecx = t4;
        goto L_101245ff;
    }
    edx = t5;
    pnx_esp = pnx_sp0_src - 0x4u;
    return (uint32_t)((CTkMouse_OnMouseMove((unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, arg2, arg2, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
L_101245ff: ;
    *out_edx = (uint32_t)(int16_t)arg2;
    pnx_esp = pnx_sp0_src - 0x4u;
    (FontGlyphCache_AddToCounter((uint32_t)(int16_t)arg2), 0u);
    t6 = (*out_edx);
    return (uint32_t)((CTkMouse_OnMouseMove((unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, arg2, arg1, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
L_10124622: ;
    pnx_esp = pnx_sp0_src - 0x8u;
    return (uint32_t)((CTkMouse_OnMouseMove((unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, arg2, eax, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
}
