/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100635b0 */
#define XI_TYPED
#include "CMoSpline_BuildSegmentTables_100635b0.h"

void CMoSpline_BuildSegmentTables(uint32_t pnx_entry, struct o_100635b0_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebp, uintptr_t machine_edi, struct o_100635b0_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(float *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(float *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(float *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100c63d0_v5265 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    float l_18;
    float l_14;
    float l_10;
    struct o_100c63d0_v5265 l_c;
#endif
    double d12;
    double d13;
    double d14;
    double d17;
    double d19;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d28;
    double d29;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d38;
    double d39;
    double d40;
    double d5;
    double d6;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    double loc_4_f;
    double loc_8_f;
    double loc_c_f;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t18;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = *(uint32_t *)&l_14;
            goto E_100635c8;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = *(uint32_t *)&l_14;
            goto E_100635ce;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = *(uint32_t *)&l_14;
            goto E_100635d3;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = *(uint32_t *)&l_14;
            goto E_100635f5;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = *(uint32_t *)&l_14;
            goto E_10063613;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = *(uint32_t *)&l_14;
            goto E_10063621;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10063664;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1006366c;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_10 = *(uint32_t *)&l_10;
            loc_c_f = l_c.f_0;
            goto E_1006367d;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_10 = *(uint32_t *)&l_10;
            loc_c_f = l_c.f_0;
            goto E_10063681;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_c_f = l_c.f_0;
            loc_8_f = ((struct o_10005a40_v6653 *)&l_c.p_4)->f_0;
            goto E_10063692;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_c_f = l_c.f_0;
            loc_8_f = ((struct o_10005a40_v6653 *)&l_c.p_4)->f_0;
            goto E_10063696;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_18 = *(uint32_t *)&l_18;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_c_f = l_c.f_0;
            loc_8_f = ((struct o_10005a40_v6653 *)&l_c.p_4)->f_0;
            loc_4_f = ((struct o_10005a40_v6653 *)&l_c.p_8)->f_0;
            goto E_100636a7;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_18 = *(uint32_t *)&l_18;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_c_f = l_c.f_0;
            loc_8_f = ((struct o_10005a40_v6653 *)&l_c.p_4)->f_0;
            loc_4_f = ((struct o_10005a40_v6653 *)&l_c.p_8)->f_0;
            goto E_100636ac;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_18 = *(uint32_t *)&l_18;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_c_f = l_c.f_0;
            loc_8_f = ((struct o_10005a40_v6653 *)&l_c.p_4)->f_0;
            loc_4_f = ((struct o_10005a40_v6653 *)&l_c.p_8)->f_0;
            goto E_100636b4;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_18 = *(uint32_t *)&l_18;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_c_f = l_c.f_0;
            loc_8_f = ((struct o_10005a40_v6653 *)&l_c.p_4)->f_0;
            loc_4_f = ((struct o_10005a40_v6653 *)&l_c.p_8)->f_0;
            goto E_100636c5;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_18 = *(uint32_t *)&l_18;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_c_f = l_c.f_0;
            loc_8_f = ((struct o_10005a40_v6653 *)&l_c.p_4)->f_0;
            loc_4_f = ((struct o_10005a40_v6653 *)&l_c.p_8)->f_0;
            goto E_100636d6;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_18 = *(uint32_t *)&l_18;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_c_f = l_c.f_0;
            loc_8_f = ((struct o_10005a40_v6653 *)&l_c.p_4)->f_0;
            loc_4_f = ((struct o_10005a40_v6653 *)&l_c.p_8)->f_0;
            goto E_100636e7;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100636fa;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_18 = *(uint32_t *)&l_18;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_c_f = l_c.f_0;
            loc_8_f = ((struct o_10005a40_v6653 *)&l_c.p_4)->f_0;
            loc_4_f = ((struct o_10005a40_v6653 *)&l_c.p_8)->f_0;
            goto E_10063711;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10063717;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1006372f;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            goto E_10063758;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1006375d;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1006384f;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1006385f;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10063873;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1006387f;
        default:
            break;
    }
    l_1c.f_0 = in_ebx;
    l_20.f_0 = in_esi;
    l_24.f_0 = in_edi;
    *(uint32_t *)&l_14 = 3u;
    l_28.f_0 = in_ebp;
    edx = (uintptr_t)(&self->f_c);
    loc_1c = in_ebx;
    loc_20 = in_esi;
    loc_24 = in_edi;
    loc_14 = 3u;
    loc_28 = in_ebp;
L_100635c8:;
E_100635c8:;
    if (((struct o_100013c0_t3 *)edx)->f_0 != 0u)
    {
        eax = ((struct o_100013c0_t3 *)edx)->f_0;
    E_100635ce:;
        t1 = self->f_24;
        if (((uint8_t)t1) == 0u)
        {
        E_100635f5:;
            d5 = xi_fr(pnx_fcw, ((double)((struct o_10003890_v392 *)eax)->f_4) - xi_fr(pnx_fcw, ((double)((struct o_10003890_v392 *)eax)->f_8) - ((double)((struct o_10003890_v392 *)eax)->f_4)));
            ((struct o_10003890_v392 *)eax)->f_0 = (float)((float)d5);
            d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((struct o_n21942 **)edx))->a_0[(int32_t)(self->f_4)]) - ((double)(*(float *)((unsigned char *)(*((struct o_n21942 **)edx)) - 4 + ((int32_t)(self->f_4)) * 4)))) + ((double)(*((struct o_n21942 **)edx))->a_0[(int32_t)(self->f_4)]));
            (*((struct o_n21942 **)edx))->a_4[(int32_t)(self->f_4)] = (float)((float)d6);
            loc_1c = l_1c.f_0;
            loc_20 = l_20.f_0;
            loc_24 = l_24.f_0;
            loc_14 = *(uint32_t *)&l_14;
            loc_28 = l_28.f_0;
        }
        else
        {
        E_100635d3:;
            t2 = *(uint32_t *)((unsigned char *)((struct o_100635b0_v180 *)eax) - 4 + ((int32_t)(self->f_4)) * 4);
            ((struct o_100635b0_v180 *)eax)->f_0 = t2;
            t3 = (*((struct o_n23066 **)edx))->f_4_4;
            (*((struct o_n23066 **)edx))->a_0[(int32_t)(self->f_4)] = t3;
            t4 = (*((struct o_n23066 **)edx))->f_8_4;
            (*((struct o_n23066 **)edx))->a_4_4[(int32_t)(self->f_4)] = t4;
            loc_1c = l_1c.f_0;
            loc_20 = l_20.f_0;
            loc_24 = l_24.f_0;
            loc_14 = *(uint32_t *)&l_14;
            loc_28 = l_28.f_0;
        }
    }
