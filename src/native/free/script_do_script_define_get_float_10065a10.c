/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10065a10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_do_script_define_get_float_10065a10.h"
#include "fn_10312031_10312031.h"
#include "script_define_get_float_10064400.h"
#include "script_define_get_int_100643f0.h"
#include "script_do_script_define_get_float_step_script_define_list_pop_10065990.h"

uint32_t script_do_script_define_get_float(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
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

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    if (arg1 != 0u) goto L_10065a24;
    return 0x10353b90u;
L_10065a24: ;
    eax = arg1;
    ecx = (uint32_t)(uintptr_t)(self);
L_10065a28: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - arg1), (uint8_t)((uint8_t)t1));
    if ((uint8_t)t1 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t1;
        goto L_10065a28;
    }
    eax = eax + 1u;
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)(self)));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)(self) - arg1;
    t2 = script_do_script_define_get_float_step_script_define_list_pop(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self), (*out_edx), (pnx_sp0_src - 0xcu), out_edx);
    t3 = (*out_edx);
    if (t2 == 0u) goto L_10065a9a;
    eax = t2;
    edx = t3;
L_10065a3e: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0x10u)) == 1u)
    {
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t11 = (script_define_get_int(XI_CAST(uint32_t *, eax), &pnx_callee_eax), pnx_callee_eax); }
        t12 = (*out_ecx);
        t13 = (*out_edx);
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t11));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0x10352ff0u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)(self)));
        *out_edx = t13;
        { xi_st32(pnx_sp0 + (-8), (uint32_t)(t11)); pnx_callee_eax = (*out_eax); t14 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)(self), 0x10352ff0u, reg_ebp, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t15 = (*out_edx);
        eax = t14;
        edx = t15;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x10u)) - 1u;
        if (ecx == 1u)
        {
            *out_eax = eax;
            *out_edx = edx;
            t5 = script_define_get_float(XI_CAST(unsigned char *, eax), pnx_st, pnx_top, pnx_fcw);
            t6 = (*out_ecx);
            t7 = (*out_edx);
            d8 = xi_fpop(pnx_st, pnx_top);
            xi_stf64(pnx_sp0 + (-12), (double)(d8));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(0x10353bacu));
            xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)(self)));
            *out_edx = t7;
            { xi_st32(pnx_sp0 + (-12), (uint32_t)(cow_dlo(d8))); xi_st32(pnx_sp0 + (-8), (uint32_t)(cow_dhi(d8))); xi_st32(pnx_sp0 + (-4), (uint32_t)(xi_ld32(pnx_sp0 + (-4)))); pnx_callee_eax = (*out_eax); t9 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)(self), 0x10353bacu, reg_ebp, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
            t10 = (*out_edx);
            eax = t9;
            edx = t10;
        }
        else
        {
            ecx = ecx - 1u;
            if (ecx == 1u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x18u));
                edx = (uint32_t)(uintptr_t)(self);
L_10065a4f: ;
                t4 = xi_ld8(XI_PTR(unsigned char *, ecx));
                xi_st8(XI_PTR(unsigned char *, edx), (uint8_t)((uint8_t)t4));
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
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)(self)));
    *out_eax = eax;
    *out_edx = edx;
    t16 = script_do_script_define_get_float_step_script_define_list_pop(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self), (*out_edx), (pnx_sp0_src - 0xcu), out_edx);
    t17 = (*out_edx);
    if (t16 != 0u)
    {
        eax = t16;
        edx = t17;
        goto L_10065a3e;
    }
L_10065a9a: ;
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    return (uint32_t)(uintptr_t)(self);
}
