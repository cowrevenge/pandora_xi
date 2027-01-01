/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102213e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaHelpMes_Exec_102213e0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "KaHelpMes_char_width_10221770.h"
#include "KaHelpMes_next_char_to_sq_1011d050.h"
#include "KaHelpMes_update_scroll_10220e90.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t KaHelpMes_Exec(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_esi = in_esi;
    unsigned af;
    unsigned cf;
    double d12;
    double d13;
    double d21;
    double d25;
    double d26;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u)) == 0u)
    {
        if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3a0u)) == 1u)
        {
            eax = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3a0u)) - 1u;
            d21 = (double)(float)(double)(int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
            xi_stf32(pnx_sp0 + (-4), (float)((float)d21));
            *out_ecx = (uint32_t)(uintptr_t)(self);
            *out_edx = in_edx;
            t22 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, pnx_fcw);
            t23 = (*out_ecx);
            t24 = (*out_edx);
            d25 = xi_fpop(pnx_st, pnx_top);
            *out_edx = t24;
            d26 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-4)) - d25);
            xi_fpush(pnx_st, pnx_top, d26);
            t27 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t28 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (uint32_t)(t27));
            if ((int32_t)t27 > 0)
            {
                edx = t28;
            }
            else
            {
                edx = t28;
                xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3a0u), (uint8_t)(2u));
            }
        }
        else
        {
            eax = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3a0u)) - 1u;
            if (eax != 1u)
            {
                edx = in_edx;
            }
            else
            {
                xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
                t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u));
                xi_st32(pnx_sp0 + (-4), (uint32_t)(t2));
                *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
                *out_edx = in_edx;
                { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx)); t3 = KaHelpMes_next_char_to_sq(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (*out_edx), (pnx_sp0_src - 0x14u), out_ecx, out_edx); }
                t4 = (*out_ecx);
                t5 = (*out_edx);
                xi_st32(pnx_sp0 + (-20), (uint32_t)(t3));
                *out_ecx = t4;
                *out_edx = t5;
                t6 = KaHelpMes_char_width(t3, reg_eax, (*out_ecx), (pnx_sp0_src - 0x18u));
                t7 = (*out_ecx);
                t8 = (*out_edx);
                *out_ecx = t7;
                *out_edx = t8;
                t9 = CTkInputCtrl_fn_10014cf0(t6, 0u, pnx_st, pnx_top, pnx_fcw);
                t10 = (*out_ecx);
                t11 = (*out_edx);
                d12 = xi_fpop(pnx_st, pnx_top);
                *out_ecx = t10;
                d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d12 * (double)(XI_GLOBAL(float, 0x1032a1acu))) + (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu)));
                xi_fpush(pnx_st, pnx_top, d13);
                t14 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                t15 = (*out_ecx);
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu), (uint32_t)(t14));
                if ((int32_t)(uint32_t)((int32_t)t14 >> 4u) <= (int32_t)t6)
                {
                    edx = t14;
                }
                else
                {
                    ecx = t15;
                    edx = t14;
                    ebx = t6;
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
                    t16 = xi_ld32(pnx_sp0 + (-4));
                    edi = t16;
                    eax = 0u;
                    ecx = 0xffffffffu;
                    cf = 0u;
                    pf = PARITY(0u);
                    af = 0u;
                    zf = 1u;
                    sf = 0u;
                    of = 0u;
                    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
                    if (~ecx != 1u)
                    {
                        ebp = t16;
                        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u), (uint32_t)(ebp));
                        t20 = edx - (ebx << 4u);
                        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu), (uint32_t)(t20));
                        edx = t20;
                    }
                    else
                    {
                        t17 = edx - (ebx << 4u);
                        t18 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u));
                        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu), (uint32_t)(t17));
                        t19 = (uint32_t)(uintptr_t)(self) + t18 * 0xcbu + 0x74u;
                        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u), (uint32_t)(t19));
                        edx = t17;
                    }
                }
            }
        }
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u));
        *out_edx = in_edx;
        KaHelpMes_update_scroll(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), reg_esi, (pnx_sp0_src - 0x10u), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx, &pnx_callee_esi);
        t1 = (*out_edx);
        edx = t1;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u));
        *out_edx = edx;
        KaHelpMes_update_scroll(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (*out_edx), reg_esi, (pnx_sp0_src - 0x10u), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx, &pnx_callee_esi);
        t29 = (*out_edx);
        edx = t29;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu));
        KaHelpMes_update_scroll(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u), (*out_edx), reg_esi, (pnx_sp0_src - 0x10u), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx, &pnx_callee_esi);
    }
    return reg_eax;
}