E_10063613:;
    *(uint32_t *)&l_14 = (uint32_t)((uint32_t)loc_14 - 1u);
    if (loc_14 != 1u)
    {
        edx = (uint32_t)edx + 4u;
        loc_14 = (uint32_t)loc_14 - 1u;
        goto L_100635c8;
    }
E_10063621:;
    t7 = *(uint32_t *)&self->f_c;
    *(uint32_t *)&l_10 = (uint32_t)t7;
    t8 = *(uint32_t *)&self->f_10;
    *(uint32_t *)&l_14 = (uint32_t)t8;
    t9 = *(uint32_t *)&self->f_14;
    *(uint32_t *)&l_18 = (uint32_t)t9;
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_c.p_8)->f_0 = 0u;
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_c.p_4)->f_0 = 0u;
    *(uint32_t *)&l_c.f_0 = 0u;
    t10 = (uintptr_t)self->f_18;
    t11 = self->f_4;
    *(uint32_t *)&self->f_8 = 0u;
    if (((int32_t)(t11 - 1u)) <= 0)
    {
        goto L_1006372f;
    }
    ecx = t9;
    edx = t8;
    ebp = 0u;
    edi = (uint32_t)t10 + 4u;
L_10063664:;
E_10063664:;
    if ((*(uint32_t *)&l_10) == 0u)
    {
        eax = *(uint32_t *)&l_10;
        loc_10 = *(uint32_t *)&l_10;
        loc_c_f = (double)l_c.f_0;
    }
    else
    {
        eax = *(uint32_t *)&l_10;
    E_1006366c:;
        d12 = xi_fr(pnx_fcw, ((double)((struct o_100635b0_v199 *)eax)->f_8) - ((double)((struct o_100635b0_v199 *)eax)->f_4));
        *(uint32_t *)&l_10 = (uint32_t)(uintptr_t)(&((struct o_100635b0_v199 *)eax)->f_4);
        l_c.f_0 = (float)((float)((double)((float)d12)));
        loc_10 = (uintptr_t)(&((struct o_100635b0_v199 *)eax)->f_4);
        eax = (uintptr_t)(&((struct o_100635b0_v199 *)eax)->f_4);
        loc_c_f = (double)((float)d12);
    }
