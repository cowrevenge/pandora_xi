/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ea330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConquestPointsMenuSubE_OnDrawPrimitive_101ea330.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "ConquestPointsMenuSubD_wraps_SetHelpString_101e8880.h"
#include "ConquestPointsMenuSubE_OnDrawPrimitive_shared_step_101efc00.h"
#include "ConquestPointsMenuSubE_wraps_ExtraDraw_101ea030.h"
#include "YkWndImage_GetCurItem_101efb20.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"

void ConquestPointsMenuSubE_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x90u;
double d19;
    double d24;
    double d30;
    double d35;
    double d56;
    uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t esi = in_esi;
    uint32_t loc_28;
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
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x101ea344u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_101ea344;
    case 0x101ea35cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_101ea35c;
    case 0x101ea395u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101ea395;
    case 0x101ea39au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101ea39a;
    case 0x101ea52fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101ea52f;
    case 0x101ea547u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101ea547;
    case 0x101ea555u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101ea555;
    case 0x101ea564u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101ea564;
    case 0x101ea58fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101ea58f;
    case 0x101ea5a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101ea5a2;
    case 0x101ea5a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101ea5a7;
    case 0x101ea5acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101ea5ac;
    case 0x101ea5b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101ea5b0;
    case 0x101ea5b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101ea5b7;
    case 0x101ea5bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101ea5bd;
    case 0x101ea5c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101ea5c2;
    case 0x101ea5c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101ea5c7;
    case 0x101ea5ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101ea5cc;
    case 0x101ea5d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_101ea5d1;
    case 0x101ea636u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_101ea636;
    default: break;
    }
E_101ea330:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_edi));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
    t1 = ConquestPointsMenuSubD_wraps_SetHelpString(edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        goto L_101ea35c;
    }
    edx = t2;
E_101ea344:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(1u));
    t3 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t3));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
    t4 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t3, 1u, t3, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t5 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t5;
    return;
L_101ea35c: ;
E_101ea35c:
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    t6 = xi_ld32(self + (48));
    xi_st16(pnx_sp0 + (-24), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-22), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-20), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-18), (uint16_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
    (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), esi, (pnx_esp - 0x8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, eax + t6 * 0xcu + 0x24u)) >> 1u & 7u) < 4)
    {
        esi = eax + t6 * 0xcu + 0x24u;
        eax = xi_ld32(XI_PTR(unsigned char *, eax + t6 * 0xcu + 0x24u)) >> 1u & 7u;
    }
    else
    {
        esi = eax + t6 * 0xcu + 0x24u;
E_101ea395:
        eax = 4u;
    }
