/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100088f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MainFlow_mouse_button_up_dispatch_100088f0.h"
#include "CTkMouse_CTkMouse_OnLButtonDown_10124930.h"
#include "CTkMouse_CTkMouse_OnMButtonDown_10124ad0.h"
#include "CTkMouse_CTkMouse_OnRButtonDown_10124a00.h"
#include "CTkMouse_OnMButtonUp_10124b50.h"
#include "CTkMouse_OnRButtonUp_10124ab0.h"
#include "CTkMouse_fn_101249e0_101249e0.h"

void MainFlow_mouse_button_up_dispatch(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if (xi_ld32(self + (2608)) != 0u)
    {
        edx = in_edx;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8f0u);
        edi = 0u;
L_1000890e: ;
        if ((xi_ld8(XI_PTR(unsigned char *, esi) + (4)) & 0x80u) == 0u) goto L_10008963;
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0xcu)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0)) - 0xcu;
            goto L_10008943;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0)) - 0xcu;
        if (eax == 1u)
        {
            eax = eax - 1u;
            goto L_1000892d;
        }
        eax = eax - 1u;
        if (eax == 1u)
        {
            eax = eax - 1u;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
            (CTkMouse_CTkMouse_OnMButtonDown(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))), eax, (XI_GLOBAL(uint32_t, 0x104e1d4cu)), edx, esi), 0u);
            t1 = machine_edx;
            edx = t1;
        }
L_1000895e: ;
        if ((xi_ld8(XI_PTR(unsigned char *, esi) + (4)) & 0x80u) != 0u) goto L_100089ae;
L_10008963: ;
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0xcu)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0)) - 0xcu;
            goto L_10008993;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0)) - 0xcu;
        if (eax == 1u)
        {
            eax = eax - 1u;
            goto L_1000897d;
        }
        eax = eax - 1u;
        if (eax == 1u)
        {
            eax = eax - 1u;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            (CTkMouse_OnMButtonUp(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x104e1d4cu)))), 0u);
            t5 = machine_edx;
            edx = t5;
        }
L_100089ae: ;
        if (edi + 1u < xi_ld32(self + (2608)))
        {
            esi = esi + 0x14u;
            edi = edi + 1u;
            goto L_1000890e;
        }
    }
    return;
L_1000892d: ;
    if ((XI_GLOBAL(uint32_t, 0x10455c3au)) == 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10455c3au));
        ecx = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
        goto L_10008959;
    }
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10455c3au));
    ecx = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    (CTkMouse_CTkMouse_OnLButtonDown(XI_CAST(struct CTkMouse *, ecx), ecx, edx, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t2 = machine_edx;
    edx = t2;
    goto L_1000895e;
L_10008943: ;
    if ((XI_GLOBAL(uint32_t, 0x10455c3au)) != 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10455c3au));
        ecx = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
        goto L_10008959;
    }
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10455c3au));
    ecx = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    (CTkMouse_CTkMouse_OnLButtonDown(XI_CAST(struct CTkMouse *, ecx), ecx, edx, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t3 = machine_edx;
    edx = t3;
    goto L_1000895e;
L_10008959: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    (CTkMouse_CTkMouse_OnRButtonDown(XI_CAST(struct CTkMouse *, ecx), ecx, edx, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t4 = machine_edx;
    edx = t4;
    goto L_1000895e;
L_1000897d: ;
    if ((XI_GLOBAL(uint32_t, 0x10455c3au)) == 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10455c3au));
        ecx = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
        goto L_100089a9;
    }
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10455c3au));
    ecx = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    (CTkMouse_fn_101249e0(XI_CAST(uint32_t *, ecx)), 0u);
    t6 = machine_edx;
    edx = t6;
    goto L_100089ae;
L_10008993: ;
    if ((XI_GLOBAL(uint32_t, 0x10455c3au)) != 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10455c3au));
        ecx = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
        goto L_100089a9;
    }
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10455c3au));
    ecx = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    (CTkMouse_fn_101249e0(XI_CAST(uint32_t *, ecx)), 0u);
    t7 = machine_edx;
    edx = t7;
    goto L_100089ae;
L_100089a9: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    (CTkMouse_OnRButtonUp(XI_CAST(uint32_t *, ecx)), 0u);
    t8 = machine_edx;
    edx = t8;
    goto L_100089ae;
}