E_1006367d:;
    if (edx == 0)
    {
        loc_14 = *(uint32_t *)&l_14;
        loc_8_f = (double)((struct o_10005a40_v6653 *)&l_c.p_4)->f_0;
    }
    else
    {
    E_10063681:;
        d13 = xi_fr(pnx_fcw, ((double)((struct o_100635b0_v199 *)edx)->f_8) - ((double)((struct o_100635b0_v199 *)edx)->f_4));
        *(uint32_t *)&l_14 = (uint32_t)(uintptr_t)(&((struct o_100635b0_v199 *)edx)->f_4);
        ((struct o_10005a40_v6653 *)&l_c.p_4)->f_0 = (float)((float)((double)((float)d13)));
        loc_14 = (uintptr_t)(&((struct o_100635b0_v199 *)edx)->f_4);
        edx = (uintptr_t)(&((struct o_100635b0_v199 *)edx)->f_4);
        loc_8_f = (double)((float)d13);
    }
E_10063692:;
    if (ecx == 0)
    {
        loc_18 = *(uint32_t *)&l_18;
        loc_4_f = (double)((struct o_10005a40_v6653 *)&l_c.p_8)->f_0;
    }
    else
    {
    E_10063696:;
        d14 = xi_fr(pnx_fcw, ((double)((struct o_100635b0_v199 *)ecx)->f_8) - ((double)((struct o_100635b0_v199 *)ecx)->f_4));
        *(uint32_t *)&l_18 = (uint32_t)(uintptr_t)(&((struct o_100635b0_v199 *)ecx)->f_4);
        ((struct o_10005a40_v6653 *)&l_c.p_8)->f_0 = (float)((float)((double)((float)d14)));
        loc_18 = (uintptr_t)(&((struct o_100635b0_v199 *)ecx)->f_4);
        ecx = (uintptr_t)(&((struct o_100635b0_v199 *)ecx)->f_4);
        loc_4_f = (double)((float)d14);
    }
E_100636a7:;
    t15 = self->f_25;
    if (((uint8_t)t15) == 0u)
    {
    E_100636b4:;
        if (loc_c_f != ((double)g_103295d8))
        {
            goto L_100636e7;
        }
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_c_f, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100636c5:;
        if (loc_8_f != ((double)g_103295d8))
        {
            goto L_100636e7;
        }
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_8_f, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100636d6:;
        if (loc_4_f == ((double)g_103295d8))
        {
            goto L_10063711;
        }
    L_100636e7:;
    E_100636e7:;
        l_2c.f_0 = (uintptr_t)(&l_c);
        *out_eax = (uintptr_t)(&l_c);
        t16 = XI_CALL_AT(-40, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->f_94, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 1u, (uintptr_t)(&l_c));
        d17 = xi_fpop(pnx_st, pnx_top);
        eax = t16;
        x0 = d17;
    E_100636fa:;
        ((struct o_10005a40_v6653 *)edi)->f_0 = (float)((float)x0);
        if (!(x0 < ((double)g_10329a18)))
        {
            ecx = *(uint32_t *)&l_18;
            edx = *(uint32_t *)&l_14;
            goto L_10063717;
        }
        ecx = *(uint32_t *)&l_18;
        edx = *(uint32_t *)&l_14;
        loc_10 = *(uint32_t *)&l_10;
        loc_c_f = (double)l_c.f_0;
        loc_14 = *(uint32_t *)&l_14;
        loc_8_f = (double)((struct o_10005a40_v6653 *)&l_c.p_4)->f_0;
        loc_18 = *(uint32_t *)&l_18;
        loc_4_f = (double)((struct o_10005a40_v6653 *)&l_c.p_8)->f_0;
    L_10063711:;
    E_10063711:;
        ((struct o_100013c0_t3 *)edi)->f_0 = 0x3c23d70au;
    }
    else
    {
    E_100636ac:;
        ((struct o_100013c0_t3 *)edi)->f_0 = 0x3f800000u;
    }