E_101ea39a:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x80808080u));
    t7 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-22)) + 8u;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t7));
    t8 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-24)) + 4u;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t8));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
    (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTRP(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x18u))), t8, t7, 0x80808080u, 0u, 0u, in_ebx, in_edi, edx, esi, in_fswx, ebp, in_ebx, in_edi, esi, (pnx_esp - 0x18u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t9 = xi_ld32(XI_PTR(unsigned char *, esi) + (8)) & 0x3ffu;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t9));
    t10 = xi_ld32(XI_PTR(unsigned char *, esi) + (0)) >> 4u & 0x3ffu;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x10357fbcu));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_ebx = 0u;
    pnx_esp = pnx_sp0_src - 0x34u;
    fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0x10357fbcu, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    t11 = xi_ld32(pnx_sp0 + (-22)) + 0x12u;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t11));
    t12 = xi_ld32(pnx_sp0 + (-20)) - 8u;
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t12));
    pnx_esp = pnx_sp0_src - 0x48u;
    draw_string_right(0u, XI_CAST(unsigned char *, t11), t12, t11, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0x80808080u, 1u, 0x3f800000u, 0x3f800000u, in_ebx, in_edi, esi, in_fswx, in_of, in_pf, in_sf, in_zf, ebp, in_ebx, in_edi, esi, (pnx_esp - 0x20u), t12, t11, 0x80808080u, 0x3f800000u, 0x3f800000u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t13 = xi_ld32(XI_PTR(unsigned char *, esi) + (8)) >> 0xau & 0x3ffu;
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t13));
    t14 = xi_ld32(XI_PTR(unsigned char *, esi) + (0)) >> 0xeu & 0x3ffu;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0x10357fbcu));
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_ebx = 0u;
    pnx_esp = pnx_sp0_src - 0x60u;
    fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0x10357fbcu, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    t15 = xi_ld32(pnx_sp0 + (-22)) + 0x2eu;
    xi_st32(pnx_sp0 + (-140), (uint32_t)(t15));
    t16 = xi_ld32(pnx_sp0 + (-20)) - 8u;
    xi_st32(pnx_sp0 + (-144), (uint32_t)(t16));
    pnx_esp = pnx_sp0_src - 0x74u;
    draw_string_right(0u, XI_CAST(unsigned char *, t15), t16, t15, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0x80808080u, 1u, 0x3f800000u, 0x3f800000u, in_ebx, in_edi, esi, in_fswx, in_of, in_pf, in_sf, in_zf, ebp, in_ebx, in_edi, esi, (pnx_esp - 0x20u), t16, t15, 0x80808080u, 0x3f800000u, 0x3f800000u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t17 = (*out_ecx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    t18 = (uint8_t)xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t18));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t17));
    d19 = xi_fr(pnx_fcw, (double)(int64_t)cow_i64(t18, 0u) * (double)(XI_GLOBAL(float, 0x1032df40u)));
    xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)d19));
    t20 = xi_ld32(pnx_sp0 + (-22)) + 0x56u;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t20));
    t21 = xi_ld32(pnx_sp0 + (-24)) + 0x1du;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t21));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
    (ConquestPointsMenuSubE_wraps_ExtraDraw((unsigned char *)(uintptr_t)(uintptr_t)(self), t21, t20, cow_f2bits((double)(float)d19), ebp, 0u, 0u, edx, esi, 0u, (pnx_esp - 0x10u), cow_f2bits((double)(float)d19), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t22 = (*out_ecx);
    t23 = xi_ld8(XI_PTR(unsigned char *, esi) + (5));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t23));
    d24 = xi_fr(pnx_fcw, (double)(int32_t)t23 * (double)(XI_GLOBAL(float, 0x1032df40u)));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t22));
    xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)d24));
    t25 = xi_ld32(pnx_sp0 + (-22)) + 0x6eu;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t25));
    t26 = xi_ld32(pnx_sp0 + (-24)) + 0x1du;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t26));
    *out_eax = t23;
    t27 = (uint32_t)(uintptr_t)((ConquestPointsMenuSubE_wraps_ExtraDraw((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t26, t25, cow_f2bits((double)(float)d24), ebp, 0u, 0u, edx, esi, 0u, (pnx_esp - 0x10u), cow_f2bits((double)(float)d24), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t28 = (*out_ecx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t28));
    t29 = xi_ld8(XI_PTR(unsigned char *, esi) + (6));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t29));
    d30 = xi_fr(pnx_fcw, (double)(int32_t)t29 * (double)(XI_GLOBAL(float, 0x1032df40u)));
    xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)d30));
    t31 = xi_ld32(pnx_sp0 + (-22)) + 0x86u;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t31));
    t32 = xi_ld32(pnx_sp0 + (-24)) + 0x1du;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t32));
    (ConquestPointsMenuSubE_wraps_ExtraDraw((unsigned char *)(uintptr_t)(uintptr_t)(self), t32, t31, cow_f2bits((double)(float)d30), ebp, 0u, 0u, edx, esi, 0u, (pnx_esp - 0x10u), cow_f2bits((double)(float)d30), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t33 = (*out_ecx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t33));
    t34 = xi_ld8(XI_PTR(unsigned char *, esi) + (7));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t34));
    d35 = xi_fr(pnx_fcw, (double)(int32_t)t34 * (double)(XI_GLOBAL(float, 0x1032df40u)));
    xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)d35));
    t36 = xi_ld32(pnx_sp0 + (-22)) + 0x9eu;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t36));
    t37 = xi_ld32(pnx_sp0 + (-24)) + 0x1du;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t37));
    *out_eax = t34;
    *out_edx = t37;
    t38 = (uint32_t)(uintptr_t)((ConquestPointsMenuSubE_wraps_ExtraDraw((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t37, t36, cow_f2bits((double)(float)d35), ebp, 0u, 0u, edx, esi, 0u, (pnx_esp - 0x10u), cow_f2bits((double)(float)d35), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t39 = (*out_edx);
    if (xi_ld32(self + (52)) == 0u)
    {
        eax = t38;
        edx = t39;
    }
    else
    {
        ecx = xi_ld32(self + (52));
E_101ea52f:
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(0x80808080u));
        t40 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-22));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t40));
        t41 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-24));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t41));
        *out_eax = t40;
        *out_edx = t41;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
        t42 = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, ecx), t41, t40, 0x80808080u, 0u, 0u, in_ebx, in_edi, edx, esi, in_fswx, ebp, in_ebx, in_edi, esi, (pnx_esp - 0x18u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t43 = (*out_edx);
        eax = t42;
        edx = t43;
    }
