/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e97c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConquestPointsMenuSubI_do_Draw_101e97c0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "draw_string_101c9780.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"

void ConquestPointsMenuSubI_do_Draw(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x64u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x68u);
            t2 = YmMenuShape_Draw(0u, XI_CAST(unsigned char *, t1), 0u, arg1, arg2, 0x80808080u, 0u, in_ebx, in_edi, edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0x44u), 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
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
    pnx_esp = pnx_sp0_src - 0x2cu;
    t5 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x59u, 0u, pnx_esp, 0xcu, 0x59u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg2 + 0xdu));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1 + 8u));
    *out_edx = t7;
    pnx_esp = pnx_sp0_src - 0x30u;
    draw_string(arg1 + 8u, arg2 + 0xdu, t5, 0x80808080u, in_ebp, (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    pnx_esp = pnx_sp0_src - 0x18u;
    fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x10352ff0u, in_ebp, edx, in_esi, in_esi, (pnx_sp0_src - 0x4cu), out_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t9 = (*out_ecx);
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(arg2 + 0xdu));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg1 + 0x2cu));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    pnx_esp = pnx_sp0_src - 0x34u;
    draw_string_right(0u, XI_CAST(unsigned char *, t9), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x80808080u, 1u, 0x3f800000u, 0x3f800000u, in_ebx, in_edi, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0x68u), arg1 + 0x2cu, arg2 + 0xdu, 0x80808080u, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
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
            pnx_esp = pnx_sp0_src - 0x48u;
            YmMenuShape_Draw(0u, (unsigned char *)(uintptr_t)((uint32_t)(xi_ld32((const unsigned char *)(uintptr_t)(arg5 * 4u + ((uint32_t)(uintptr_t)(self)) + 0x24u)))), 0u, arg1 + 8u, arg2 + 0x1au, 0x80808080u, 0u, in_ebx, in_edi, edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0x44u), 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        }
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    return;
}