L_10063717:;
E_10063717:;
    t18 = self->f_4;
    d19 = xi_fr(pnx_fcw, ((double)((struct o_1003d220_v269 *)edi)->f_0) + ((double)self->f_8));
    self->f_8 = (float)((float)d19);
    if (((int32_t)((uint32_t)ebp + 1u)) < ((int32_t)(t18 - 1u)))
    {
        ebp = (uint32_t)ebp + 1u;
        edi = (uintptr_t)(&((struct o_1003d220_v269 *)edi)->p_4);
        goto L_10063664;
    }
L_1006372f:;
E_1006372f:;
    t20 = self->f_18->a_0_4[1];
    t21 = l_28.f_0;
    self->f_18->a_0_4[0] = t20;
    t22 = *(uint32_t *)((unsigned char *)(self->f_18) - 4 + ((int32_t)(self->f_4)) * 4);
    self->f_18->a_0_4[(int32_t)(self->f_4)] = t22;
    if (((int32_t)(self->f_4 - 1u)) <= 0)
    {
        ebp = t21;
    }
    else
    {
        eax = self->f_1c;
        ebp = t21;
    E_10063758:;
        ecx = 8u;
        edi = 0u;
    L_1006375d:;
    E_1006375d:;
        d23 = (double)((float)((double)(*(float *)&(*(uint8_t *)((unsigned char *)(self->f_18) - 4 + ((int32_t)((uint32_t)ecx)))))));
        l_14 = (float)((float)d23);
        d24 = xi_fr(pnx_fcw, ((double)(*(float *)&self->f_18->a_0_1[(int32_t)((uint32_t)ecx)])) + d23);
        d25 = xi_fr(pnx_fcw, ((double)(*(float *)&(*(uint8_t *)((unsigned char *)(self->f_18) - 8 + ((int32_t)((uint32_t)ecx)))))) / xi_fr(pnx_fcw, ((double)(*(float *)&(*(uint8_t *)((unsigned char *)(self->f_18) - 4 + ((int32_t)((uint32_t)ecx)))))) + ((double)(*(float *)&(*(uint8_t *)((unsigned char *)(self->f_18) - 8 + ((int32_t)((uint32_t)ecx))))))));
        ((struct o_100635b0_v239 *)eax)->f_2c = 0u;
        d26 = xi_fr(pnx_fcw, ((double)l_14) / d24);
        d27 = (double)((float)xi_fr(pnx_fcw, d26 * d25));
        l_14 = (float)((float)d27);
        d28 = xi_fr(pnx_fcw, ((double)g_1032961c) - d25);
        l_18 = (float)((float)((double)((float)d28)));
        d29 = (double)((float)xi_fr(pnx_fcw, d28 * ((double)((float)d28))));
        l_10 = (float)((float)d29);
        d30 = xi_fr(pnx_fcw, (-d29) * xi_fr(pnx_fcw, ((double)g_1032961c) / d25));
        d31 = xi_fr(pnx_fcw, ((double)g_1032961c) / d25);
        ((struct o_100635b0_v239 *)eax)->f_0 = (float)((float)d30);
        d32 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_18) + ((double)l_14)) * d31);
        ((struct o_100635b0_v239 *)eax)->f_4 = (float)((float)d32);
        d33 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (-((double)l_18)) - ((double)l_14)) / xi_fr(pnx_fcw, ((double)g_1032961c) - d26));
        d34 = xi_fr(pnx_fcw, ((double)g_1032961c) - d26);
        ((struct o_100635b0_v239 *)eax)->f_8 = (float)((float)d33);
        ((struct o_100635b0_v239 *)eax)->f_c = (float)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d26 * d26) / d34));
        d35 = (double)l_10;
        ((struct o_100635b0_v239 *)eax)->f_10 = (float)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d35 + d35) * d31));
        d36 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_18) * ((double)g_1032c084)) - ((double)l_14)) * d31);
        ((struct o_100635b0_v239 *)eax)->f_14 = (float)((float)d36);
        d37 = (double)l_18;
        d38 = (double)l_14;
        pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d26 - xi_fr(pnx_fcw, d38 + d38));
        ((struct o_100635b0_v239 *)eax)->f_18 = (float)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d37 + d37) - xi_fr(pnx_fcw, d26 - xi_fr(pnx_fcw, d38 + d38))) / d34));
        ((struct o_100635b0_v239 *)eax)->f_1c = (float)((float)(-xi_fr(pnx_fcw, xi_fr(pnx_fcw, d26 * d26) / d34)));
        ((struct o_100635b0_v239 *)eax)->f_20 = (float)((float)d30);
        d39 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, d25 + d25)) * d31);
        ((struct o_100635b0_v239 *)eax)->f_24 = (float)((float)d39);
        ((struct o_100635b0_v239 *)eax)->f_28 = (float)((float)d25);
        ((struct o_100635b0_v239 *)eax)->f_30 = 0u;
        ((struct o_100635b0_v239 *)eax)->f_34 = 0x3f800000u;
        ((struct o_100635b0_v239 *)eax)->f_38 = 0u;
        ((struct o_100635b0_v239 *)eax)->f_3c = 0u;
        if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)(self->f_4 - 1u)))
        {
            eax = (uintptr_t)(&((struct o_100635b0_v239 *)eax)->p_40);
            ecx = (uint32_t)ecx + 4u;
            edi = (uint32_t)edi + 1u;
            goto L_1006375d;
        }
    }
