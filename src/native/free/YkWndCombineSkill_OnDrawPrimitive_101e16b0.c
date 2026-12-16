/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e16b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombineSkill_OnDrawPrimitive_101e16b0.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"

void YkWndCombineSkill_OnDrawPrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[148];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 108;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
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
;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)(self));
    edx = in_edx;
    ebx = 0u;
    ebp = (in_ebp & 0xffff0000u) | xi_ld16(self + (20));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edi = (in_edi & 0xffff0000u) | xi_ld16(self + (24));
L_101e16c7: ;
    if (ebx == 6u)
    {
        ebp = (ebp & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (22));
        edi = (edi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (24));
    }
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(int16_t)edi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(int16_t)ebp));
    *out_edx = edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + esi + 0x1cu));
    xi_st32(pnx_sp0 + (-80), xi_ld32(pnx_sp0 + (-36)));
    (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, t1), (uint32_t)(int16_t)ebp, (uint32_t)(int16_t)edi, 0x80808080u, 0u, 0u, ebp, ebx, t1, edi, edx, esi, in_fswx, ebp, ebx, edi, edx, esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if (xi_ld16(XI_PTR(unsigned char *, 0x10485704u + ebx * 2u)) == 0xffffu)
    {
        eax = xi_ld16(XI_PTR(unsigned char *, 0x10485704u + ebx * 2u));
        edx = t3;
    }
    else
    {
        eax = xi_ld16(XI_PTR(unsigned char *, 0x10485704u + ebx * 2u));
        ecx = t2;
        t4 = (uint32_t)((int32_t)eax >> 5u) & 0x3ffu;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t4));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x10352ff0u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        *out_ebx = ebx;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-28)));
        fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), 0x10352ff0u, t4, eax, ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
        t5 = machine_edx;
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(1u));
        t6 = (-((eax & 0x8000u) != 0u) & 0xff9fe020u) - 0x7f7f7f80u;
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t6));
        xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(ebp + 0x4bu));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
        *out_edx = t5;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-48)));
        t7 = draw_string_right(0u, XI_CAST(unsigned char *, ebp + 0x4bu), ebp + 0x4bu, edi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), t6, 1u, 0x3f800000u, 0x3f800000u, ebx, ebp + 0x4bu, edi, edx, esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, ebp, ebx, edi, esi, ebp + 0x4bu, edi, t6, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t8 = machine_edx;
        eax = t7;
        edx = t8;
        esi = xi_ld32(pnx_sp0 + (-20));
    }
    if ((int32_t)(ebx + 1u) < 9)
    {
        ebx = ebx + 1u;
        edi = edi + 0xfu;
        goto L_101e16c7;
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_ebp = xi_ld32(pnx_sp0 + (-28));
    *out_edx = edx;
    return;
}
