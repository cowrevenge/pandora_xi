/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ac730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshTriStripZSort_shared_step_102ac730.h"
#include "sqshTriStripZSort_shared_step_102ac730.h"

void sqshTriStripZSort_shared_step(unsigned char *self, uint32_t arg2, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edi)
{
    uint32_t pnx_callee_edi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d15;
    double d16;
    double d17;
    double d18;
    double d2;
    double d20;
    double d27;
    double d28;
    double d3;
    double d30;
    double d38;
    double d39;
    double d4;
    double d41;
    double d5;
    double d7;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t19;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t29;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t40;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    if ((int32_t)(arg2 - arg_0x4) < (int32_t)(XI_GLOBAL(uint32_t, 0x103be97cu)))
    {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    else
    {
        ecx = arg_0x4;
        edi = in_edi;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_102ac753: ;
        t1 = arg2 + ecx - (uint32_t)((int32_t)(arg2 + ecx) >> 0x1fu);
        if ((int32_t)ecx >= (int32_t)(uint32_t)((int32_t)t1 >> 1u))
        {
            edx = (XI_GLOBAL(uint32_t, 0x109aaac4u));
            ebx = (uint32_t)((int32_t)t1 >> 1u);
        }
        else
        {
            eax = t1;
            edx = (XI_GLOBAL(uint32_t, 0x109aaac4u));
            ebx = (uint32_t)((int32_t)t1 >> 1u);
            ebp = ecx;
            esi = ecx * 0xcu;
            edi = ecx * 0xcu + 4u;
L_102ac77a: ;
            d2 = (double)xi_ldf32(XI_PTR(unsigned char *, ebp * 4u + edx));
            d3 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx * 4u + edx));
            if ((xi_fsw(d2, d3, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d2, d3, (*pnx_top), 0u, in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d2, d3, (*pnx_top), 0u, in_fswx) & 0x4100u;
                if (ecx != ebp)
                {
                    d4 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx * 4u + edx));
                    d5 = (double)xi_ldf32(XI_PTR(unsigned char *, ebp * 4u + edx));
                    if (d4 == d5)
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d4, d5, (*pnx_top), 0u, in_fswx);
                    }
                    else
                    {
                        t6 = xi_ld32(XI_PTR(unsigned char *, ebp * 4u + edx));
                        d7 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx * 4u + edx));
                        xi_st32(XI_PTR(unsigned char *, ecx * 4u + edx), (uint32_t)(t6));
                        xi_stf32(XI_PTR(unsigned char *, ebp * 4u + (XI_GLOBAL(uint32_t, 0x109aaac4u))), (uint32_t)((float)d7));
                        t8 = xi_ld32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x109aaab8u))));
                        t9 = xi_ld32(XI_PTR(unsigned char *, edi + (XI_GLOBAL(uint32_t, 0x109aaab8u)) - 4u));
                        xi_st32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x109aaab8u))), (uint32_t)(t9));
                        xi_st32(XI_PTR(unsigned char *, edi + (XI_GLOBAL(uint32_t, 0x109aaab8u)) - 4u), (uint32_t)(t8));
                        t10 = xi_ld32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x109aaab8u)) + 4u));
                        t11 = xi_ld32(XI_PTR(unsigned char *, edi + (XI_GLOBAL(uint32_t, 0x109aaab8u))));
                        xi_st32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x109aaab8u)) + 4u), (uint32_t)(t11));
                        xi_st32(XI_PTR(unsigned char *, edi + (XI_GLOBAL(uint32_t, 0x109aaab8u))), (uint32_t)(t10));
                        t12 = xi_ld32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x109aaab8u)) + 8u));
                        t13 = xi_ld32(XI_PTR(unsigned char *, edi + (XI_GLOBAL(uint32_t, 0x109aaab8u)) + 4u));
                        xi_st32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x109aaab8u)) + 8u), (uint32_t)(t13));
                        t14 = (XI_GLOBAL(uint32_t, 0x109aaab8u));
                        xi_st32(XI_PTR(unsigned char *, edi + t14 + 4u), (uint32_t)(t12));
                        eax = t14;
                        edx = (XI_GLOBAL(uint32_t, 0x109aaac4u));
                        loc_4 = t12;
                    }
                }
                if (ecx + 1u != ebx)
                {
                    ecx = ecx + 1u;
                    esi = esi + 0xcu;
                }
                else
                {
                    ecx = ecx + 1u;
                    esi = esi + 0xcu;
                    ecx = ecx + 1u;
                    esi = esi + 0xcu;
                }
            }
            if ((int32_t)(ebp + 1u) < (int32_t)ebx)
            {
                ebp = ebp + 1u;
                edi = edi + 0xcu;
                goto L_102ac77a;
            }
            edi = edi + 0xcu;
        }
        if ((int32_t)(ebx + 1u) <= (int32_t)arg2)
        {
            ebp = ebx + 1u;
            eax = ebp * 3u;
            esi = ecx * 0xcu;
            edi = ebp * 0xcu + 4u;
L_102ac85a: ;
            d15 = (double)xi_ldf32(XI_PTR(unsigned char *, ebp * 4u + edx));
            d16 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx * 4u + edx));
            if ((xi_fsw(d15, d16, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
            {
                eax = xi_fsw(d15, d16, (*pnx_top), 0u, in_fswx) & 0x4100u;
                if (ecx != ebp)
                {
                    d17 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx * 4u + edx));
                    d18 = (double)xi_ldf32(XI_PTR(unsigned char *, ebp * 4u + edx));
                    if (d17 != d18)
                    {
                        t19 = xi_ld32(XI_PTR(unsigned char *, ebp * 4u + edx));
                        d20 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx * 4u + edx));
                        xi_st32(XI_PTR(unsigned char *, ecx * 4u + edx), (uint32_t)(t19));
                        xi_stf32(XI_PTR(unsigned char *, ebp * 4u + (XI_GLOBAL(uint32_t, 0x109aaac4u))), (uint32_t)((float)d20));
                        t21 = xi_ld32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x109aaab8u))));
                        t22 = xi_ld32(XI_PTR(unsigned char *, edi + (XI_GLOBAL(uint32_t, 0x109aaab8u)) - 4u));
                        xi_st32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x109aaab8u))), (uint32_t)(t22));
                        xi_st32(XI_PTR(unsigned char *, edi + (XI_GLOBAL(uint32_t, 0x109aaab8u)) - 4u), (uint32_t)(t21));
                        t23 = xi_ld32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x109aaab8u)) + 4u));
                        t24 = xi_ld32(XI_PTR(unsigned char *, edi + (XI_GLOBAL(uint32_t, 0x109aaab8u))));
                        xi_st32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x109aaab8u)) + 4u), (uint32_t)(t24));
                        xi_st32(XI_PTR(unsigned char *, edi + (XI_GLOBAL(uint32_t, 0x109aaab8u))), (uint32_t)(t23));
                        t25 = xi_ld32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x109aaab8u)) + 8u));
                        t26 = xi_ld32(XI_PTR(unsigned char *, edi + (XI_GLOBAL(uint32_t, 0x109aaab8u)) + 4u));
                        xi_st32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x109aaab8u)) + 8u), (uint32_t)(t26));
                        xi_st32(XI_PTR(unsigned char *, edi + (XI_GLOBAL(uint32_t, 0x109aaab8u)) + 4u), (uint32_t)(t25));
                        edx = (XI_GLOBAL(uint32_t, 0x109aaac4u));
                    }
                }
                if (ecx + 1u != ebx)
                {
                    ecx = ecx + 1u;
                    esi = esi + 0xcu;
                }
                else
                {
                    ecx = ecx + 1u;
                    esi = esi + 0xcu;
                    ecx = ecx + 1u;
                    esi = esi + 0xcu;
                }
            }
            if ((int32_t)(ebp + 1u) <= (int32_t)arg2)
            {
                edi = edi + 0xcu;
                loc_4 = ebp + 1u;
                goto L_102ac856;
            }
            edi = edi + 0xcu;
            loc_4 = ebp + 1u;
        }
        if ((int32_t)ecx <= (int32_t)ebx)
        {
            zf = ecx == ebx;
            if (zf)
            {
                eax = arg2;
            }
            else
            {
                d38 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx * 4u + edx));
                d39 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx * 4u + edx));
                if (d38 == d39)
                {
                    eax = (arg2 & 0xffff0000u) | (uint16_t)xi_fsw(d38, d39, (*pnx_top), 0u, in_fswx);
                }
                else
                {
                    t40 = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + edx));
                    d41 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx * 4u + edx));
                    xi_st32(XI_PTR(unsigned char *, ecx * 4u + edx), (uint32_t)(t40));
                    xi_stf32(XI_PTR(unsigned char *, ebx * 4u + (XI_GLOBAL(uint32_t, 0x109aaac4u))), (uint32_t)((float)d41));
                    t42 = xi_ld32(XI_PTR(unsigned char *, ebx * 0xcu + (XI_GLOBAL(uint32_t, 0x109aaab8u))));
                    t43 = xi_ld32(XI_PTR(unsigned char *, ecx * 0xcu + (XI_GLOBAL(uint32_t, 0x109aaab8u))));
                    xi_st32(XI_PTR(unsigned char *, ecx * 0xcu + (XI_GLOBAL(uint32_t, 0x109aaab8u))), (uint32_t)(t42));
                    xi_st32(XI_PTR(unsigned char *, ebx * 0xcu + (XI_GLOBAL(uint32_t, 0x109aaab8u))), (uint32_t)(t43));
                    t44 = xi_ld32(XI_PTR(unsigned char *, ebx * 0xcu + (XI_GLOBAL(uint32_t, 0x109aaab8u)) + 4u));
                    t45 = xi_ld32(XI_PTR(unsigned char *, ecx * 0xcu + (XI_GLOBAL(uint32_t, 0x109aaab8u)) + 4u));
                    xi_st32(XI_PTR(unsigned char *, ecx * 0xcu + (XI_GLOBAL(uint32_t, 0x109aaab8u)) + 4u), (uint32_t)(t44));
                    xi_st32(XI_PTR(unsigned char *, ebx * 0xcu + (XI_GLOBAL(uint32_t, 0x109aaab8u)) + 4u), (uint32_t)(t45));
                    t46 = xi_ld32(XI_PTR(unsigned char *, ebx * 0xcu + (XI_GLOBAL(uint32_t, 0x109aaab8u)) + 8u));
                    t47 = xi_ld32(XI_PTR(unsigned char *, ecx * 0xcu + (XI_GLOBAL(uint32_t, 0x109aaab8u)) + 8u));
                    xi_st32(XI_PTR(unsigned char *, ecx * 0xcu + (XI_GLOBAL(uint32_t, 0x109aaab8u)) + 8u), (uint32_t)(t46));
                    t48 = (XI_GLOBAL(uint32_t, 0x109aaab8u));
                    xi_st32(XI_PTR(unsigned char *, ebx * 0xcu + t48 + 8u), (uint32_t)(t47));
                    eax = t48;
                    edi = t46;
                }
            }
            esi = ecx;
        }
        else
        {
            if (ecx - 1u == ebx)
            {
                eax = arg2;
                esi = ecx - 1u;
            }
            else
            {
                esi = ecx - 1u;
                d27 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx * 4u + edx - 4u));
                d28 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx * 4u + edx));
                if (d27 == d28)
                {
                    eax = (arg2 & 0xffff0000u) | (uint16_t)xi_fsw(d27, d28, (*pnx_top), 0u, in_fswx);
                }
                else
                {
                    t29 = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + edx));
                    d30 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx * 4u + edx - 4u));
                    xi_st32(XI_PTR(unsigned char *, ecx * 4u + edx - 4u), (uint32_t)(t29));
                    xi_stf32(XI_PTR(unsigned char *, ebx * 4u + (XI_GLOBAL(uint32_t, 0x109aaac4u))), (uint32_t)((float)d30));
                    t31 = xi_ld32(XI_PTR(unsigned char *, ebx * 0xcu + (XI_GLOBAL(uint32_t, 0x109aaab8u))));
                    t32 = xi_ld32(XI_PTR(unsigned char *, ecx * 0xcu + (XI_GLOBAL(uint32_t, 0x109aaab8u)) - 0xcu));
                    xi_st32(XI_PTR(unsigned char *, ecx * 0xcu + (XI_GLOBAL(uint32_t, 0x109aaab8u)) - 0xcu), (uint32_t)(t31));
                    xi_st32(XI_PTR(unsigned char *, ebx * 0xcu + (XI_GLOBAL(uint32_t, 0x109aaab8u))), (uint32_t)(t32));
                    t33 = xi_ld32(XI_PTR(unsigned char *, ebx * 0xcu + (XI_GLOBAL(uint32_t, 0x109aaab8u)) + 4u));
                    t34 = xi_ld32(XI_PTR(unsigned char *, ecx * 0xcu + (XI_GLOBAL(uint32_t, 0x109aaab8u)) - 8u));
                    xi_st32(XI_PTR(unsigned char *, ecx * 0xcu + (XI_GLOBAL(uint32_t, 0x109aaab8u)) - 8u), (uint32_t)(t33));
                    xi_st32(XI_PTR(unsigned char *, ebx * 0xcu + (XI_GLOBAL(uint32_t, 0x109aaab8u)) + 4u), (uint32_t)(t34));
                    t35 = xi_ld32(XI_PTR(unsigned char *, ebx * 0xcu + (XI_GLOBAL(uint32_t, 0x109aaab8u)) + 8u));
                    t36 = (XI_GLOBAL(uint32_t, 0x109aaab8u));
                    t37 = xi_ld32(XI_PTR(unsigned char *, ecx * 0xcu + (XI_GLOBAL(uint32_t, 0x109aaab8u)) - 4u));
                    xi_st32(XI_PTR(unsigned char *, ecx * 0xcu + t36 - 4u), (uint32_t)(t35));
                    xi_st32(XI_PTR(unsigned char *, ebx * 0xcu + (XI_GLOBAL(uint32_t, 0x109aaab8u)) + 8u), (uint32_t)(t37));
                    eax = t36;
                    edi = t35;
                }
            }
        }
        t49 = arg_0x4;
        *out_edi = edi;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        (sqshTriStripZSort_shared_step(XI_CAST(unsigned char *, esi - 1u), t49, esi - 1u, in_edi, in_esi, t49, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edi), 0u);
        arg_0x4 = (uint32_t)(esi + 1u);
        if ((int32_t)(arg2 - (esi + 1u)) >= (int32_t)(XI_GLOBAL(uint32_t, 0x103be97cu))) goto L_102ac74f;
    }
    *out_edi = in_edi;
    return;
L_102ac74f: ;
    ecx = arg_0x4;
    goto L_102ac753;
L_102ac856: ;
    eax = arg2;
    ebp = loc_4;
    goto L_102ac85a;
}
