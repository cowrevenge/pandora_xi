/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dcb40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBank_OnDraw_101dcb40.h"
#include "gcItemMaxSpaceGet_100eb940.h"
#include "item_window_draw_gil_and_counts_101cb590.h"

uint32_t YkWndBank_OnDraw(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if ((uint8_t)arg1 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
        edx = in_edx;
    }
    else
    {
        t1 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (92)) + xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (92))) + (12)) + 0x18u));
        if ((int32_t)(t1 - 1u) >= 0)
        {
            eax = xi_ld32(self + (92));
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (92))) + (12));
            edx = t1;
            esi = t1 - 1u;
        }
        else
        {
            eax = xi_ld32(self + (92));
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (92))) + (12));
            edx = t1;
            esi = 0u;
        }
        *out_eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        *out_ecx = ecx;
        *out_edx = edx;
        t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t3 = gcItemMaxSpaceGet(t2, t2, (uint32_t *)(uintptr_t)(out_ecx));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        if ((int32_t)((uint8_t)t3 - 1u) >= 0)
        {
            eax = (uint8_t)t3 - 1u;
            ecx = t4;
            edx = t5;
        }
        else
        {
            ecx = t4;
            edx = t5;
            eax = 0u;
        }
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t6 = item_window_draw_gil_and_counts(esi, eax, 0u, 0u, 0u, edx, esi, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    *out_edx = edx;
    return eax;
}
