/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011fc80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "menu_draw_quad_1011e980.h"

uint32_t YmMenuShape_ExtraDraw(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg7, uint32_t arg8, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, float arg_0xc, float arg_0x10, uint32_t arg_0x18, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double d12;
    double d17;
    double d5;
    double d6;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t3;
    uint32_t t4;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x1011fcb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1011fcb1;
    case 0x1011fcc2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1011fcc2;
    case 0x1011fcecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1011fcec;
    case 0x1011fcf4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1011fcf4;
    case 0x1011fd64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8)) - 0x4u); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1011fd64;
    case 0x1011fd6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8)) - 0x4u); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1011fd6c;
    case 0x1011fd76u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8)) - 0x4u); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1011fd76;
    case 0x1011fd7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8)) - 0x4u); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1011fd7a;
    case 0x1011fd8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011fd8b;
    case 0x1011fd8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1011fd8f;
    case 0x1011fd93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1011fd93;
    case 0x1011fda1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1011fda1;
    case 0x1011fdb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1011fdb3;
    case 0x1011fdc8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1011fdc8;
    case 0x1011fdd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1011fdd3;
    default: break;
    }

    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)(self) + 4u));
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t2 = (CTkObList_GetHeadPosition(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 4u), &pnx_callee_eax), pnx_callee_eax); }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    d5 = (double)xi_as_f32(arg3);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t2));
    if (d5 != (double)(XI_GLOBAL(float, 0x1032961cu)))
    {
        eax = (t2 & 0xffff0000u) | (uint16_t)xi_fsw(d5, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
        ecx = t3;
        edx = t4;
        ebp = t1;
        goto L_1011fcec;
    }
    eax = (t2 & 0xffff0000u) | (uint16_t)xi_fsw(d5, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
    ecx = t3;
    edx = t4;
    ebp = t1;
    E_1011fcb1: ;
    d6 = (double)xi_as_f32(arg4);
    if (d6 != (double)(XI_GLOBAL(float, 0x1032961cu)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d6, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
        goto L_1011fcec;
    }
    E_1011fcc2: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg8));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg7));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    *out_eax = arg2;
    *out_edx = arg5;
    { pnx_callee_eax = (*out_eax); t7 = YmMenuShape_Draw(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), arg7, arg1, arg2, arg5, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x34u), arg8, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t8 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t8;
    return t7;
L_1011fcec: ;
    E_1011fcec: ;
    if ((uint8_t)arg_0x18 == 0u)
    {
    E_1011fd64: ;
        esi = arg2;
        edi = arg1;
    }
    else
    {
    E_1011fcf4: ;
        t9 = ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x22u)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) ^ (uint32_t)((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x22u)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u))) >> 0x1fu)) - (uint32_t)((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x22u)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u))) >> 0x1fu);
        t10 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x22u));
        t11 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
        arg_0x18 = t9;
        d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x18 * xi_fr(pnx_fcw, (double)xi_as_f32(arg3) - (double)(XI_GLOBAL(float, 0x1032961cu)))) * (double)(XI_GLOBAL(float, 0x10329a08u)));
        xi_fpush(pnx_st, pnx_top, d12);
        t13 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t14 = ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) ^ (uint32_t)((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u))) >> 0x1fu)) - (uint32_t)((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u))) >> 0x1fu);
        t15 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
        t16 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u));
        arg_0x18 = t14;
        d17 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x18 * xi_fr(pnx_fcw, (double)xi_as_f32(arg4) - (double)(XI_GLOBAL(float, 0x1032961cu)))) * (double)(XI_GLOBAL(float, 0x10329a08u)));
        xi_fpush(pnx_st, pnx_top, d17);
        t18 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        edx = (uint32_t)(int16_t)t18;
        esi = arg2 - (uint32_t)(int16_t)t18;
        edi = arg1 - (uint32_t)(int16_t)t13;
    }
    E_1011fd6c: ;
    if ((int32_t)arg8 <= 0)
    {
        eax = arg8;
        ebx = 0u;
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        loc_8 = (uint32_t)(uintptr_t)(self) + 4u;
    }
    else
    {
    E_1011fd76: ;
        ebp = arg8;
L_1011fd7a: ;
    E_1011fd7a: ;
        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
        t19 = CTkObList_GetNext((uint32_t)(pnx_sp0_src + (uint32_t)(-12)), edx, out_edx);
        t20 = (*out_edx);
        if (ebp != 1u)
        {
            edx = t20;
            ebp = ebp - 1u;
            goto L_1011fd7a;
        }
        eax = t19;
        edx = t20;
    E_1011fd8b: ;
        ebx = arg8;
        ebp = xi_ld32(pnx_sp0 + (-4));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
    }
    E_1011fd8f: ;
    if ((int32_t)ebx < (int32_t)ebp)
    {
    E_1011fd93: ;
        arg_0x18 = ebp - ebx;
L_1011fda1: ;
    E_1011fda1: ;
        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
        *out_eax = eax;
        t21 = CTkObList_GetNext((uint32_t)(pnx_sp0_src + (uint32_t)(-12)), edx, out_edx);
        t22 = (*out_edx);
        if (t21 == 0u)
        {
            edx = t22;
        }
        else
        {
            eax = t21;
    E_1011fdb3: ;
            xi_st32(pnx_sp0 + (-32), (uint32_t)(arg7));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(arg5));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(arg4));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(edi));
            *out_ebx = arg7;
            { pnx_callee_eax = (*out_eax); menu_draw_quad(0u, XI_CAST(unsigned char *, eax), arg5, arg7, (*out_ebp), (*out_ebx), (*out_edi), arg4, (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x38u), edi, esi, xi_as_f32(arg3), xi_as_f32(arg4), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t23 = (*out_edx);
            edx = t23;
        }
    E_1011fdc8: ;
        t24 = arg_0x18 - 1u;
        t25 = arg_0x18;
        arg_0x18 = t24;
        if (t25 != 1u)
        {
            eax = t24;
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            goto L_1011fda1;
        }
        eax = t24;
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
    }
    E_1011fdd3: ;
    *out_ebx = loc_10;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_ebp = loc_14;
    *out_edx = edx;
    return eax;
}
