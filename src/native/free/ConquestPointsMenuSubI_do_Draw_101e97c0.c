/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e97c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConquestPointsMenuSubI_do_Draw_101e97c0.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"

void ConquestPointsMenuSubI_do_Draw(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[172];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 132;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    if ((int32_t)arg3 < 0)
    {
        eax = arg3;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        if ((int32_t)arg3 >= 3)
        {
            eax = arg3;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edx = in_edx;
        }
        else
        {
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(arg2));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(arg1));
            *out_eax = arg3;
            *out_edx = in_edx;
            t1 = xi_ld32(XI_PTRP(unsigned char *, arg3 * 4u + (uint32_t)(uintptr_t)(self) + 0x18u));
            xi_st32(pnx_sp0 + (-104), xi_ld32(pnx_sp0 + (-44)));
            t2 = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, t1), arg1, arg2, 0x80808080u, 0u, 0u, in_ebp, in_ebx, t1, in_edi, edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, edx, in_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t3 = (*out_ecx);
            t4 = (*out_edx);
            eax = t2;
            ecx = t3;
            edx = t4;
        }
    }
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x59u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0xcu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-48)));
    t5 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xcu, 0x59u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg2 + 0xdu));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1 + 8u));
    *out_edx = t7;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-24)));
    pnx_gcall(0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(arg1 + 8u), (uint32_t)(uintptr_t)(arg2 + 0xdu), (uint32_t)(uintptr_t)(t5), 0x80808080u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))));
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-52)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), 0x10352ff0u, arg4, eax, in_ebp, ecx, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t9 = (*out_ecx);
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(arg2 + 0xdu));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg1 + 0x2cu));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-72)));
    draw_string_right(0u, XI_CAST(unsigned char *, t9), arg1 + 0x2cu, arg2 + 0xdu, (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), 0x80808080u, 1u, 0x3f800000u, 0x3f800000u, in_ebx, t9, in_edi, edx, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, in_ebp, in_ebx, in_edi, in_esi, arg1 + 0x2cu, arg2 + 0xdu, 0x80808080u, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t10 = (*out_edx);
    if ((int32_t)arg5 >= 0)
    {
        edx = t10;
        if ((int32_t)arg5 < 6)
        {
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(arg2 + 0x1au));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(arg1 + 8u));
            xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-44)));
            (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTRP(unsigned char *, arg5 * 4u + (uint32_t)(uintptr_t)(self) + 0x24u))), arg1 + 8u, arg2 + 0x1au, 0x80808080u, 0u, 0u, in_ebp, in_ebx, (uint32_t)(uintptr_t)(xi_ld32(XI_PTRP(unsigned char *, arg5 * 4u + (uint32_t)(uintptr_t)(self) + 0x24u))), in_edi, edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, edx, in_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        }
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    return;
}
