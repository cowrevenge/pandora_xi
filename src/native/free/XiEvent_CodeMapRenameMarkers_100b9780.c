/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b9780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeMapRenameMarkers_100b9780.h"
#include "XiEvent_XiEvent_close_map_window_100b2a60.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_open_mapframe_menu_100b2570.h"
#include "YkWndMapMain_AddMark_iiff_101f8da0.h"
#include "YkWndMapMain_RenameMark_101f8e30.h"

void XiEvent_CodeMapRenameMarkers(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = (xi_ld32(self + (32)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld16(self + (598)) + xi_ld32(self + (32)) + 1u));
    if ((uint8_t)t1 != 1u)
    {
        eax = (uint8_t)t1 - 1u;
        ecx = t1;
        ebx = (in_ebx & 0xffffff00u) | 1u;
    }
    else
    {
        eax = (uint8_t)t1 - 1u;
        ecx = t1;
        ebx = in_ebx & 0xffffff00u;
    }
    if ((uint8_t)ecx <= 1u)
    {
        *out_eax = eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t2 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), eax, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
        t3 = (*out_edx);
        *out_edx = t3;
    t4 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), eax, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if ((XI_GLOBAL(uint32_t, 0x10663888u)) != 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x10663888u));
            ecx = t5;
            edx = t6;
            ebp = t4;
            edi = t2;
            if ((uint8_t)ebx != 0u)
            {
                *out_eax = eax;
                *out_edx = (uint32_t)(int16_t)edi;
                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                t7 = (XiEvent_open_mapframe_menu(4u, (uint32_t)(int16_t)edi, 0xffffffffu, 0u, 0u, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t8 = (*out_edx);
                eax = t7;
                edx = t8;
            }
            *out_ebx = ebx;
            *out_edi = (uint32_t)(int16_t)ebp;
            *out_ebp = ebp;
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            t9 = (YkWndMapMain_AddMark_iiff((XI_GLOBAL(uint32_t, 0x10663888u)), 1u, (uint32_t)(int16_t)ebp, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t10 = (*out_edx);
            *out_edx = t10;
            t11 = (XI_GLOBAL(uint32_t, 0x10663888u));
            t12 = (YkWndMapMain_RenameMark(t11, 1u, (uint32_t)(int16_t)ebp, XI_CAST(uint32_t *, 0x103d3c84u)), 0u);
            t13 = (*out_ecx);
            t14 = (*out_edx);
            if ((uint8_t)ebx != 0u)
            {
                eax = t12;
                ecx = t13;
                edx = t14;
                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                (XiEvent_XiEvent_close_map_window(eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            }
        }
    }
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 6u)));
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
