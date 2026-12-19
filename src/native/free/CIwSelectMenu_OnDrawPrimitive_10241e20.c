/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10241e20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwSelectMenu_OnDrawPrimitive_10241e20.h"
#include "CTkMenuMng_fn_10160290_10160290.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "draw_string_101c9780.h"
#include "fn_10312031_10312031.h"
#include "free_ftol_10311c6c_10311c6c.h"

void CIwSelectMenu_OnDrawPrimitive(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[416];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 376;
double d1;
    double d5;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_118;
    uint32_t loc_11c;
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
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-264), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-348), xi_ld32(pnx_sp0 + (-276)));
    CTkMenuMng_fn_10160290(XI_CAST(struct CTkMenuMng *, 0x10621838u), 1u, pnx_st, pnx_top, 0u);
    d1 = xi_fpop(pnx_st, pnx_top);
    t2 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(t2));
    *out_ecx = t2;
    t3 = (XI_GLOBAL(uint32_t, 0x106218b8u));
    t4 = (XI_GLOBAL(uint32_t, 0x106218b4u));
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - d1) * (double)(int32_t)t2) - (double)(XI_GLOBAL(float, 0x1033cb64u)));
    xi_fpush(pnx_st, pnx_top, d5);
    t6 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_ecx);
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
    {
        ecx = (t7 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
        ebx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        esi = t6;
    }
    else
    {
        ecx = (t7 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
        ebx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        esi = t6;
        if (ebx == 2u) goto L_10241e8a;
        if (ebx != 3u) goto L_10241e8f;
L_10241e8a: ;
        ebx = 1u;
    }
L_10241e8f: ;
    if (ebx == 1u)
    {
        edi = 0x10388700u + ebx * 6u;
        goto L_10241fa4;
    }
    edx = ebx * 3u;
    edi = 0x10388700u + ebx * 6u;
    xi_st32(pnx_sp0 + (-280), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0x1036f9fcu));
    xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    *out_ebx = ebx;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    xi_st32(pnx_sp0 + (276), xi_ld32(pnx_sp0 + (-268)));
    t8 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0x1036f9fcu, arg2, eax, in_ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t9 = (*out_ecx);
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(0x23u));
    t10 = (t8 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, edi) + (0)) + (uint16_t)esi);
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t10));
    (draw_string(t10, 0x23u, (uint32_t)(uintptr_t)(pnx_sp0 + (-256)), 0x80808080u, ecx, edx), 0u);
    xi_st32(pnx_sp0 + (-308), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-312), (uint32_t)(0x1036f9fcu));
    xi_st32(pnx_sp0 + (-316), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    *out_ebx = ebx;
    *out_ecx = arg3;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    xi_st32(pnx_sp0 + (268), xi_ld32(pnx_sp0 + (-296)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0x1036f9fcu, arg3, eax, in_ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-320), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-324), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    xi_st32(pnx_sp0 + (-328), (uint32_t)(0x33u));
    t13 = (t11 & 0xffff0000u) | (uint16_t)((uint16_t)esi + xi_ld16(XI_PTR(unsigned char *, edi) + (2)));
    xi_st32(pnx_sp0 + (-332), (uint32_t)(t13));
    *out_ecx = t13;
    (draw_string(t13, 0x33u, (uint32_t)(uintptr_t)(pnx_sp0 + (-256)), 0x80808080u, ecx, edx), 0u);
    t14 = (*out_ecx);
    xi_st32(pnx_sp0 + (-336), (uint32_t)(arg2 - arg3));
    xi_st32(pnx_sp0 + (-340), (uint32_t)(0x1036f9fcu));
    xi_st32(pnx_sp0 + (-344), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    *out_ebx = ebx;
    *out_ecx = t14;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    xi_st32(pnx_sp0 + (296), xi_ld32(pnx_sp0 + (-324)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0x1036f9fcu, arg2 - arg3, eax, in_ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0x43u));
    t17 = (t15 & 0xffff0000u) | (uint16_t)((uint16_t)esi + xi_ld16(XI_PTR(unsigned char *, edi) + (4)));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (324), xi_ld32(pnx_sp0 + (-256)));
    pnx_gcall(0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(t17), 0x43u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-256))), 0x80808080u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp), (uint32_t)(uintptr_t)(in_ebx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-260))));
    if (ebx == 2u)
    {
        eax = arg2 - arg3 != 1u;
    }
    else
    {
        eax = ebx - 2u;
        if (eax == 1u)
        {
            eax = (int32_t)(arg2 - arg3) > 1;
        }
        else
        {
            eax = 0u;
        }
    }
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(0x3f800000u));
    t18 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, 0x10388730u + ebx * 2u));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t18));
    t19 = esi + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, 0x10388728u + ebx * 2u));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(t19));
    xi_st32(pnx_sp0 + (256), xi_ld32(pnx_sp0 + (-276)));
    (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, 0x10388718u + eax * 2u + ebx * 4u)) * 4u))), t19, t18, 0x3f800000u, 0x3f800000u, 0x80808080u, 0u, 0u, 0u, in_ebp, ebx, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, 0x10388718u + eax * 2u + ebx * 4u)) * 4u))), edi, edx, esi, in_fswx, in_ebp, ebx, edi, edx, esi, 0x3f800000u, 0x3f800000u, 0u, pnx_st, pnx_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-264));
    *out_esi = xi_ld32(pnx_sp0 + (-272));
    *out_edi = xi_ld32(pnx_sp0 + (-276));
    *out_ebp = xi_ld32(pnx_sp0 + (-268));
    return;
