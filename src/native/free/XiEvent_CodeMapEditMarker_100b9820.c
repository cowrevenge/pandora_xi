/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b9820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeMapEditMarker_100b9820.h"
#include "XiEvent_XiEvent_close_map_window_100b2a60.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_open_mapframe_menu_100b2570.h"
#include "YkWndMapMain_AddMark_iiff_101f8da0.h"
#include "YkWndMapMain_RenameMark_101f8e30.h"

void XiEvent_CodeMapEditMarker(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    t1 = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 1u));
    if ((uint8_t)t1 != 1u)
    {
        eax = (uint8_t)t1 - 1u;
        ecx = t1;
        loc_4 = ((uint32_t)(uintptr_t)(self) & 0xffffffu) | 0x1000000u;
    }
    else
    {
        eax = (uint8_t)t1 - 1u;
        ecx = t1;
        loc_4 = (uint32_t)(uintptr_t)(self) & 0xffffffu;
    }
    if ((uint8_t)ecx <= 1u)
    {
        *out_eax = eax;
        *out_edx = in_edx;
        { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t2 = (XiEvent_getwork(2u, reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t3 = (*out_edx);
        *out_edx = t3;
        { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t4 = (XiEvent_getwork(4u, reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t5 = (*out_edx);
        *out_edx = t5;
        { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t6 = (XiEvent_getwork(6u, reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t7 = (*out_ecx);
        t8 = (*out_edx);
        if ((XI_GLOBAL(uint32_t, 0x10663888u)) != 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x10663888u));
            ecx = t7;
            edx = t8;
            ebx = t6;
            ebp = t4;
            edi = t2;
            if (loc_4 >> 0x18u == 0u)
            {
                eax = (eax & 0xffffff00u) | loc_4 >> 0x18u;
            }
            else
            {
                *out_eax = (uint32_t)(int16_t)edi;
                *out_edx = (uint32_t)(int16_t)ebp;
                t9 = XiEvent_open_mapframe_menu(0u, 0u, 4u, (uint32_t)(int16_t)edi, (uint32_t)(int16_t)ebp, (*out_edx), (pnx_sp0_src - 0x2cu), out_ecx, out_edx);
                t10 = (*out_edx);
                eax = t9;
                edx = t10;
            }
            *out_ebx = ebx;
            *out_edi = (uint32_t)(int16_t)ebx;
            *out_ebp = ebp;
            *out_eax = eax;
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); t11 = (YkWndMapMain_AddMark_iiff((XI_GLOBAL(uint32_t, 0x10663888u)), 1u, (uint32_t)(int16_t)ebx, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
            t12 = (*out_edx);
            *out_edx = t12;
            t13 = (XI_GLOBAL(uint32_t, 0x10663888u));
            t14 = (YkWndMapMain_RenameMark(t13, 1u, (uint32_t)(int16_t)ebx, XI_CAST(uint32_t *, 0x103d3c84u), &pnx_callee_eax, &pnx_callee_edi, out_edx), pnx_callee_eax);
            t15 = (*out_ecx);
            t16 = (*out_edx);
            if (loc_4 >> 0x18u != 0u)
            {
                eax = (t14 & 0xffffff00u) | loc_4 >> 0x18u;
                ecx = t15;
                edx = t16;
                XiEvent_XiEvent_close_map_window(eax, (pnx_sp0_src - 0x18u), out_edx);
            }
        }
    }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 8u)));
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
