/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011d530.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "BlueMagicSetListMenuSubA_do_SjisFontTextSizeGetStrHSpace_1011d530.h"
#include "NetCellFont_MeasureTextWidth_1011d380.h"
#include "SjisFontTextSizeGetStrHSpace_1011d460.h"
#include "fn_1011d350_1011d350.h"

uint32_t BlueMagicSetListMenuSubA_do_SjisFontTextSizeGetStrHSpace(unsigned char *self, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x4, uint32_t arg_0xc, uint32_t arg_0xe, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    t1 = arg_0xc;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    t2 = arg_0x4;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-12)));
    t3 = SjisFontTextSizeGetStrHSpace(t2, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12)), t1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12)), ebp, ebx, edi, (*out_edx), esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12)), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if ((int16_t)arg2 < (int16_t)arg_0xc)
    {
        eax = t3;
        ecx = (t4 & 0xffff0000u) | (uint16_t)arg2;
        edx = t5;
        esi = t1;
        edi = t2;
        goto L_1011d567;
    }
    eax = t3;
    return (eax & 0xffff0000u) | arg_0xe;
L_1011d567: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
    arg_0xc = (uint32_t)(edi);
    *out_eax = eax;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    t6 = fn_1011d350(XI_CAST(unsigned char *, ecx), edi, 0u, edi, (uint32_t *)(uintptr_t)(out_ecx));
    t7 = (*out_ecx);
    if (t6 == 0u)
    {
        eax = t6;
        ebp = in_ebp;
    }
    else
    {
        eax = t6;
        ecx = t7;
        ebx = t6;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
        arg_0x4 = (uint32_t)(esi + 0x10u);
        loc_14 = in_ebp;
L_1011d587: ;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
        t8 = NetCellFont_MeasureTextWidth(XI_CAST(unsigned char *, ecx), edi, ebx, arg2, ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t9 = (*out_ecx);
        if (t8 >= ebx)
        {
            eax = t8;
            ecx = t9;
            goto L_1011d604;
        }
        eax = t8;
        ebp = 0u;
L_1011d59c: ;
        if ((xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) & 0x80u) == 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
            goto L_1011d5b5;
        }
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        if (ecx == 2u) goto L_1011d5b9;
        if (ecx == 3u) goto L_1011d5b9;
L_1011d5b5: ;
        if (ecx == 0u) goto L_1011d5d5;
L_1011d5b9: ;
        if ((int32_t)(eax - 1u) < 0) goto L_1011d5d5;
        edx = eax - 1u;
L_1011d5c0: ;
        if (xi_ld8(XI_PTR(unsigned char *, edi + edx)) == 0x20u) goto L_1011d5d2;
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + edx));
        if ((uint8_t)ecx == 0x2du) goto L_1011d5d2;
        if ((int32_t)(edx - 1u) >= 0)
        {
            edx = edx - 1u;
            goto L_1011d5c0;
        }
L_1011d5d5: ;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
        t10 = ebx - (eax + ebp);
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t10));
        t11 = eax + ebp + arg_0xc;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t11));
        t12 = xi_ld32(pnx_sp0 + (-4)) + 0x10u;
        xi_st32(pnx_sp0 + (-4), (uint32_t)(t12));
        t13 = arg_0xc;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t14 = NetCellFont_MeasureTextWidth(XI_CAST(unsigned char *, arg2), t11, t10, arg2, t10, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t15 = (*out_ecx);
        if (t14 < t10)
        {
            ebp = eax + ebp;
            eax = t14;
            edi = t11;
            goto L_1011d59c;
        }
        eax = t14;
        ecx = t15;
        edi = arg_0xc;
L_1011d604: ;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx + edi));
        t16 = arg_0x4 + xi_ld32(pnx_sp0 + (-4));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(t16));
        t17 = arg_0x4;
        arg_0xc = (uint32_t)(ebx + edi);
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t18 = fn_1011d350(XI_CAST(unsigned char *, ecx), ebx + edi, 0u, edi, (uint32_t *)(uintptr_t)(out_ecx));
        t19 = (*out_ecx);
        if (t18 != 0u)
        {
            eax = t18;
            ecx = t19;
            edi = ebx + edi;
            ebx = t18;
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            goto L_1011d587;
        }
        eax = t18;
        ebp = xi_ld32(pnx_sp0 + (-20));
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_ebp = ebp;
    return (eax & 0xffff0000u) | xi_ld16(pnx_sp0 + (-4));
L_1011d5d2: ;
    eax = edx + 1u;
    goto L_1011d5d5;
    return eax;
}
