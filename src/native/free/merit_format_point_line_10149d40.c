/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10149d40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "merit_format_point_line_10149d40.h"
#include "Acter_TestFlagBit_10097e80.h"
#include "CTkPersonaMainSubB_OnCalc_step_reset_thunk_a_shared_step_10160f00.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"
#include "merit_do_RecvEquipList_10161010.h"

void merit_format_point_line(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_5c;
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

    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg1));
    *out_edi = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = merit_do_RecvEquipList(arg1, (*out_edx), (pnx_sp0_src - 0x54u), out_edx);
    t2 = (*out_edx);
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t3));
    *out_edx = t2;
    t4 = (XI_GLOBAL(uint32_t, 0x106218fcu));
    { pnx_callee_eax = (*out_eax); t5 = (CTkPersonaMainSubB_OnCalc_step_reset_thunk_a_shared_step(t3, t3, &pnx_callee_eax), pnx_callee_eax); }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t5 != 0u)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        ebp = t1;
        xi_st32(pnx_sp0 + (-80), (uint32_t)(in_esi));
        if (xi_ld8(XI_PTR(unsigned char *, eax + 3u)) != 0x1au)
        {
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 3u));
            esi = (in_esi & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax + 4u));
        }
        else
        {
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 3u));
            esi = (in_esi & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax + 4u));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(0xc98u));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); t8 = (Acter_TestFlagBit(0xc98u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t9 = (*out_ecx);
            t10 = (*out_edx);
            if ((uint8_t)t8 == 0u)
            {
                eax = t8;
                ecx = t9;
                edx = t10;
            }
            else
            {
                eax = t8;
                ecx = t9;
                edx = t10;
                esi = esi + 5u;
            }
            xi_st32(pnx_sp0 + (-84), (uint32_t)(0xc99u));
            *out_eax = eax;
            *out_ecx = ecx;
            { pnx_callee_eax = (*out_eax); t11 = (Acter_TestFlagBit(0xc99u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t12 = (*out_ecx);
            if ((uint8_t)t11 == 0u)
            {
                ecx = t12;
            }
            else
            {
                ecx = t12;
                esi = esi + 5u;
            }
            if ((uint16_t)esi > 0x64u)
            {
                esi = 0x64u;
            }
        }
        xi_st32(pnx_sp0 + (-84), (uint32_t)((uint16_t)esi));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(0x103719d4u));
        xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
        { xi_st32(pnx_sp0 + (-84), (uint32_t)((uint16_t)esi)); xi_st32(pnx_sp0 + (-80), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-76), (uint32_t)(in_edi)); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), 0x103719d4u, reg_ebp, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x60u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t13 = (*out_edx);
        xi_st32(pnx_sp0 + (-96), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-108), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
        t14 = (t13 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eu)) + 0x28u);
        xi_st32(pnx_sp0 + (-116), (uint32_t)(t14));
        xi_st32(pnx_sp0 + (-120), (uint32_t)(arg2));
        *out_edx = t14;
        { xi_st32(pnx_sp0 + (-104), (uint32_t)(1u)); t15 = draw_string_right(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), 0u, 0u, 0u, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, (*out_ebx), (*out_edi), reg_esi, (pnx_sp0_src - 0x7cu), arg2, t14, arg3, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t16 = (*out_edx);
        xi_st32(pnx_sp0 + (-124), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-128), (uint32_t)(0x10352ff0u));
        xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
        *out_ebx = t15;
        *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
        { xi_st32(pnx_sp0 + (-124), (uint32_t)(ebp)); xi_st32(pnx_sp0 + (-120), (uint32_t)(arg2)); xi_st32(pnx_sp0 + (-116), (uint32_t)(xi_ld32(pnx_sp0 + (-116)))); pnx_callee_eax = (*out_eax); t17 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), 0x10352ff0u, reg_ebp, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x88u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t18 = (*out_ecx);
        xi_st32(pnx_sp0 + (-80), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(1u));
        if (ebp != (uint16_t)esi)
        {
            eax = (t17 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eu));
            ebx = t15;
            xi_st32(pnx_sp0 + (-92), (uint32_t)(arg3));
            ecx = arg3;
            loc_5c = arg3;
        }
        else
        {
            eax = (t17 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eu));
            ecx = t18;
            ebx = t15;
            xi_st32(pnx_sp0 + (-92), (uint32_t)(0x802060a0u));
            loc_5c = 0x802060a0u;
        }
        xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
        t19 = (eax & 0xffff0000u) | (uint16_t)((uint16_t)eax + 0x28u);
        xi_st32(pnx_sp0 + (-100), (uint32_t)(t19));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(ebx));
        { xi_st32(pnx_sp0 + (-88), (uint32_t)(1u)); draw_string_right(0u, XI_CAST(unsigned char *, ecx), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), 0u, 0u, 0u, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, (*out_ebx), (*out_edi), reg_esi, (pnx_sp0_src - 0x6cu), ebx, t19, loc_5c, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    }
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    return;
}