E_101ea547:
    if ((XI_GLOBAL(uint32_t, 0x10663648u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663648u));
E_101ea555:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
        t44 = YkWndImage_GetCurItem(XI_CAST(unsigned char *, ecx), (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t45 = (*out_ecx);
        t46 = (*out_edx);
        if (t44 == 0u)
        {
            eax = t44;
            edx = t46;
        }
        else
        {
            eax = t44;
            ecx = t45;
            ebp = t44;
E_101ea564:
            t47 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebp) + (6));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t47));
            t48 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebp) + (8));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t48));
            xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
            xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
            (ConquestPointsMenuSubE_OnDrawPrimitive_shared_step(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663648u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-36)), (uint32_t)(pnx_sp0_src + (uint32_t)(-40)), (uint32_t)(pnx_sp0_src + (uint32_t)(-36)), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            if ((xi_ld8(XI_PTR(unsigned char *, ebp) + (0)) & 0x40u) == 0u)
            {
                loc_28 = xi_ld32(pnx_sp0 + (-40));
            }
            else
            {
E_101ea58f:
                if ((xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) & 0x80u) == 0u)
                {
                    eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebp) + (14));
                    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
                    goto L_101ea5ac;
                }
                eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebp) + (14));
                ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
E_101ea5a2:
                if (ecx == 2u) goto L_101ea5b7;
E_101ea5a7:
                if (ecx == 3u) goto L_101ea5b7;
L_101ea5ac: ;
E_101ea5ac:
                if (ecx != 0u) goto L_101ea5b7;
E_101ea5b0:
                eax = (uint8_t)eax;
L_101ea5bd: ;
E_101ea5bd:
                if (eax == 1u) goto L_101ea5cc;
E_101ea5c2:
                if (eax == 6u) goto L_101ea5cc;
E_101ea5c7:
                if (eax != 7u)
                {
                    loc_28 = xi_ld32(pnx_sp0 + (-40));
                    goto L_101ea5d1;
                }
L_101ea5cc: ;
E_101ea5cc:
                t50 = xi_ld32(pnx_sp0 + (-40)) - 0x1eu;
                xi_st32(pnx_sp0 + (-40), (uint32_t)(t50));
                loc_28 = t50;
            }
L_101ea5d1: ;
E_101ea5d1:
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(0x80808080u));
            t51 = (uint32_t)(int16_t)loc_28 + 0xbu;
            xi_st32(pnx_sp0 + (-72), (uint32_t)(t51));
            t52 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-36)) - 0x10u;
            xi_st32(pnx_sp0 + (-76), (uint32_t)(t52));
            t53 = xi_ld32(self + (60));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
            (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, t53), t52, t51, 0x80808080u, 0u, 0u, in_ebx, in_edi, edx, esi, in_fswx, ebp, in_ebx, in_edi, esi, (pnx_esp - 0x18u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t54 = (*out_ecx);
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
            t55 = xi_ld8(XI_PTR(unsigned char *, esi) + (3)) >> 1u;
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t55));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(t55));
            d56 = xi_fr(pnx_fcw, (double)(int32_t)t55 * (double)(XI_GLOBAL(float, 0x10329a18u)));
            xi_stf32(pnx_sp0 + (-80), (float)((float)(double)(float)d56));
            t57 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-40)) + 0xbu;
            xi_st32(pnx_sp0 + (-84), (uint32_t)(t57));
            t58 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-36)) - 0x10u;
            xi_st32(pnx_sp0 + (-88), (uint32_t)(t58));
            *out_eax = t58;
            *out_edx = t57;
            t59 = (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, xi_ld32(self + (56))), t58, t57, cow_f2bits((double)(float)d56), 0x3f800000u, 0x80808080u, 0u, 0u, 0u, in_ebx, in_edi, edx, esi, in_fswx, ebp, in_ebx, in_edi, esi, (pnx_esp - 0x24u), cow_f2bits((double)(float)d56), 0x3f800000u, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t60 = (*out_edx);
            eax = t59;
            edx = t60;
        }
    }
E_101ea636:
    *out_ebx = xi_ld32(pnx_sp0 + (-44));
    *out_esi = xi_ld32(pnx_sp0 + (-52));
    *out_edi = xi_ld32(pnx_sp0 + (-56));
    *out_ebp = xi_ld32(pnx_sp0 + (-48));
    *out_edx = edx;
    return;
L_101ea5b7: ;
E_101ea5b7:
    t49 = (uint8_t)(eax >> 8u);
    eax = t49;
    goto L_101ea5bd;
}
