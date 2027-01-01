/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014a040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StatusMeritPointsMenuSubA_OnDrawPrimitive_1014a040.h"
#include "CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_100991f0.h"
#include "StatusMeritPointsMenuSubA_do_GetCurPos_1014a3a0.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"

uint32_t StatusMeritPointsMenuSubA_OnDrawPrimitive(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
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
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-63));
    eax = 0u;
    ecx = 0xfu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st16(XI_PTR(unsigned char *, edi), (uint16_t)((uint16_t)(uint16_t)eax));
    xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)((uint8_t)(uint8_t)eax));
    *out_edx = in_edx;
    t1 = CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step();
    t2 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10578420u)) == 0u)
    {
        eax = t1;
        edx = t2;
        esi = in_esi;
    }
    else
    {
        eax = t1;
        ecx = (XI_GLOBAL(uint32_t, 0x10578420u));
        edx = t2;
        edi = t1;
        if (edi == 0u)
        {
            esi = in_esi;
        }
        else
        {
            if (xi_ld8(XI_PTR(unsigned char *, ecx + 0x54u)) != 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + 0x54u));
                eax = (uint8_t)eax;
            }
            else
            {
                *out_edx = edx;
                { pnx_callee_eax = reg_eax; t3 = (StatusMeritPointsMenuSubA_do_GetCurPos(ecx, &pnx_callee_eax, out_edx), pnx_callee_eax); }
                t4 = (*out_edx);
                eax = t3;
                edx = t4;
            }
            if ((int32_t)eax <= 0)
            {
                esi = in_esi;
            }
            else
            {
                if ((int32_t)eax >= 32)
                {
                    esi = in_esi;
                }
                else
                {
                    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_esi));
                    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x7530u));
                    t5 = xi_ld16(XI_PTR(unsigned char *, eax * 6u + edi + 4u));
                    xi_st32(pnx_sp0 + (-88), (uint32_t)(t5));
                    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x10357fbcu));
                    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
                    *out_ebx = (uint32_t)(uintptr_t)(self);
                    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
                    t6 = xi_ld16(XI_PTR(unsigned char *, eax * 6u + edi + 6u));
                    { xi_st32(pnx_sp0 + (-88), (uint32_t)(t5)); xi_st32(pnx_sp0 + (-84), (uint32_t)(0x7530u)); xi_st32(pnx_sp0 + (-80), (uint32_t)(in_esi)); pnx_callee_eax = reg_eax; t7 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), 0x10357fbcu, reg_ebp, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x64u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
                    t8 = (*out_ecx);
                    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x3f800000u));
                    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x3f800000u));
                    xi_st32(pnx_sp0 + (-108), (uint32_t)(1u));
                    xi_st32(pnx_sp0 + (-112), (uint32_t)(0x80808080u));
                    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
                    t9 = (t7 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x1cu);
                    xi_st32(pnx_sp0 + (-120), (uint32_t)(t9));
                    t10 = (t8 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) - 8u);
                    xi_st32(pnx_sp0 + (-124), (uint32_t)(t10));
                    { xi_st32(pnx_sp0 + (-108), (uint32_t)(1u)); draw_string_right(0u, XI_CAST(unsigned char *, t10), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), 0u, 0u, in_df, reg_eax, reg_ebp, (*out_ebx), reg_edi, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, (*out_ebx), reg_edi, (*out_esi), (pnx_sp0_src - 0x80u), t10, t9, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                    t11 = (*out_ecx);
                    if ((uint16_t)t6 < 0x1f4u)
                    {
                        ecx = t11;
                        ebp = 0x80808080u;
                        esi = (in_esi & 0xffff0000u) | t6;
                    }
                    else
                    {
                        ecx = t11;
                        esi = (in_esi & 0xffff0000u) | t6;
                        ebp = 0x802060a0u;
                    }
                    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x1f4u));
                    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint16_t)esi));
                    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x103719ecu));
                    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
                    *out_ebx = (uint32_t)(uintptr_t)(self);
                    *out_ecx = ecx;
                    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
                    { xi_st32(pnx_sp0 + (-88), (uint32_t)((uint16_t)esi)); xi_st32(pnx_sp0 + (-84), (uint32_t)(0x1f4u)); xi_st32(pnx_sp0 + (-80), (uint32_t)(xi_ld32(pnx_sp0 + (-80)))); pnx_callee_eax = reg_eax; fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), 0x103719ecu, reg_ebp, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x64u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
                    t12 = (*out_ecx);
                    t13 = (*out_edx);
                    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x3f800000u));
                    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x3f800000u));
                    xi_st32(pnx_sp0 + (-108), (uint32_t)(1u));
                    xi_st32(pnx_sp0 + (-112), (uint32_t)(ebp));
                    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
                    t14 = (t12 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x44u);
                    xi_st32(pnx_sp0 + (-120), (uint32_t)(t14));
                    t15 = (t13 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) - 8u);
                    xi_st32(pnx_sp0 + (-124), (uint32_t)(t15));
                    *out_edx = t15;
                    { xi_st32(pnx_sp0 + (-108), (uint32_t)(1u)); t16 = draw_string_right(0u, XI_CAST(unsigned char *, t14), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), 0u, 0u, in_df, reg_eax, reg_ebp, (*out_ebx), reg_edi, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, (*out_ebx), reg_edi, (*out_esi), (pnx_sp0_src - 0x80u), t15, t14, ebp, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                    t17 = (*out_edx);
                    eax = t16;
                    edx = t17;
                    esi = xi_ld32(pnx_sp0 + (-80));
                }
            }
        }
    }
    *out_ebx = in_ebx;
    *out_esi = esi;
    *out_edx = edx;
    return eax;
}
