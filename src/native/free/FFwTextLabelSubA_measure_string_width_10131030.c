/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10131030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFwTextLabelSubA_measure_string_width_10131030.h"
#include "font_char_advance_1011d840.h"

uint32_t FFwTextLabelSubA_measure_string_width(uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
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
;
    t1 = arg_0x4;
    arg_0x4 = (uint32_t)(t1);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    if (xi_ld8(XI_PTR(unsigned char *, t1) + (0)) == 0u)
    {
        eax = 0u;
        goto L_10131094;
    }
    ecx = t1;
    edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t1) + (0));
L_10131050: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-8)));
    t2 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1011ce80u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), in_esi);
    t3 = in_ecx;
    t4 = machine_edx;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t2));
    *out_edx = t4;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t5 = font_char_advance(t2, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), t2, &pnx_callee_edx);
    t6 = machine_edx;
    if (arg_0x4 == ecx)
    {
        eax = t5;
        goto L_1013108f;
    }
    edx = t6;
    esi = ecx;
    ecx = arg_0x4;
    if ((int32_t)(ecx - esi) > 2)
    {
        eax = ecx - esi;
        goto L_1013108f;
    }
    eax = ecx - esi;
    if ((int32_t)eax <= 1) goto L_1013108a;
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
        goto L_1013108f;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
L_1013108a: ;
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) != 0u) goto L_10131050;
L_1013108f: ;
    eax = (eax & 0xffff0000u) | xi_ld16(pnx_sp0 + (-8));
L_10131094: ;
    return eax;
    return eax;
}