L_10241fa4: ;
    xi_st32(pnx_sp0 + (-280), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0x10388864u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    *out_ebx = ebx;
    *out_edx = arg2;
    xi_st32(pnx_sp0 + (276), xi_ld32(pnx_sp0 + (-268)));
    t20 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0x10388864u, arg2, eax, in_ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t21 = (*out_edx);
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(0x23u));
    t22 = (t21 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, edi) + (0)) + (uint16_t)esi);
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t22));
    *out_edx = t22;
    (draw_string(t22, 0x23u, (uint32_t)(uintptr_t)(pnx_sp0 + (-256)), 0x80808080u, ecx, edx), 0u);
    t23 = (*out_edx);
    xi_st32(pnx_sp0 + (-308), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-312), (uint32_t)(0x10388840u));
    xi_st32(pnx_sp0 + (-316), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    *out_ebx = ebx;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    xi_st32(pnx_sp0 + (268), xi_ld32(pnx_sp0 + (-296)));
    t24 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0x10388840u, arg3, eax, in_ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t25 = (*out_ecx);
    xi_st32(pnx_sp0 + (-320), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-324), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    xi_st32(pnx_sp0 + (-328), (uint32_t)(0x33u));
    t26 = (t24 & 0xffff0000u) | (uint16_t)((uint16_t)esi + xi_ld16(XI_PTR(unsigned char *, edi) + (2)));
    xi_st32(pnx_sp0 + (-332), (uint32_t)(t26));
    *out_ecx = t25;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    (draw_string(t26, 0x33u, (uint32_t)(uintptr_t)(pnx_sp0 + (-256)), 0x80808080u, ecx, edx), 0u);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    if (arg2 - arg3 == 1u)
    {
        ecx = t27;
        xi_st32(pnx_sp0 + (-280), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-284), (uint32_t)(0x103887f8u));
        xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
        edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
        loc_118 = 1u;
        loc_11c = 0x103887f8u;
    }
    else
    {
        edx = t28;
        xi_st32(pnx_sp0 + (-280), (uint32_t)(arg2 - arg3));
        xi_st32(pnx_sp0 + (-284), (uint32_t)(0x1038881cu));
        xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
        ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
        loc_118 = arg2 - arg3;
        loc_11c = 0x1038881cu;
    }
    *out_ebx = ebx;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (296), xi_ld32(pnx_sp0 + (-268)));
    pnx_gcall(0x10312031u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-256))), (uint32_t)(uintptr_t)(loc_11c), (uint32_t)(uintptr_t)(loc_118), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-276))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-272))));
    t29 = (*out_ecx);
    t30 = (*out_edx);
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0x43u));
    t31 = (t29 & 0xffff0000u) | (uint16_t)((uint16_t)esi + xi_ld16(XI_PTR(unsigned char *, edi) + (4)));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(t31));
    xi_st32(pnx_sp0 + (268), xi_ld32(pnx_sp0 + (-256)));
    pnx_gcall(0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(t31), 0x43u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-256))), 0x80808080u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-276))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-272))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-268))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-264))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-260))));
    *out_ebx = xi_ld32(pnx_sp0 + (-264));
    *out_esi = xi_ld32(pnx_sp0 + (-272));
    *out_edi = xi_ld32(pnx_sp0 + (-276));
    *out_ebp = xi_ld32(pnx_sp0 + (-268));
    return;
}
