/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10065a10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_do_script_define_get_float_10065a10.h"
#include "fn_10312031_10312031.h"
#include "script_define_get_float_10064400.h"
#include "script_define_get_int_100643f0.h"
#include "script_do_script_define_get_float_step_script_define_list_pop_10065990.h"

uint32_t script_do_script_define_get_float(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
double d8;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    if (arg1 != 0u) goto L_10065a24;
    return 0x10353b90u;
L_10065a24: ;
    eax = arg1;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_10065a28: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - arg1), (uint8_t)((uint8_t)t1));
    if ((uint8_t)t1 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t1;
        goto L_10065a28;
    }
    eax = eax + 1u;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(uintptr_t)(self));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) - arg1);
    xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-4)));
    t2 = (uint32_t)(uintptr_t)(script_do_script_define_get_float_step_script_define_list_pop((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self), edx, edx, &pnx_callee_edx));
    t3 = in_edx;
    if (t2 == 0u) goto L_10065a9a;
    eax = t2;
    edx = t3;
L_10065a3e: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (16)) == 1u)
    {
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t11 = (script_define_get_int(XI_CAST(uint32_t *, eax), &pnx_callee_eax), 0u);
        t12 = in_ecx;
        t13 = in_edx;
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t11));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0x10352ff0u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)(self));
        *out_edx = t13;
    t14 = (uint32_t)(uintptr_t)(fn_10312031(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x10352ff0u, t11, eax, in_ebp, ecx, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi));
        t15 = in_edx;
        eax = t14;
        edx = t15;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (16)) - 1u;
        if (ecx == 1u)
        {
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t5 = script_define_get_float(XI_CAST(unsigned char *, eax), &pnx_callee_st, &pnx_callee_top, 0u);
            t6 = in_ecx;
            t7 = in_edx;
            d8 = xi_fpop(pnx_st, pnx_top);
            xi_stf64(pnx_sp0 + (-12), (double)(d8));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(0x10353bacu));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)(self));
            *out_edx = t7;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    t9 = (uint32_t)(uintptr_t)(fn_10312031(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x10353bacu, cow_dlo(d8), eax, in_ebp, ecx, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi));
            t10 = in_edx;
            eax = t9;
            edx = t10;
        }
        else
        {
            ecx = ecx - 1u;
            if (ecx == 1u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (24));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_10065a4f: ;
                t4 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
                xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t4));
                if ((uint8_t)t4 != 0u)
                {
                    eax = (eax & 0xffffff00u) | t4;
                    ecx = ecx + 1u;
                    edx = edx + 1u;
                    goto L_10065a4f;
                }
                eax = (eax & 0xffffff00u) | t4;
                edx = edx + 1u;
            }
        }
    }
    xi_st32(pnx_sp0 + (-8), (uint32_t)(uintptr_t)(self));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t16 = (uint32_t)(uintptr_t)(script_do_script_define_get_float_step_script_define_list_pop((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self), edx, edx, &pnx_callee_edx));
    t17 = in_edx;
    if (t16 != 0u)
    {
        eax = t16;
        edx = t17;
        goto L_10065a3e;
    }
L_10065a9a: ;
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
