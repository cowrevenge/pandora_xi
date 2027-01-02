/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b9780 */
#define XI_TYPED
#include "XiEvent_CodeMapRenameMarkers_100b9780.h"
#include "XiEvent_XiEvent_close_map_window_100b2a60.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_open_mapframe_menu_100b2570.h"
#include "YkWndMapMain_AddMark_iiff_101f8da0.h"
#include "YkWndMapMain_RenameMark_101f8e30.h"

void XiEvent_CodeMapRenameMarkers(struct o_100b9780_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = ((uint32_t)self->f_20 & 0xffffff00u) | (*(uint8_t *)((intptr_t)(int32_t)self->f_256 + self->f_20 + 1));
    if (((uint8_t)t1) != 1u)
    {
        eax = ((uint8_t)t1) - 1u;
        ecx = t1;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
    }
    else
    {
        eax = ((uint8_t)t1) - 1u;
        ecx = t1;
        ebx = (uint32_t)in_ebx & 0xffffff00u;
    }
    if (((uint8_t)((uint32_t)ecx)) <= 1u)
    {
        *out_eax = (uint32_t)eax;
        *out_edx = in_edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_ecx = (uintptr_t)self;
            t2 = ((XI_AT(-24) XiEvent_getwork(2u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t3 = (*out_edx);
        *out_edx = t3;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_ecx = (uintptr_t)self;
            t4 = ((XI_AT(-24) XiEvent_getwork(4u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if (g_10663888 != 0)
        {
            eax = g_10663888;
            ecx = t5;
            edx = t6;
            ebp = t4;
            edi = t2;
            if (((uint8_t)ebx) != 0u)
            {
                *out_eax = eax;
                *out_edx = (uint32_t)((int16_t)edi);
                t7 = (XI_AT(-40) XiEvent_open_mapframe_menu(0u, 0u, 4u, (uint32_t)((int16_t)edi), 0xffffffffu, (*out_edx), out_ecx, out_edx));
                t8 = (*out_edx);
                eax = t7;
                edx = t8;
            }
            *out_ebx = ebx;
            *out_edi = (uint32_t)((int16_t)ebp);
            *out_ebp = ebp;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t9 = (YkWndMapMain_AddMark_iiff((struct o_101f8da0_0 *)g_10663888, 1u, (uint32_t)((int16_t)ebp), &pnx_callee_eax, out_edx), pnx_callee_eax);
            }
            t10 = (*out_edx);
            *out_edx = t10;
            t11 = g_10663888;
            t12 = (YkWndMapMain_RenameMark((struct o_101f8e30_0 *)t11, 1u, (uint32_t)((int16_t)ebp), (struct o_101f8e30_3 *)(&g_103d3c84), &pnx_callee_eax, &pnx_callee_edi, out_edx), pnx_callee_eax);
            t13 = (*out_ecx);
            t14 = (*out_edx);
            if (((uint8_t)ebx) != 0u)
            {
                eax = t12;
                ecx = t13;
                edx = t14;
                (XI_AT(-20) XiEvent_XiEvent_close_map_window(eax, out_edx));
            }
        }
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 6u));
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeMapRenameMarkers(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a5) XiEvent_CodeMapRenameMarkers((struct o_100b9780_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
