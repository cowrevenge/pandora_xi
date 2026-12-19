/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10124700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMouse_CTkMouse_SetMousePoint_10124700.h"
#include "free_ftol_10311c6c_10311c6c.h"

void CTkMouse_CTkMouse_SetMousePoint(struct CTkMouse *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[124];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 84;
double d1;
    double d11;
    double d13;
    double d30;
    double d4;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_20;
    uint32_t t10;
    uint32_t t12;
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
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    double x1;
;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    if (self == 0u)
    {
        eax = in_eax;
        esi = in_esi;
        edi = in_edi;
    }
    else
    {
        if ((self->field_0x4d) < 3u) goto L_1012471b;
        eax = (in_eax & 0xffffff00u) | (self->field_0x4d);
        if ((uint8_t)eax <= 6u)
        {
            esi = in_esi;
            edi = in_edi;
            goto L_1012488f;
        }
L_1012471b: ;
        d1 = (double)xi_as_f32(arg_0x8);
        t2 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
        t3 = arg_0x4;
        d4 = (double)(XI_GLOBAL(float, 0x103295d8u));
        self->field_0x4 = (uint32_t)(t2);
;
        t5 = xi_ld32(XI_PTR(unsigned char *, t3) + (4));
        self->field_0x8 = (uint32_t)(t5);
;
        if (d1 == d4)
        {
            eax = (t5 & 0xffff0000u) | (uint16_t)xi_fsw(d1, d4, (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (t5 & 0xffff0000u) | (uint16_t)xi_fsw(d1, d4, (*pnx_top), 0u, in_fswx);
            t6 = arg_0x8;
            self->field_0x48 = (uint32_t)(t6);
;
        }
        if ((XI_GLOBAL(uint32_t, 0x10456a7cu)) == 0u)
        {
            edx = (XI_GLOBAL(uint32_t, 0x10456a7cu));
            goto L_10124755;
        }
        edx = (XI_GLOBAL(uint32_t, 0x10456a7cu));
        if (edx != 3u)
        {
            esi = in_esi;
            edi = in_edi;
            goto L_1012488f;
        }
L_10124755: ;
        if ((XI_GLOBAL(uint32_t, 0x1045666cu)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x1045666cu));
            esi = in_esi;
            edi = in_edi;
        }
        else
        {
            if ((XI_GLOBAL(uint32_t, 0x10456bf8u)) == 0u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x10456bf8u));
                esi = in_esi;
                edi = in_edi;
            }
            else
            {
                if ((XI_GLOBAL(uint32_t, 0x103d3c64u)) == 0u)
                {
                    eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
                    esi = in_esi;
                    edi = in_edi;
                }
                else
                {
                    eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
                    if (xi_ld8(XI_PTR(unsigned char *, eax) + (28)) != 1u)
                    {
                        esi = in_esi;
                        edi = in_edi;
                    }
                    else
                    {
                        t7 = (self->field_0x8);
                        t8 = (self->field_0x4);
                        arg_0x4 = xi_as_u32((float)((float)(double)(int32_t)t7));
                        if (edx == 0u)
                        {
                            ecx = (uint32_t)(uintptr_t)(self);
                            esi = in_esi;
                            edi = in_edi;
                            x1 = (double)(int32_t)t7;
                            x0 = (double)(int32_t)t8;
                        }
                        else
                        {
                            x1 = (double)(int32_t)t7;
                            x0 = (double)(int32_t)t8;
                            xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
                            t9 = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x106218b8u)) - (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x106218b4u));
                            arg_0x8 = (uint32_t)(t9);
                            xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
                            t10 = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x106218bau)) - (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x106218b6u));
                            d11 = xi_fr(pnx_fcw, x0 / (double)(int32_t)arg_0x8);
                            arg_0x8 = (uint32_t)(t10);
                            xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
                            t12 = xi_ld32(XI_PTR(unsigned char *, eax) + (24));
                            xi_st32(pnx_sp0 + (-52), (uint32_t)(t12));
                            xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)d11));
                            d13 = (double)(float)xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) / (double)(int32_t)arg_0x8);
                            xi_stf32(pnx_sp0 + (-20), (float)((float)d13));
                            *out_eax = eax;
                            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
                            *out_edx = t12;
                            xi_st32(pnx_sp0 + (-56), xi_ld32(pnx_sp0 + (-44)));
                            t14 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103293e4u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t12), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));   /* user32.dll!GetWindowRect */
                            t15 = in_ecx;
                            t16 = in_edx;
                            xi_st32(pnx_sp0 + (-48), (uint32_t)(0x20u));
                            *out_ecx = t15;
                            *out_edx = t16;
                            t17 = (XI_GLOBAL(uint32_t, 0x103293a0u));
                            t18 = pnx_gcall((uint32_t)(uintptr_t)(t17), 0x10u, 0u, 0u, 0u, 1u, 0x20u);   /* user32.dll!GetSystemMetrics */
                            t19 = in_ecx;
                            t20 = in_edx;
                            xi_st32(pnx_sp0 + (-48), (uint32_t)(0x21u));
                            arg_0x8 = (uint32_t)(t18);
                            *out_edx = t20;
                            t21 = pnx_gcall((uint32_t)(uintptr_t)(t17), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t19), 0x21u);
                            t22 = in_ecx;
                            t23 = in_edx;
                            xi_st32(pnx_sp0 + (-48), (uint32_t)(4u));
                            xi_st32(pnx_sp0 + (-32), (uint32_t)(t21));
                            t24 = pnx_gcall((uint32_t)(uintptr_t)(t17), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t22), 4u);
                            t25 = (XI_GLOBAL(uint32_t, 0x10456a7cu));
                            arg_0x4 = (uint32_t)(t24);
                            if (t25 != 3u)
                            {
                                eax = t24;
                                ebx = t21;
                                edi = t18;
                            }
                            else
                            {
                                arg_0x8 = (uint32_t)(0u);
                                xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
                                arg_0x4 = (uint32_t)(0u);
                                eax = 0u;
                                ebx = 0u;
                                edi = 0u;
                                loc_20 = 0u;
                            }
                            t26 = xi_ld32(pnx_sp0 + (-8)) - edi * 2u - xi_ld32(pnx_sp0 + (-16));
                            xi_st32(pnx_sp0 + (-28), (uint32_t)(t26));
                            t27 = xi_ld32(pnx_sp0 + (-4)) - ebx * 2u - xi_ld32(pnx_sp0 + (-12)) - eax;
                            t28 = xi_ld32(pnx_sp0 + (-40));
                            t29 = xi_ld32(pnx_sp0 + (-44));
                            d30 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t26 * (double)xi_ldf32(pnx_sp0 + (-24))) + (double)(int32_t)xi_ld32(pnx_sp0 + (-16))) + (double)(int32_t)arg_0x8);
                            arg_0x8 = (uint32_t)(t27);
                            ecx = ebx * 2u;
                            edx = t27;
                            esi = t28;
                            edi = t29;
                            x1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * (double)xi_ldf32(pnx_sp0 + (-20))) + (double)(int32_t)xi_ld32(pnx_sp0 + (-12))) + (double)(int32_t)arg_0x4) + (double)(int32_t)loc_20);
                            x0 = d30;
                        }
                        *out_ecx = ecx;
                        *out_edx = edx;
                        xi_fpush(pnx_st, pnx_top, x1);
                        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-36)));
                        t31 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, &pnx_callee_edx);
                        t32 = in_ecx;
                        t33 = in_edx;
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(t31));
                        *out_edx = t33;
                        xi_fpush(pnx_st, pnx_top, x0);
                        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-40)));
                        t34 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, &pnx_callee_edx);
                        t35 = in_edx;
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(t34));
                        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-36)));
                        t36 = pnx_gcall(0x10009770u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t34), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-40))));
                        eax = t36;
                    }
                }
            }
        }
    }
L_1012488f: ;
    *out_esi = esi;
    *out_edi = edi;
    return;
}
