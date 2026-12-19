/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ee650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_cnqframe_fn_101ee650_101ee650.h"
#include "BlueMagicSetListMenu_do_GetHeadPosition_1011ff00.h"
#include "YkWndImage_EnableActiveCursor_101ee620.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "menu_cnqframe_fn_101ee5f0_101ee5f0.h"

void menu_cnqframe_fn_101ee650(struct menu_cnqframe *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_fswx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t1 = menu_cnqframe_fn_101ee5f0(XI_PTRP(struct menu_cnqframe *, self), arg3, edx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_101ee7a4;
    }
    eax = t1;
    edx = t2;
    ebp = t1;
    if ((xi_ld16(XI_PTR(unsigned char *, arg5) + (0)) & 0x4000u) == 0u)
    {
        eax = xi_ld16(XI_PTR(unsigned char *, arg5) + (0)) & 0x4000u;
        goto L_101ee68f;
    }
    if ((int32_t)arg4 < 0)
    {
        eax = arg4;
        goto L_101ee68f;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t3 = YkWndImage_EnableActiveCursor(XI_PTRP(unsigned char *, self), arg4, edx, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    esi = t3;
L_101ee691: ;
    if (arg6 != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg5) + (0));
        goto L_101ee71a;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg5) + (0));
    if ((eax & 2u) == 0u) goto L_101ee6e4;
    t5 = xi_ld32(XI_PTR(unsigned char *, arg5) + (20));
    *out_eax = (uint32_t)(int16_t)arg1;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t6 = (BlueMagicSetListMenu_do_GetHeadPosition(0u, XI_CAST(unsigned char *, ebp), (uint32_t)(int16_t)arg1, (uint32_t)(int16_t)arg2, t5, 0x80808080u, arg6, ebp, in_ebx, in_edi, edx, esi, ebp, in_ebx, in_edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t7 = (*out_edx);
    if (esi == 0u)
    {
        eax = t6;
        edx = t7;
        goto L_101ee7a4;
    }
    t8 = xi_ld32(XI_PTR(unsigned char *, arg5) + (20));
    *out_eax = (uint32_t)(int16_t)arg1;
    *out_edx = t8;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t9 = (BlueMagicSetListMenu_do_GetHeadPosition(0u, XI_CAST(unsigned char *, esi), (uint32_t)(int16_t)arg1, (uint32_t)(int16_t)arg2, t8, 0x80808080u, 0u, ebp, in_ebx, in_edi, edx, esi, ebp, in_ebx, in_edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t10 = (*out_edx);
    *out_edx = t10;
    return;
L_101ee68f: ;
    esi = 0u;
    goto L_101ee691;
L_101ee6e4: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t11 = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, ebp), (uint32_t)(int16_t)arg1, (uint32_t)(int16_t)arg2, 0x80808080u, 0u, arg6, ebp, in_ebx, ebp, in_edi, edx, esi, in_fswx, ebp, in_ebx, in_edi, edx, esi, arg6, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t12 = (*out_edx);
    if (esi == 0u)
    {
        eax = t11;
        edx = t12;
        goto L_101ee7a4;
    }
    eax = t11;
    edx = t12;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t13 = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, esi), (uint32_t)(int16_t)arg1, (uint32_t)(int16_t)arg2, 0x80808080u, 0u, 0u, ebp, in_ebx, esi, in_edi, edx, esi, in_fswx, ebp, in_ebx, in_edi, edx, esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t14 = (*out_edx);
    *out_edx = t14;
    return;
L_101ee71a: ;
    if ((eax & 2u) == 0u) goto L_101ee75d;
    t15 = xi_ld32(XI_PTR(unsigned char *, arg5) + (20));
    *out_eax = (uint32_t)(int16_t)arg2;
    *out_edx = t15;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t16 = (BlueMagicSetListMenu_do_GetHeadPosition(0u, XI_CAST(unsigned char *, ebp), (uint32_t)(int16_t)arg1, (uint32_t)(int16_t)arg2, t15, arg6, 0x44u, ebp, in_ebx, in_edi, edx, esi, ebp, in_ebx, in_edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t17 = (*out_edx);
    if (esi == 0u)
    {
        eax = t16;
        edx = t17;
        goto L_101ee7a4;
    }
    edx = t17;
    t18 = xi_ld32(XI_PTR(unsigned char *, arg5) + (20));
    *out_eax = (uint32_t)(int16_t)arg1;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t19 = (BlueMagicSetListMenu_do_GetHeadPosition(0u, XI_CAST(unsigned char *, esi), (uint32_t)(int16_t)arg1, (uint32_t)(int16_t)arg2, t18, arg6, 0x44u, ebp, in_ebx, in_edi, edx, esi, ebp, in_ebx, in_edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t20 = (*out_edx);
    *out_edx = t20;
    return;
L_101ee75d: ;
    *out_eax = (uint32_t)(int16_t)arg1;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t21 = (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, ebp), (uint32_t)(int16_t)arg1, (uint32_t)(int16_t)arg2, 0x3f800000u, 0x3f800000u, arg6, 0u, 0x44u, 0u, ebp, in_ebx, ebp, in_edi, edx, esi, in_fswx, ebp, in_ebx, in_edi, edx, esi, 0x3f800000u, 0x3f800000u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t22 = (*out_edx);
    if (esi == 0u)
    {
        eax = t21;
        edx = t22;
    }
    else
    {
        edx = t22;
        *out_eax = (uint32_t)(int16_t)arg1;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t23 = (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, esi), (uint32_t)(int16_t)arg1, (uint32_t)(int16_t)arg2, 0x3f800000u, 0x3f800000u, arg6, 0u, 0x44u, 0u, ebp, in_ebx, esi, in_edi, edx, esi, in_fswx, ebp, in_ebx, in_edi, edx, esi, 0x3f800000u, 0x3f800000u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t24 = (*out_edx);
        eax = t23;
        edx = t24;
    }
L_101ee7a4: ;
    *out_edx = edx;
    return;
}
