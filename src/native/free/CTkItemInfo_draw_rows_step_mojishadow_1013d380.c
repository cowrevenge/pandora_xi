/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013d380.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemInfo_draw_rows_step_mojishadow_1013d380.h"
#include "CTkItemInfo_do_decode_text_line_101ca650.h"
#include "mojishadow_10129f00.h"

void CTkItemInfo_draw_rows_step_mojishadow(unsigned char *self, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t arg_0x4, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    if (xi_ld8(self + (300)) != 0u)
    {
        if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
        {
            eax = (uint32_t)(int16_t)xi_ld16(self + (846));
            ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
            edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
            ebx = arg_0x4;
            edi = (uint32_t)(int16_t)xi_ld16(self + (846)) + 3u;
            goto L_1013d3c2;
        }
        eax = (uint32_t)(int16_t)xi_ld16(self + (846));
        ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
        edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        ebx = arg_0x4;
        edi = (uint32_t)(int16_t)xi_ld16(self + (846)) + 3u;
        if (edx == 2u) goto L_1013d3cb;
        if (edx == 3u) goto L_1013d3cb;
L_1013d3c2: ;
        if (edx != 0u) goto L_1013d3cb;
        if ((uint8_t)ebx >= 3u) goto L_1013d3ce;
L_1013d3cb: ;
        edi = eax + 0x33u;
L_1013d3ce: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x1036fe74u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x12cu));
        t1 = (ecx & 0xffff0000u) | xi_ld16(self + (844));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t1));
        t2 = (uint8_t)arg2 - 0x32u;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t2));
        arg_0x4 = (uint32_t)(0u);
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
        xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-16)));
    t3 = (uint32_t)(uintptr_t)(CTkItemInfo_do_decode_text_line(t1, t2, t1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x12cu), 0x1036fe74u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x12cu), &pnx_callee_eax));
        if (t3 != 0u)
        {
            eax = t3;
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0x80808080u));
            t4 = arg_0x4;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(t4));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
            t5 = (uint8_t)ebx * 0x10u + (uint32_t)(int16_t)xi_ld16(self + (848)) + 4u;
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t5));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            (mojishadow(edi, t5, eax, t4, 0x80808080u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        }
    }
    return;
}
