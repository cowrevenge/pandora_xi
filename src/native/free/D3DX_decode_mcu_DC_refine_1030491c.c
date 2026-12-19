/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1030491c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_decode_mcu_DC_refine_1030491c.h"
#include "D3DX_jdphuff_process_restart_1030449b.h"
#include "D3DX_jpeg_fill_bit_buffer_10303d33.h"

uint32_t D3DX_decode_mcu_DC_refine(uint32_t pnx_entry, uint32_t arg2, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[148];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 108;
uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10304946u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_10304946;
    case 0x1030494bu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1030494b;
    case 0x10304958u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_10304958;
    case 0x10304989u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304989;
    case 0x10304997u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304997;
    case 0x103049abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_103049ab;
    case 0x103049b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103049b1;
    case 0x103049bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103049bb;
    case 0x103049c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103049c2;
    case 0x103049d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103049d0;
    case 0x103049f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103049f5;
    case 0x103049fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_103049fa;
    default: break;
    }
E_1030491c:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_edi));
    t1 = 1u << (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (372)) & 0x1fu);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t1));
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (252)) == 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (404));
        edi = arg_0x4;
        loc_8 = t1;
        goto L_10304958;
    }
    eax = t1;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (372));
    esi = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (404));
    edi = arg_0x4;
    loc_8 = t1;
E_10304946:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (52)) != 0u) goto L_10304958;
E_1030494b:
    *out_edi = edi;
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-80), xi_ld32(pnx_sp0 + (-60)));
    t2 = D3DX_jdphuff_process_restart(edi, (uint32_t *)(uintptr_t)(out_eax));
    t3 = (*out_edx);
    if ((uint8_t)t2 == 0u)
    {
        eax = t2;
        edx = t3;
        goto L_103049fa;
    }
    loc_8 = xi_ld32(pnx_sp0 + (-8));
L_10304958: ;
E_10304958:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
    t4 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (20))) + (0));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (20))) + (4));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, edi) + (376));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(esi + 0x18u));
    t7 = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
    t8 = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
    t9 = xi_ld32(XI_PTR(unsigned char *, edi) + (316));
    arg_0x4 = (uint32_t)(0u);
    if ((int32_t)t9 <= 0)
    {
        eax = t7;
        ecx = t8;
        loc_4 = in_ebp;
        loc_34 = in_ebx;
        loc_38 = in_esi;
        loc_3c = in_edi;
        loc_30 = t4;
        loc_2c = t5;
        loc_28 = t6;
        goto L_103049d0;
    }
    eax = t7;
    ecx = t8;
    loc_4 = in_ebp;
    loc_34 = in_ebx;
    loc_38 = in_esi;
    loc_3c = in_edi;
    loc_30 = t4;
    loc_2c = t5;
    loc_28 = t6;
L_10304989: ;
E_10304989:
    if ((int32_t)ecx >= 1)
    {
        ebx = xi_ld32(XI_PTR(unsigned char *, arg2 + arg_0x4 * 4u));
        cf = ecx < 1u;
        goto L_103049b1;
    }
    ebx = xi_ld32(XI_PTR(unsigned char *, arg2 + arg_0x4 * 4u));
E_10304997:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
    t10 = D3DX_jpeg_fill_bit_buffer(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)), eax, ecx, 1u, edi, arg2, esi, ebx, edi, eax, ecx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t11 = (*out_edx);
    if ((uint8_t)t10 == 0u)
    {
        eax = t10;
        edx = t11;
        goto L_103049fa;
    }
E_103049ab:
    eax = xi_ld32(pnx_sp0 + (-36));
    ecx = xi_ld32(pnx_sp0 + (-24));
    cf = 0u;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
L_103049b1: ;
E_103049b1:
    if (!((uint32_t)((int32_t)eax >> ((ecx - 1u & 0x1fu) < 0x20u ? ecx - 1u & 0x1fu : 0x1fu)) & 1u))
    {
        ecx = ecx - 1u;
    }
    else
    {
        edx = (uint32_t)((int32_t)eax >> ((ecx - 1u & 0x1fu) < 0x20u ? ecx - 1u & 0x1fu : 0x1fu));
        ecx = ecx - 1u;
E_103049bb:
        xi_st16(XI_PTR(unsigned char *, ebx) + (0), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, ebx) + (0)) | loc_8)));
    }
E_103049c2:
    arg_0x4 = (uint32_t)(arg_0x4 + 1u);
    if ((int32_t)arg_0x4 < (int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (316))) goto L_10304989;
L_103049d0: ;
E_103049d0:
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (20))) + (0), (uint32_t)(loc_30));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (20))) + (4), (uint32_t)(loc_2c));
    xi_st32(XI_PTR(unsigned char *, edi) + (376), (uint32_t)(loc_28));
    xi_st32(XI_PTR(unsigned char *, esi) + (52), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (52)) - 1u));
    xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(eax));
    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(ecx));
    eax = (eax & 0xffffff00u) | 1u;
    edx = loc_28;
L_103049f5: ;
E_103049f5:
    *out_ebx = loc_34;
    *out_esi = loc_38;
    *out_edi = loc_3c;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_103049fa: ;
E_103049fa:
    eax = eax & 0xffffff00u;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    goto L_103049f5;
    return eax;
}
