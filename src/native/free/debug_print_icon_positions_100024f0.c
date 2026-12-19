/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100024f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "debug_print_icon_positions_100024f0.h"
#include "CTkMsgWinData_AddSystemString_10129e80.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "XiControlActor_fn_100026c0_100026c0.h"
#include "fn_10312031_10312031.h"
#include "fn_10312090_10312090.h"

void debug_print_icon_positions(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[364];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 324;
uint32_t cf;
    double d12;
    double d13;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d20;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t14;
    uint32_t t2;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-260), (uint32_t)(in_edi));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-296), xi_ld32(pnx_sp0 + (-260)));
    t1 = (XiControlActor_fn_100026c0(&pnx_callee_eax), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        if (arg1 != 0u)
        {
            xi_st32(pnx_sp0 + (-264), (uint32_t)(in_ebp));
            if ((XI_GLOBAL(uint8_t, 0x103d3c9cu)) != 0u)
            {
                xi_st32(pnx_sp0 + (-268), (uint32_t)(in_ebx));
                xi_st32(pnx_sp0 + (-272), (uint32_t)(in_esi));
                if (xi_ld16(XI_PTR(unsigned char *, arg1) + (528)) != 0u)
                {
                    ebp = (in_ebp & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (528));
                    esi = arg1 + 0x214u;
                }
                else
                {
                    ebp = (in_ebp & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (528));
                    esi = arg1 + 0x7cu;
                }
                eax = 0x103d3c9cu;
                ebx = in_ebx;
L_10002539: ;
                if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != xi_ld8(XI_PTR(unsigned char *, esi) + (0)))
                {
                    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                    cf = xi_ld8(XI_PTR(unsigned char *, eax) + (0)) < xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                    goto L_10002561;
                }
                ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                if ((uint8_t)ecx == 0u) goto L_1000255d;
                if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != xi_ld8(XI_PTR(unsigned char *, esi) + (1)))
                {
                    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
                    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
                    cf = xi_ld8(XI_PTR(unsigned char *, eax) + (1)) < xi_ld8(XI_PTR(unsigned char *, esi) + (1));
                    goto L_10002561;
                }
                ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
                ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
                if ((uint8_t)ecx != 0u)
                {
                    eax = eax + 2u;
                    esi = esi + 2u;
                    goto L_10002539;
                }
L_1000255d: ;
                eax = 0u;
L_10002566: ;
                if (eax != 0u)
                {
                    if ((uint16_t)ebp != 0u)
                    {
                        eax = arg1 + 0x214u;
                    }
                    else
                    {
                        eax = arg1 + 0x7cu;
                    }
                    xi_st32(pnx_sp0 + (-268), (uint32_t)(eax));
                    *out_edx = edx;
                    t4 = (XI_GLOBAL(uint32_t, 0x10578158u));
                    xi_st32(pnx_sp0 + (260), xi_ld32(pnx_sp0 + (-264)));
                    CTkMsgWinData_AddSystemString(XI_CAST(unsigned char *, t4), eax, 0u, cf, 0u, eax, ebp, ebx, in_edi, edx, esi, 0u, 0u, 0u, 0u, &pnx_callee_eax);
                    t5 = (*out_ecx);
                    t6 = (*out_edx);
                    ecx = t5;
                    edx = t6;
                }
            }
            if (xi_ld16(XI_PTR(unsigned char *, arg1) + (528)) != 0u)
            {
                eax = arg1 + 0x214u;
            }
            else
            {
                eax = arg1 + 0x7cu;
            }
            xi_st32(pnx_sp0 + (-264), (uint32_t)(0x18u));
            xi_st32(pnx_sp0 + (-268), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-272), (uint32_t)(0x103d3c9cu));
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (264), xi_ld32(pnx_sp0 + (-260)));
            fn_10312090(0x103d3c9cu, eax, 0x18u, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
            t7 = (*out_ecx);
            t8 = (*out_edx);
            if ((XI_GLOBAL(uint8_t, 0x103d3cb5u)) == (xi_ld32(XI_PTR(unsigned char *, arg1) + (296)) >> 0xbu & 7u))
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (296)) >> 0xbu;
                edx = (t8 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x103d3cb5u));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (296)) >> 0xbu;
                ecx = (t7 & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, arg1) + (296)) >> 0xbu & 7u);
                xi_st32(pnx_sp0 + (-264), (uint32_t)(eax & 7u));
                xi_st32(pnx_sp0 + (-268), (uint32_t)(0x1034f2e4u));
                xi_st32(pnx_sp0 + (-272), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
                xi_st32(pnx_sp0 + (260), xi_ld32(pnx_sp0 + (-252)));
                fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0x1034f2e4u, eax & 7u, eax, ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t9 = (*out_edx);
                xi_st32(pnx_sp0 + (-264), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
                *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
                *out_edx = t9;
                xi_st32(pnx_sp0 + (252), xi_ld32(pnx_sp0 + (-260)));
                t10 = CTkMsgWinData_AddSystemString(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)), 0u, cf, 0u, eax, ebp, ebx, in_edi, edx, esi, 0u, 0u, 0u, 0u, &pnx_callee_eax);
                t11 = (*out_edx);
                eax = t10;
                edx = t11;
            }
            d12 = (double)(XI_GLOBAL(float, 0x103d3c90u));
            d13 = (double)(XI_GLOBAL(float, 0x103295d8u));
            t14 = xi_ld32(XI_PTR(unsigned char *, arg1) + (296));
            XI_GLOBAL(uint8_t, 0x103d3cb5u) = (uint8_t)(t14 >> 0xbu & 7u);
