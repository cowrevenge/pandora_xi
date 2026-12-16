/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102213e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaHelpMes_Exec_102213e0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "KaHelpMes_char_width_10221770.h"
#include "KaHelpMes_update_scroll_10220e90.h"
#include "free_ftol_10311c6c_10311c6c.h"

void KaHelpMes_Exec(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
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
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    if (xi_ld32(self + (100)) == 0u)
    {
        if (xi_ld8(self + (928)) == 1u)
        {
            eax = xi_ld8(self + (928)) - 1u;
            d21 = (double)(float)(double)(int32_t)xi_ld32(self + (84));
            xi_stf32(pnx_sp0 + (-4), (float)((float)d21));
            *out_ecx = (uint32_t)(uintptr_t)(self);
            *out_edx = in_edx;
            xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-12)));
            t22 = CTkInputCtrl_fn_10014cf0(eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
            t23 = in_ecx;
            t24 = machine_edx;
            d25 = xi_fpop(pnx_st, pnx_top);
            *out_edx = t24;
            d26 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-4)) - d25);
            xi_fpush(pnx_st, pnx_top, d26);
            t27 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
            t28 = machine_edx;
            xi_st32(self + (84), (uint32_t)(t27));
            if ((int32_t)t27 > 0)
            {
                edx = t28;
            }
            else
            {
                edx = t28;
                xi_st8(self + (928), (uint8_t)(2u));
            }
        }
        else
        {
            eax = xi_ld8(self + (928)) - 1u;
            if (eax != 1u)
            {
                edx = in_edx;
            }
            else
            {
                xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
                t2 = xi_ld32(self + (72));
                xi_st32(pnx_sp0 + (-4), (uint32_t)(t2));
                *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
                *out_edx = in_edx;
                xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
                t3 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1011d050u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), in_esi, in_ebx);
                t4 = in_ecx;
                t5 = machine_edx;
                xi_st32(pnx_sp0 + (-20), (uint32_t)(t3));
                *out_ecx = t4;
                *out_edx = t5;
                xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
                t6 = KaHelpMes_char_width(t3, t3, eax, ecx);
                t7 = in_ecx;
                t8 = machine_edx;
                *out_ecx = t7;
                *out_edx = t8;
                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
                t9 = CTkInputCtrl_fn_10014cf0(t6, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
                t10 = in_ecx;
                t11 = machine_edx;
                d12 = xi_fpop(pnx_st, pnx_top);
                *out_ecx = t10;
                d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d12 * (double)(XI_GLOBAL(float, 0x1032a1acu))) + (double)(int32_t)xi_ld32(self + (76)));
                xi_fpush(pnx_st, pnx_top, d13);
                t14 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
                t15 = in_ecx;
                xi_st32(self + (76), (uint32_t)(t14));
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
                    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
                    if (~ecx != 1u)
                    {
                        ebp = t16;
                        xi_st32(self + (72), (uint32_t)(ebp));
                        t20 = edx - (ebx << 4u);
                        xi_st32(self + (76), (uint32_t)(t20));
                        edx = t20;
                    }
                    else
                    {
                        t17 = edx - (ebx << 4u);
                        t18 = xi_ld32(self + (112));
                        xi_st32(self + (76), (uint32_t)(t17));
    t19 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + t18 * 0xcbu + 0x74u);
                        xi_st32(self + (72), (uint32_t)(t19));
                        edx = t17;
                    }
                }
            }
        }
    }
    else
    {
        eax = xi_ld32(self + (100));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        (KaHelpMes_update_scroll((unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(self), edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t1 = machine_edx;
        edx = t1;
    }
    if (xi_ld32(self + (104)) != 0u)
    {
        eax = xi_ld32(self + (104));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        (KaHelpMes_update_scroll((unsigned char *)(uintptr_t)(uintptr_t)(self + 0x18u), (uint32_t)(uintptr_t)(self + 0x18u), edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t29 = machine_edx;
        edx = t29;
    }
    if (xi_ld32(self + (108)) != 0u)
    {
        eax = xi_ld32(self + (108));
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        (KaHelpMes_update_scroll((unsigned char *)(uintptr_t)(uintptr_t)(self + 0x30u), (uint32_t)(uintptr_t)(self + 0x30u), edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
    }
    return;
}
