/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013d290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemInfo_draw_rows_step_mojishadow_a_1013d290.h"
#include "CTkItemInfo_do_decode_text_line_101ca650.h"

void CTkItemInfo_draw_rows_step_mojishadow_a(unsigned char *self, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    if (xi_ld8(self + (440)) != 0u)
    {
        t1 = (uint32_t)(int16_t)xi_ld16(self + (846)) + 3u;
        xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
        if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
        {
            eax = (uint32_t)(int16_t)xi_ld16(self + (846));
            edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
            ebx = arg_0x4;
            loc_4 = t1;
            goto L_1013d2d8;
        }
        eax = (uint32_t)(int16_t)xi_ld16(self + (846));
        edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        ebx = arg_0x4;
        loc_4 = t1;
        if (edx == 2u) goto L_1013d2e1;
        if (edx == 3u) goto L_1013d2e1;
L_1013d2d8: ;
        if (edx != 0u) goto L_1013d2e1;
        if ((uint8_t)ebx >= 3u) goto L_1013d2e8;
L_1013d2e1: ;
        xi_st32(pnx_sp0 + (-4), (uint32_t)(eax + 0x33u));
        loc_4 = eax + 0x33u;
        eax = eax + 0x33u;
L_1013d2e8: ;
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x1036fe74u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1b8u));
        t2 = (eax & 0xffff0000u) | xi_ld16(self + (844));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t2));
        t3 = (uint8_t)arg2 - 0x1eu;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t3));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
        *out_eax = t2;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
        xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-20)));
    t4 = (uint32_t)(uintptr_t)(CTkItemInfo_do_decode_text_line(t3, t3, t2, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1b8u), 0x1036fe74u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1b8u), &pnx_callee_eax));
        t5 = (*out_edx);
        if (t4 != 0u)
        {
            edx = t5;
            esi = t4;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
            if (xi_ld8(XI_PTR(unsigned char *, esi) + (-1)) != 0xau)
            {
                edi = 0u;
            }
            else
            {
                edi = 0xffffffffu;
            }
            t6 = xi_ld8(XI_PTR(unsigned char *, edi + esi));
            xi_st8(XI_PTR(unsigned char *, edi + esi), (uint8_t)(0u));
            t7 = xi_ld16(self + (848));
            arg_0x4 = (uint32_t)((uint8_t)t6);
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0x80808050u));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
            t8 = (uint32_t)(int16_t)t7 + (uint8_t)ebx * 0x10u + 4u;
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t8));
            t9 = xi_ld32(pnx_sp0 + (-4));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t9));
            *out_ecx = (uint32_t)(int16_t)t7;
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (0)));
            pnx_gcall(0x10129f00u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(esi), 0u, 0x80808050u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-12))), 0u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-4))));
            t10 = (*out_ecx);
            xi_st8(XI_PTR(unsigned char *, edi + esi), (uint8_t)(arg_0x4));
        }
    }
    return;
}