E_1006384f:;
    if (((int32_t)(self->f_4 - 1u)) <= 0)
    {
        edx = self->f_4 - 1u;
        goto L_1006387f;
    }
    eax = (uintptr_t)(&self->f_18->a_0_1[4]);
    ecx = 0u;
L_1006385f:;
E_1006385f:;
    d40 = xi_fr(pnx_fcw, ((double)((struct o_1003d220_v269 *)eax)->f_0) / ((double)self->f_8));
    ((struct o_1003d220_v269 *)eax)->f_0 = (float)((float)d40);
    if (((int32_t)((uint32_t)ecx + 1u)) < ((int32_t)(self->f_4 - 1u)))
    {
        eax = (uintptr_t)(&((struct o_1003d220_v269 *)eax)->p_4);
        ecx = (uint32_t)ecx + 1u;
        goto L_1006385f;
    }
    edx = self->f_4 - 1u;
E_10063873:;
    t41 = l_20.f_0;
    t42 = l_24.f_0;
    self->f_18->a_0_4[0] = 0u;
    *out_ebx = l_1c.f_0;
    *out_esi = t41;
    *out_edi = t42;
    *out_ebp = ebp;
    *out_edx = edx;
    return;
L_1006387f:;
E_1006387f:;
    t43 = l_20.f_0;
    t44 = l_24.f_0;
    self->f_18->a_0_4[0] = 0u;
    *out_ebx = l_1c.f_0;
    *out_esi = t43;
    *out_edi = t44;
    *out_ebp = ebp;
    *out_edx = edx;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSpline_BuildSegmentTables(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a10) CMoSpline_BuildSegmentTables(((a0) == 0x100635c8u ? 1u : (a0) == 0x100635ceu ? 2u : (a0) == 0x100635d3u ? 3u : (a0) == 0x100635f5u ? 4u : (a0) == 0x10063613u ? 5u : (a0) == 0x10063621u ? 6u : (a0) == 0x10063664u ? 7u : (a0) == 0x1006366cu ? 8u : (a0) == 0x1006367du ? 9u : (a0) == 0x10063681u ? 10u : (a0) == 0x10063692u ? 11u : (a0) == 0x10063696u ? 12u : (a0) == 0x100636a7u ? 13u : (a0) == 0x100636acu ? 14u : (a0) == 0x100636b4u ? 15u : (a0) == 0x100636c5u ? 16u : (a0) == 0x100636d6u ? 17u : (a0) == 0x100636e7u ? 18u : (a0) == 0x100636fau ? 19u : (a0) == 0x10063711u ? 20u : (a0) == 0x10063717u ? 21u : (a0) == 0x1006372fu ? 22u : (a0) == 0x10063758u ? 23u : (a0) == 0x1006375du ? 24u : (a0) == 0x1006384fu ? 25u : (a0) == 0x1006385fu ? 26u : (a0) == 0x10063873u ? 27u : (a0) == 0x1006387fu ? 28u : 0u), (struct o_100635b0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_100635b0_1 *)(uintptr_t)(a9), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
