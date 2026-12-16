/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101245d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMouse_OnTrgButtons_101245d0.h"
#include "CTkMenuMng_HaveActiveWindow_1015edb0.h"
#include "CTkMouse_OnMouseMove_10124640.h"
#include "FontGlyphCache_AddToCounter_1025e230.h"
#include "mouse_wheel_mode_is_camera_1025e070.h"

void CTkMouse_OnTrgButtons(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (mouse_wheel_mode_is_camera(&pnx_callee_eax), 0u);
    t2 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        goto L_10124622;
    }
    edx = t2;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = CTkMenuMng_HaveActiveWindow(XI_CAST(unsigned char *, 0x10621838u), &pnx_callee_ecx);
    t4 = in_ecx;
    t5 = machine_edx;
    if ((uint8_t)t3 == 0u)
    {
        eax = t3;
        ecx = t4;
        goto L_101245ff;
    }
    edx = t5;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (CTkMouse_OnMouseMove((unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, arg2, arg2, 0u, (uint32_t)(uintptr_t)(self), machine_edx, 0u, machine_edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    return;
L_101245ff: ;
    *out_edx = (uint32_t)(int16_t)arg2;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    (FontGlyphCache_AddToCounter((uint32_t)(int16_t)arg2), 0u);
    t6 = machine_edx;
    (CTkMouse_OnMouseMove((unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, arg2, arg1, 0u, (uint32_t)(uintptr_t)(self), machine_edx, 0u, machine_edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    return;
L_10124622: ;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    (CTkMouse_OnMouseMove((unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, arg2, eax, 0u, (uint32_t)(uintptr_t)(self), machine_edx, 0u, machine_edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    return;
}
