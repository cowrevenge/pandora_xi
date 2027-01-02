/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ac730 */
#define XI_TYPED
#include "sqshTriStripZSort_shared_step_102ac730.h"

void sqshTriStripZSort_shared_step(void *self, uintptr_t arg2, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_fswx, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
#endif
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_esi = in_esi;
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
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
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
    struct o_102ac730_v169 *t36;
    uint32_t t37;
    uint32_t t40;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    struct o_102ac730_v169 *t48;
    uintptr_t t49;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    if (((int32_t)((uint32_t)arg2 - (uint32_t)arg_0x4)) < ((int32_t)g_103be97c))
    {
        loc_4 = (uintptr_t)self;
    }
    else
    {
        ecx = arg_0x4;
        edi = in_edi;
        loc_4 = (uintptr_t)self;
    L_102ac753:;
        t1 = ((uint32_t)arg2 + (uint32_t)ecx) - ((uint32_t)(((int32_t)((uint32_t)arg2 + (uint32_t)ecx)) >> 0x1fu));
        if (((int32_t)ecx) >= ((int32_t)((uint32_t)(((int32_t)t1) >> 1u))))
        {
            edx = (uintptr_t)g_109aaac4;
            ebx = (uint32_t)(((int32_t)t1) >> 1u);
        }
        else
        {
            eax = t1;
            edx = (uintptr_t)g_109aaac4;
            ebx = (uint32_t)(((int32_t)t1) >> 1u);
            ebp = ecx;
            esi = (uint32_t)ecx * 0xcu;
            edi = ((uint32_t)ecx * 0xcu) + 4u;
        L_102ac77a:;
            d2 = (double)((float *)edx)[(int32_t)((uint32_t)ebp)];
            d3 = (double)((float *)edx)[(int32_t)ebx];
            if ((xi_fsw(d2, d3, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d2, d3, (*pnx_top), 0u, in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d2, d3, (*pnx_top), 0u, in_fswx) & 0x4100u;
                if (ecx != ebp)
                {
                    d4 = (double)((float *)edx)[(int32_t)((uint32_t)ecx)];
                    d5 = (double)((float *)edx)[(int32_t)((uint32_t)ebp)];
                    if (d4 == d5)
                    {
                        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d4, d5, (*pnx_top), 0u, in_fswx));
                    }
                    else
                    {
                        t6 = *(uint32_t *)&((float *)edx)[(int32_t)((uint32_t)ebp)];
                        d7 = (double)((float *)edx)[(int32_t)((uint32_t)ecx)];
                        *(uint32_t *)&((float *)edx)[(int32_t)((uint32_t)ecx)] = t6;
                        g_109aaac4->a_0[(int32_t)((uint32_t)ebp)] = (float)((float)d7);
                        t8 = *(uint32_t *)&g_109aaab8->a_0[(int32_t)((uint32_t)esi)];
                        t9 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)g_109aaab8 - 4 + ((int32_t)((uint32_t)edi))));
                        *(uint32_t *)&g_109aaab8->a_0[(int32_t)((uint32_t)esi)] = t9;
                        *(uint32_t *)&(*(uint8_t *)((unsigned char *)g_109aaab8 - 4 + ((int32_t)((uint32_t)edi)))) = t8;
                        t10 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)g_109aaab8 + 4 + ((int32_t)((uint32_t)esi))));
                        t11 = *(uint32_t *)&g_109aaab8->a_0[(int32_t)((uint32_t)edi)];
                        *(uint32_t *)&(*(uint8_t *)((unsigned char *)g_109aaab8 + 4 + ((int32_t)((uint32_t)esi)))) = t11;
                        *(uint32_t *)&g_109aaab8->a_0[(int32_t)((uint32_t)edi)] = t10;
                        t12 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)g_109aaab8 + 8 + ((int32_t)((uint32_t)esi))));
                        t13 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)g_109aaab8 + 4 + ((int32_t)((uint32_t)edi))));
                        *(uint32_t *)&(*(uint8_t *)((unsigned char *)g_109aaab8 + 8 + ((int32_t)((uint32_t)esi)))) = t13;
                        t14 = (uintptr_t)g_109aaab8;
                        *(uint32_t *)(edi + t14 + 4) = t12;
                        eax = t14;
                        edx = (uintptr_t)g_109aaac4;
                        loc_4 = t12;
                    }
                }
                if (((uint32_t)ecx + 1u) != ebx)
                {
                    ecx = (uint32_t)ecx + 1u;
                    esi = (uint32_t)esi + 0xcu;
                }
                else
                {
                    ecx = (uint32_t)ecx + 1u;
                    esi = (uint32_t)esi + 0xcu;
                    ecx = ((uint32_t)ecx) + 1u;
                    esi = ((uint32_t)esi) + 0xcu;
                }
            }
            if (((int32_t)((uint32_t)ebp + 1u)) < ((int32_t)ebx))
            {
                ebp = (uint32_t)ebp + 1u;
                edi = (uint32_t)edi + 0xcu;
                goto L_102ac77a;
            }
            edi = (uint32_t)edi + 0xcu;
        }
        if (((int32_t)(ebx + 1u)) <= ((int32_t)arg2))
        {
            ebp = ebx + 1u;
            eax = ((uint32_t)ebp) * 3u;
            esi = (uint32_t)ecx * 0xcu;
            edi = (((uint32_t)ebp) * 0xcu) + 4u;
        L_102ac85a:;
            d15 = (double)((struct o_102ac730_v81 *)edx)->a_0[(int32_t)((uint32_t)ebp)];
            d16 = (double)((struct o_102ac730_v81 *)edx)->a_0[(int32_t)ebx];
            if ((xi_fsw(d15, d16, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
            {
                eax = xi_fsw(d15, d16, (*pnx_top), 0u, in_fswx) & 0x4100u;
                if (ecx != (uint32_t)ebp)
                {
                    d17 = (double)((struct o_102ac730_v81 *)edx)->a_0[(int32_t)((uint32_t)ecx)];
                    d18 = (double)((struct o_102ac730_v81 *)edx)->a_0[(int32_t)((uint32_t)ebp)];
                    if (d17 != d18)
                    {
                        t19 = *(uint32_t *)&((struct o_102ac730_v81 *)edx)->a_0[(int32_t)((uint32_t)ebp)];
                        d20 = (double)((struct o_102ac730_v81 *)edx)->a_0[(int32_t)((uint32_t)ecx)];
                        *(uint32_t *)&((struct o_102ac730_v81 *)edx)->a_0[(int32_t)((uint32_t)ecx)] = t19;
                        g_109aaac4->a_0[(int32_t)((uint32_t)ebp)] = (float)((float)d20);
                        t21 = *(uint32_t *)&g_109aaab8->a_0[(int32_t)((uint32_t)esi)];
                        t22 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)g_109aaab8 - 4 + ((int32_t)((uint32_t)edi))));
                        *(uint32_t *)&g_109aaab8->a_0[(int32_t)((uint32_t)esi)] = t22;
                        *(uint32_t *)&(*(uint8_t *)((unsigned char *)g_109aaab8 - 4 + ((int32_t)((uint32_t)edi)))) = t21;
                        t23 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)g_109aaab8 + 4 + ((int32_t)((uint32_t)esi))));
                        t24 = *(uint32_t *)&g_109aaab8->a_0[(int32_t)((uint32_t)edi)];
                        *(uint32_t *)&(*(uint8_t *)((unsigned char *)g_109aaab8 + 4 + ((int32_t)((uint32_t)esi)))) = t24;
                        *(uint32_t *)&g_109aaab8->a_0[(int32_t)((uint32_t)edi)] = t23;
                        t25 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)g_109aaab8 + 8 + ((int32_t)((uint32_t)esi))));
                        t26 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)g_109aaab8 + 4 + ((int32_t)((uint32_t)edi))));
                        *(uint32_t *)&(*(uint8_t *)((unsigned char *)g_109aaab8 + 8 + ((int32_t)((uint32_t)esi)))) = t26;
                        *(uint32_t *)&(*(uint8_t *)((unsigned char *)g_109aaab8 + 4 + ((int32_t)((uint32_t)edi)))) = t25;
                        edx = (uintptr_t)g_109aaac4;
                    }
                }
                if (ecx + 1u != ebx)
                {
                    ecx = ecx + 1u;
                    esi = (uint32_t)esi + 0xcu;
                }
                else
                {
                    ecx = ecx + 1u;
                    esi = (uint32_t)esi + 0xcu;
                    ecx = ((uint32_t)ecx) + 1u;
                    esi = ((uint32_t)esi) + 0xcu;
                }
            }
            if (((int32_t)(((uint32_t)ebp) + 1u)) <= ((int32_t)arg2))
            {
                edi = (uint32_t)edi + 0xcu;
                loc_4 = ((uint32_t)ebp) + 1u;
                goto L_102ac856;
            }
            edi = (uint32_t)edi + 0xcu;
            loc_4 = ((uint32_t)ebp) + 1u;
        }
        if (((int32_t)ecx) <= ((int32_t)ebx))
        {
            zf = ecx == ebx;
            if (zf)
            {
                eax = arg2;
            }
            else
            {
                d38 = (double)((struct o_102ac730_v81 *)edx)->a_0[(int32_t)((uint32_t)ecx)];
                d39 = (double)((struct o_102ac730_v81 *)edx)->a_0[(int32_t)ebx];
                if (d38 == d39)
                {
                    eax = ((uint32_t)arg2 & 0xffff0000u) | ((uint16_t)xi_fsw(d38, d39, (*pnx_top), 0u, in_fswx));
                }
                else
                {
                    t40 = *(uint32_t *)&((struct o_102ac730_v81 *)edx)->a_0[(int32_t)ebx];
                    d41 = (double)((struct o_102ac730_v81 *)edx)->a_0[(int32_t)((uint32_t)ecx)];
                    *(uint32_t *)&((struct o_102ac730_v81 *)edx)->a_0[(int32_t)((uint32_t)ecx)] = t40;
                    g_109aaac4->a_0[(int32_t)ebx] = (float)((float)d41);
                    t42 = *(uint32_t *)((unsigned char *)g_109aaab8 + ((int32_t)ebx) * 12);
                    t43 = *(uint32_t *)((unsigned char *)g_109aaab8 + ((int32_t)((uint32_t)ecx)) * 12);
                    *(uint32_t *)((unsigned char *)g_109aaab8 + ((int32_t)((uint32_t)ecx)) * 12) = t42;
                    *(uint32_t *)((unsigned char *)g_109aaab8 + ((int32_t)ebx) * 12) = t43;
                    t44 = *(uint32_t *)((unsigned char *)g_109aaab8 + 4 + ((int32_t)ebx) * 12);
                    t45 = *(uint32_t *)((unsigned char *)g_109aaab8 + 4 + ((int32_t)((uint32_t)ecx)) * 12);
                    *(uint32_t *)((unsigned char *)g_109aaab8 + 4 + ((int32_t)((uint32_t)ecx)) * 12) = t44;
                    *(uint32_t *)((unsigned char *)g_109aaab8 + 4 + ((int32_t)ebx) * 12) = t45;
                    t46 = *(uint32_t *)((unsigned char *)g_109aaab8 + 8 + ((int32_t)ebx) * 12);
                    t47 = *(uint32_t *)((unsigned char *)g_109aaab8 + 8 + ((int32_t)((uint32_t)ecx)) * 12);
                    *(uint32_t *)((unsigned char *)g_109aaab8 + 8 + ((int32_t)((uint32_t)ecx)) * 12) = t46;
                    t48 = g_109aaab8;
                    *(uint32_t *)((unsigned char *)t48 + 8 + ((int32_t)ebx) * 12) = t47;
                    eax = (uintptr_t)t48;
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
                d27 = (double)(*(float *)((unsigned char *)((struct o_102ac730_v81 *)edx) - 4 + ((int32_t)((uint32_t)ecx)) * 4));
                d28 = (double)((struct o_102ac730_v81 *)edx)->a_0[(int32_t)ebx];
                if (d27 == d28)
                {
                    eax = ((uint32_t)arg2 & 0xffff0000u) | ((uint16_t)xi_fsw(d27, d28, (*pnx_top), 0u, in_fswx));
                }
                else
                {
                    t29 = *(uint32_t *)&((struct o_102ac730_v81 *)edx)->a_0[(int32_t)ebx];
                    d30 = (double)(*(float *)((unsigned char *)((struct o_102ac730_v81 *)edx) - 4 + ((int32_t)((uint32_t)ecx)) * 4));
                    *(uint32_t *)((unsigned char *)((struct o_102ac730_v81 *)edx) - 4 + ((int32_t)((uint32_t)ecx)) * 4) = t29;
                    g_109aaac4->a_0[(int32_t)ebx] = (float)((float)d30);
                    t31 = *(uint32_t *)((unsigned char *)g_109aaab8 + ((int32_t)ebx) * 12);
                    t32 = *(uint32_t *)((unsigned char *)g_109aaab8 - 12 + ((int32_t)((uint32_t)ecx)) * 12);
                    *(uint32_t *)((unsigned char *)g_109aaab8 - 12 + ((int32_t)((uint32_t)ecx)) * 12) = t31;
                    *(uint32_t *)((unsigned char *)g_109aaab8 + ((int32_t)ebx) * 12) = t32;
                    t33 = *(uint32_t *)((unsigned char *)g_109aaab8 + 4 + ((int32_t)ebx) * 12);
                    t34 = *(uint32_t *)((unsigned char *)g_109aaab8 - 8 + ((int32_t)((uint32_t)ecx)) * 12);
                    *(uint32_t *)((unsigned char *)g_109aaab8 - 8 + ((int32_t)((uint32_t)ecx)) * 12) = t33;
                    *(uint32_t *)((unsigned char *)g_109aaab8 + 4 + ((int32_t)ebx) * 12) = t34;
                    t35 = *(uint32_t *)((unsigned char *)g_109aaab8 + 8 + ((int32_t)ebx) * 12);
                    t36 = g_109aaab8;
                    t37 = *(uint32_t *)((unsigned char *)g_109aaab8 - 4 + ((int32_t)((uint32_t)ecx)) * 12);
                    *(uint32_t *)((unsigned char *)t36 - 4 + ((int32_t)((uint32_t)ecx)) * 12) = t35;
                    *(uint32_t *)((unsigned char *)g_109aaab8 + 8 + ((int32_t)ebx) * 12) = t37;
                    eax = (uintptr_t)t36;
                    edi = t35;
                }
            }
        }
        t49 = arg_0x4;
        *out_edi = edi;
        {
            l_14.f_0 = in_edi;
            l_10.f_0 = in_esi;
            (XI_AT(-32) sqshTriStripZSort_shared_step((void *)((((struct o_102ac730_v86 *)esi) + (-1))), (uintptr_t)((((struct o_102ac730_v86 *)esi) + (-1))), (*out_edi), reg_esi, in_fswx, t49, pnx_st, pnx_top, pnx_fcw, &pnx_callee_edi));
        }
        arg_0x4 = (uintptr_t)((((struct o_102ac730_v86 *)esi) + (1)));
        if (((int32_t)((uint32_t)(arg2 - (uintptr_t)((((struct o_102ac730_v86 *)esi) + (1)))))) >= ((int32_t)g_103be97c))
        {
            goto L_102ac74f;
        }
    }
    *out_edi = in_edi;
    return;
L_102ac74f:;
    ecx = arg_0x4;
    goto L_102ac753;
L_102ac856:;
    eax = arg2;
    ebp = (uint32_t)loc_4;
    goto L_102ac85a;
    return;
}

#undef l_10
#undef l_14

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshTriStripZSort_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a5) sqshTriStripZSort_shared_step((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10)))
