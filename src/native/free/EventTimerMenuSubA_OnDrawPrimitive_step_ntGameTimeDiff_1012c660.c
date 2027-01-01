/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012c660.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EventTimerMenuSubA_OnDrawPrimitive_step_ntGameTimeDiff_1012c660.h"
#include "format_hours_minutes_seconds_101c93c0.h"
#include "Acter_GetMaskedFlagByte_wrapper_10087740.h"
#include "Acter_GetMaskedFlagByte_wrapper_a_10087720.h"
#include "Acter_GetMaskedFlagByte_wrapper_b_10087700.h"
#include "AtelIdle_wraps_GetMaskedFlagByte_b_10087690.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "ntGameTimeDiff_10103a50.h"

void EventTimerMenuSubA_OnDrawPrimitive_step_ntGameTimeDiff(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double d28;
    double d31;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_44;
    uint32_t loc_50;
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
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x1012c673u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_1012c673;
    case 0x1012c6c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1012c6c6;
    case 0x1012c6cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1012c6cb;
    case 0x1012c6d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1012c6d9;
    case 0x1012c6e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1012c6e0;
    case 0x1012c6f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1012c6f8;
    case 0x1012c6fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1012c6fc;
    case 0x1012c700u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1012c700;
    case 0x1012c706u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1012c706;
    case 0x1012c71bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1012c71b;
    case 0x1012c721u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1012c721;
    case 0x1012c726u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1012c726;
    case 0x1012c734u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1012c734;
    case 0x1012c778u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1012c778;
    case 0x1012c780u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1012c780;
    case 0x1012c7bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1012c7bb;
    case 0x1012c7dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1012c7db;
    case 0x1012c7e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); goto E_1012c7e1;
    default: break;
    }

    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_esi));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = AtelIdle_wraps_GetMaskedFlagByte_b(&pnx_callee_eax, out_ecx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        ebx = in_ebx;
        ebp = in_ebp;
        edi = in_edi;
        loc_50 = in_esi;
    }
    else
    {
        ecx = t2;
        edx = t3;
    E_1012c673: ;
        xi_st32(pnx_sp0 + (-84), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(in_ebp));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(in_edi));
        t4 = (uint32_t)(int16_t)(arg1 >> 0x10u) + 6u;
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t4));
        *out_ecx = ecx;
        *out_edx = edx;
        t5 = Acter_GetMaskedFlagByte_wrapper_b(t4);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        *out_ecx = t6;
        *out_edx = t7;
        t8 = Acter_GetMaskedFlagByte_wrapper_a(&pnx_callee_eax, out_ecx);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        xi_st32(pnx_sp0 + (-96), (uint32_t)(t5 + t8));
        *out_ecx = t9;
        *out_edx = t10;
        { pnx_callee_eax = (*out_eax); t11 = (ntGameTimeDiff(t5 + t8, (pnx_sp0_src - 0x64u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t12 = (*out_ecx);
        t13 = (*out_edx);
        xi_st32(pnx_sp0 + (-100), (uint32_t)(t11));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t11));
        *out_ebx = (uint32_t)(int16_t)arg2 - 0x10u;
        *out_ecx = t12;
        *out_edx = t13;
        { xi_st32(pnx_sp0 + (-96), (uint32_t)(xi_ld32(pnx_sp0 + (-96)))); xi_st32(pnx_sp0 + (-92), (uint32_t)(in_edi)); t14 = format_hours_minutes_seconds(t11, (*out_ebp), (*out_edx), (*out_esi), (pnx_sp0_src - 0x68u), out_ecx); }
        t15 = (*out_ecx);
        t16 = (*out_edx);
        xi_st32(pnx_sp0 + (-104), (uint32_t)(t14));
        xi_st32(pnx_sp0 + (-108), (uint32_t)(0x1036c010u));
        xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
        *out_ebx = (uint32_t)(int16_t)arg2 - 0x10u;
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
        *out_ecx = t15;
        *out_edx = t16;
        { xi_st32(pnx_sp0 + (-104), (uint32_t)(t14)); xi_st32(pnx_sp0 + (-100), (uint32_t)(xi_ld32(pnx_sp0 + (-100)))); xi_st32(pnx_sp0 + (-96), (uint32_t)(xi_ld32(pnx_sp0 + (-96)))); pnx_callee_eax = (*out_eax); t17 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), 0x1036c010u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x74u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t18 = (*out_ecx);
        t19 = (*out_edx);
        *out_ecx = t18;
        *out_edx = t19;
        t20 = Acter_GetMaskedFlagByte_wrapper(t17, &pnx_callee_eax);
        t21 = (*out_ecx);
        t22 = (*out_edx);
        if (t20 != 0u)
        {
            eax = t20;
            ecx = t21;
            edx = t22;
            ebp = t11;
            loc_44 = xi_ld32(pnx_sp0 + (-68));
        }
        else
        {
            ecx = t21;
            edx = t22;
            ebp = t11;
            loc_44 = xi_ld32(pnx_sp0 + (-68));
    E_1012c6c6: ;
            eax = 0x3cu;
        }
    E_1012c6cb: ;
        if (ebp != 0u)
        {
            eax = (eax & 0xffffff00u) | ebp < eax;
            ecx = (ecx & 0xffffff00u) | ebp == 0u;
    E_1012c6e0: ;
            t23 = (-((uint8_t)eax != 0u) & 0xffffbfc0u) - 0x7f7f7f80u;
            edx = t23;
            ebp = xi_ld32(pnx_sp0 + (-76));
            edi = t23;
        }
        else
        {
            eax = (eax & 0xffffff00u) | ebp < eax;
            ecx = (ecx & 0xffffff00u) | ebp == 0u;
    E_1012c6d9: ;
            edi = 0x80606060u;
        }
    E_1012c6f8: ;
        if ((uint8_t)eax == 0u) goto L_1012c706;
    E_1012c6fc: ;
        if ((uint8_t)ecx != 0u) goto L_1012c706;
    E_1012c700: ;
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) | 1u));
L_1012c71b: ;
    E_1012c71b: ;
        if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) & 1u)
        {
    E_1012c721: ;
            if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) == ebp)
            {
    E_1012c734: ;
                *out_ecx = ecx;
                t26 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
                t27 = (*out_ecx);
                d28 = xi_fpop(pnx_st, pnx_top);
                t29 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
                t30 = (uint32_t)((int32_t)(t29 << 0x17u) >> 0x17u);
                xi_st32(pnx_sp0 + (-72), (uint32_t)(t30));
                d31 = xi_fr(pnx_fcw, (double)(int32_t)t30 - xi_fr(pnx_fcw, d28 * (double)(XI_GLOBAL(float, 0x1032a3e8u))));
                xi_fpush(pnx_st, pnx_top, d31);
                t32 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                t33 = ((t32 ^ t29) & 0x1ffu) ^ t29;
                t34 = xi_ld32(pnx_sp0 + (-76));
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(t33));
                if ((int32_t)(t33 << 0x17u) >= 268435456)
                {
                    ebp = t34;
                    loc_44 = xi_ld32(pnx_sp0 + (-68));
                }
                else
                {
                    eax = t33;
                    ebp = t34;
    E_1012c778: ;
                    t35 = (((eax & 0xffff00ffu) | (eax >> 8u & 0xfeu) << 8u) & 0xffffff00u) | (uint8_t)(eax | 0xffu);
                    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(t35));
                    loc_44 = xi_ld32(pnx_sp0 + (-68));
                }
            }
            else
            {
    E_1012c726: ;
                t25 = (((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) & 0xffff00ffu) | (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) >> 8u & 0xfeu) << 8u) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) | 0xffu);
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(t25));
            }
        }
    E_1012c780: ;
        xi_st32(pnx_sp0 + (-96), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(1u));
        t36 = (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) << 0x17u) >> 0x17u) << 0x18u ^ (edi & 0xffffffu);
        xi_st32(pnx_sp0 + (-108), (uint32_t)(t36));
        xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(loc_44));
        t37 = (uint32_t)(int16_t)arg2 - 0x10u;
        xi_st32(pnx_sp0 + (-120), (uint32_t)(t37));
        { xi_st32(pnx_sp0 + (-104), (uint32_t)(1u)); draw_string_right(0u, XI_CAST(unsigned char *, loc_44), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x7cu), t37, loc_44, t36, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u));
    E_1012c7bb: ;
            xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-104), (uint32_t)(0x80808080u));
            t38 = (uint32_t)(int16_t)(arg1 >> 0x10u) + 4u;
            xi_st32(pnx_sp0 + (-108), (uint32_t)(t38));
            t39 = (uint32_t)(int16_t)arg1 + 4u;
            xi_st32(pnx_sp0 + (-112), (uint32_t)(t39));
            { pnx_callee_eax = (*out_eax); YmMenuShape_Draw(0u, XI_CAST(unsigned char *, ecx), 0u, t39, t38, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x74u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        }
    E_1012c7db: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(ebp));
        ebx = xi_ld32(pnx_sp0 + (-84));
        ebp = xi_ld32(pnx_sp0 + (-88));
        edi = xi_ld32(pnx_sp0 + (-92));
        loc_50 = xi_ld32(pnx_sp0 + (-80));
    }
    E_1012c7e1: ;
    *out_ebx = ebx;
    *out_esi = loc_50;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
L_1012c706: ;
    E_1012c706: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) & 0xfeu));
    t24 = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) & 0xfffffe00u) | (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) & 0x80u) | 0x80u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(t24));
    eax = t24;
    goto L_1012c71b;
    return;
}