;
            if (d12 != d13)
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d12, d13, (*pnx_top), 0u, in_fswx);
                ecx = (t14 >> 0xbu & 0xffffff00u) | (t14 >> 0xbu & 7u);
                goto L_10002633;
            }
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d12, d13, (*pnx_top), 0u, in_fswx);
            ecx = (t14 >> 0xbu & 0xffffff00u) | (t14 >> 0xbu & 7u);
            if ((double)(XI_GLOBAL(float, 0x103d3c94u)) != (double)(XI_GLOBAL(float, 0x103295d8u)))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x103d3c94u)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                goto L_10002633;
            }
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x103d3c94u)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
            if ((double)(XI_GLOBAL(float, 0x103d3c98u)) == (double)(XI_GLOBAL(float, 0x103295d8u)))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x103d3c98u)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                goto L_1000269c;
            }
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x103d3c98u)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
L_10002633: ;
            d15 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
            if ((double)(XI_GLOBAL(float, 0x103d3c90u)) != d15) goto L_10002663;
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x103d3c90u)), d15, (*pnx_top), 0u, in_fswx);
            d16 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8));
            if ((double)(XI_GLOBAL(float, 0x103d3c94u)) != d16) goto L_10002663;
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x103d3c94u)), d16, (*pnx_top), 0u, in_fswx);
            d17 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12));
            if ((double)(XI_GLOBAL(float, 0x103d3c98u)) == d17)
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x103d3c98u)), d17, (*pnx_top), 0u, in_fswx);
                goto L_1000269c;
            }
L_10002663: ;
            d18 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12));
            xi_stf64(pnx_sp0 + (-268), (double)(d18));
            d19 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8));
            xi_stf64(pnx_sp0 + (-276), (double)(d19));
            d20 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
            xi_stf64(pnx_sp0 + (-284), (double)(d20));
            xi_st32(pnx_sp0 + (-288), (uint32_t)(0x1034f2d4u));
            xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
            xi_st32(pnx_sp0 + (260), xi_ld32(pnx_sp0 + (-272)));
            fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0x1034f2d4u, cow_dlo(d20), eax, ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t21 = (*out_edx);
            xi_st32(pnx_sp0 + (-264), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
            *out_edx = t21;
            t22 = (XI_GLOBAL(uint32_t, 0x10578158u));
            xi_st32(pnx_sp0 + (272), xi_ld32(pnx_sp0 + (-260)));
            t23 = CTkMsgWinData_AddSystemString(XI_CAST(unsigned char *, t22), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)), 0u, cf, 0u, eax, ebp, ebx, in_edi, edx, esi, 0u, 0u, 0u, 0u, &pnx_callee_eax);
            t24 = (*out_ecx);
            t25 = (*out_edx);
            eax = t23;
            ecx = t24;
            edx = t25;
L_1000269c: ;
            xi_st32(pnx_sp0 + (-264), (uint32_t)(arg1 + 4u));
            xi_st32(pnx_sp0 + (-268), (uint32_t)(0x103d3c90u));
            *out_eax = eax;
            xi_st32(pnx_sp0 + (260), xi_ld32(pnx_sp0 + (-260)));
            t26 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, 0x103d3c90u), arg1 + 4u, eax, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
            eax = t26;
        }
    }
    return;
L_10002561: ;
    eax = -cf + 1u - cf;
    goto L_10002566;
}
