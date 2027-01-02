/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001c260 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "VertexProc_12KzAfterImageFv_native_1001c260.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "sceVu0InnerProduct_10027530.h"
#include "vec3_scale_to_100272e0.h"
#include "vec3_sub_10027120.h"

void VertexProc_12KzAfterImageFv_native(struct o_1001c260_0 *self, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(float *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(float *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-32)))
#define l_10 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    float l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    float l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_10003890_v392 l_20;
    struct o_10003890_v392 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d1;
    double d10;
    double d13;
    double d16;
    double d17;
    double d18;
    double d19;
    double d2;
    double d20;
    double d21;
    double d26;
    double d27;
    double d28;
    double d3;
    double d30;
    double d31;
    double d32;
    double d33;
    double d38;
    double d39;
    double d40;
    double d42;
    double d44;
    double d45;
    double d46;
    double d47;
    double d49;
    double d5;
    double d50;
    double d51;
    double d52;
    double d59;
    double d6;
    double d60;
    double d61;
    double d62;
    double d63;
    double d64;
    double d65;
    double d66;
    double d67;
    double d68;
    double d69;
    double d7;
    double d70;
    double d71;
    double d72;
    double d73;
    double d74;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t14;
    uintptr_t t15;
    struct o_1001c260_v70 *t22;
    struct o_1001c260_v70 *t23;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t29;
    struct o_1001c260_v70 *t34;
    struct o_1001c260_v70 *t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t4;
    uint32_t t41;
    uintptr_t t43;
    uintptr_t t48;
    struct o_1001c260_v70 *t53;
    struct o_1001c260_v70 *t54;
    uint32_t t55;
    struct o_1001c260_v70 *t56;
    struct o_1001c260_v70 *t57;
    uint32_t t58;
    uint32_t t8;
    uintptr_t t9;
    l_30.f_0 = in_ebx;
    l_34.f_0 = in_ebp;
    l_38.f_0 = in_esi;
    l_3c.f_0 = in_edi;
    if (((int32_t)((uint32_t)self->f_14a8 - 1u)) >= 0)
    {
        ebx = (uint32_t)self->f_14a8 - 1u;
    }
    else
    {
        ebx = (uint32_t)self->f_14a8 - 1u;
        ebx = ((uint32_t)ebx) + 0x50u;
    }
    if (((int32_t)self->f_14ac) <= 0)
    {
        eax = self->f_14ac;
        edx = in_edx;
    }
    else
    {
        edx = in_edx;
        ebp = 0u;
        edi = (uint32_t)ebx << 4u;
    L_1001c28a:;
        *(uint32_t *)&l_40 = (uint32_t)(uintptr_t)(&l_20);
        l_44.f_0 = (uintptr_t)(&l_20);
        d1 = (double)((float)xi_fr(pnx_fcw, ((double)(*(float *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0x40, 0x80) + ((int32_t)edi) * XI_BY(1, 5))))) - ((double)(*(float *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0x540, 0xa80) + ((int32_t)edi) * XI_BY(1, 5)))))));
        l_20.f_0 = (float)((float)d1);
        d2 = (double)((float)xi_fr(pnx_fcw, ((double)(*(float *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0x44, 0x88) + ((int32_t)edi) * XI_BY(1, 5))))) - ((double)(*(float *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0x544, 0xa88) + ((int32_t)edi) * XI_BY(1, 5)))))));
        ((struct o_10005a40_v6653 *)&l_20.f_4)->f_0 = (float)((float)d2);
        d3 = (double)((float)xi_fr(pnx_fcw, ((double)(*(float *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0x48, 0x90) + ((int32_t)edi) * XI_BY(1, 5))))) - ((double)(*(float *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0x548, 0xa90) + ((int32_t)edi) * XI_BY(1, 5)))))));
        ((struct o_10005a40_v6653 *)&l_20.f_8)->f_0 = (float)((float)d3);
        *out_ecx = (uintptr_t)(&l_20);
        sceVu0InnerProduct(&l_20, &l_20, pnx_st, pnx_top, pnx_fcw);
        t4 = (*out_ecx);
        d5 = xi_fpop(pnx_st, pnx_top);
        d6 = (double)((float)xi_fr(pnx_fcw, sqrt(d5)));
        l_2c = (float)((float)d6);
        d7 = (double)((float)xi_fr(pnx_fcw, ((double)g_1032961c) / d6));
        l_40 = (float)((float)d7);
        l_44.f_0 = (uintptr_t)(&l_20);
        l_48.f_0 = (uintptr_t)(&l_20);
        *out_eax = (uintptr_t)(&l_20);
        t8 = (vec3_scale_to(&l_20, &l_20, xi_as_f32(cow_f2bits(d7)), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
        t9 = *(uint32_t *)&self->f_150c;
        l_28.f_0 = t9;
        d10 = xi_fr(pnx_fcw, ((double)l_2c) - ((double)self->f_150c));
        if (!(d10 < ((double)g_103295d8)))
        {
            loc_28 = t9;
        }
        else
        {
            t11 = *(uint32_t *)&l_2c;
            l_28.f_0 = t11;
            loc_28 = t11;
        }
        t12 = *(uint32_t *)&self->f_1510;
        l_24.f_0 = t12;
        d13 = xi_fr(pnx_fcw, ((double)l_2c) - ((double)self->f_1510));
        if (!(d13 < ((double)g_103295d8)))
        {
            loc_24 = t12;
        }
        else
        {
            t14 = *(uint32_t *)&l_2c;
            l_24.f_0 = t14;
            loc_24 = t14;
        }
        *(uint32_t *)&l_40 = (uint32_t)loc_28;
        l_44.f_0 = (uintptr_t)(&l_20);
        l_48.f_0 = (uintptr_t)(&l_10);
        (vec3_scale_to(&l_10, &l_20, xi_as_f32((uint32_t)loc_28), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
        t15 = l_24.f_0;
        l_4c.f_0 = t15;
        l_50.f_0 = (uintptr_t)(&l_20);
        l_54.f_0 = (uintptr_t)(&l_20);
        (vec3_scale_to(&l_20, &l_20, xi_as_f32((uint32_t)t15), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
        d16 = xi_fr(pnx_fcw, ((double)(*(float *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0x40, 0x80) + ((int32_t)edi) * XI_BY(1, 5))))) - ((double)l_10.f_0));
        *(float *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0x40, 0x80) + ((int32_t)edi) * XI_BY(1, 5))) = (float)((float)d16);
        *(uint32_t *)&l_2c = (uint32_t)(edi + 0x40u);
        d17 = xi_fr(pnx_fcw, ((double)(*(float *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0x44, 0x88) + ((int32_t)edi) * XI_BY(1, 5))))) - ((double)((struct o_10005a40_v6653 *)&l_10.f_4)->f_0));
        *(float *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0x44, 0x88) + ((int32_t)edi) * XI_BY(1, 5))) = (float)((float)d17);
        d18 = xi_fr(pnx_fcw, ((double)(*(float *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0x48, 0x90) + ((int32_t)edi) * XI_BY(1, 5))))) - ((double)((struct o_10005a40_v6653 *)&l_10.f_8)->f_0));
        *(float *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0x48, 0x90) + ((int32_t)edi) * XI_BY(1, 5))) = (float)((float)d18);
        d19 = xi_fr(pnx_fcw, ((double)l_20.f_0) + ((double)(*(float *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0x540, 0xa80) + ((int32_t)edi) * XI_BY(1, 5))))));
        *(float *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0x540, 0xa80) + ((int32_t)edi) * XI_BY(1, 5))) = (float)((float)d19);
        d20 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_20.f_4)->f_0) + ((double)(*(float *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0x544, 0xa88) + ((int32_t)edi) * XI_BY(1, 5))))));
        *(float *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0x544, 0xa88) + ((int32_t)edi) * XI_BY(1, 5))) = (float)((float)d20);
        d21 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_20.f_8)->f_0) + ((double)(*(float *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0x548, 0xa90) + ((int32_t)edi) * XI_BY(1, 5))))));
        *(float *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0x548, 0xa90) + ((int32_t)edi) * XI_BY(1, 5))) = (float)((float)d21);
        if (((int32_t)((uint32_t)ebx - 1u)) >= 0)
        {
            eax = (uint32_t)ebx - 1u;
            edx = edi + 0x40u;
            ebp = ebp + 1u;
            ebx = eax;
            edi = edi - 0x10u;
        }
        else
        {
            eax = (uint32_t)ebx - 1u;
            edx = edi + 0x40u;
            ebp = ebp + 1u;
            ebx = (uint32_t)eax + 0x50u;
            edi = edi + 0x4f0u;
        }
        if (((int32_t)ebp) < ((int32_t)self->f_14ac))
        {
            goto L_1001c28a;
        }
    }
    if (((int32_t)self->f_14ac) <= 1)
    {
        ecx = self->f_14ac;
    }
    else
    {
        ecx = self->f_14ac;
        if (((int32_t)((uint32_t)self->f_14a8 - 1u)) >= 0)
        {
            eax = (uint32_t)self->f_14a8 - 1u;
        }
        else
        {
            eax = (uint32_t)self->f_14a8 - 1u;
            eax = ((uint32_t)eax) + 0x50u;
        }
        if (((int32_t)((uint32_t)eax - 1u)) >= 0)
        {
            ebp = (uint32_t)eax - 1u;
        }
        else
        {
            ebp = (uint32_t)eax - 1u;
            ebp = ebp + 0x50u;
        }
        l_28.f_0 = 0u;
        if (((int32_t)((uint32_t)ecx - 1u)) <= 0)
        {
            ecx = (uint32_t)ecx - 1u;
        }
        else
        {
            edi = ebp << 4u;
            loc_28 = 0u;
        L_1001c42b:;
            if (((int32_t)(ebp + 1u)) <= 79)
            {
                eax = edi + 0x10u;
                ebx = ebp + 1u;
            }
            else
            {
                eax = edi + 0x10u;
                ebx = ebp + 1u;
                eax = ((uint32_t)eax) - 0x500u;
            }
            t22 = (struct o_1001c260_v70 *)(((unsigned char *)self + XI_BY(0x40, 0x80) + ((int32_t)edi) * XI_BY(1, 5)));
            *(uint32_t *)&l_40 = (uint32_t)(uintptr_t)t22;
            t23 = (struct o_1001c260_v70 *)(((unsigned char *)self + XI_BY(0x40, 0x80) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)));
            l_44.f_0 = (uintptr_t)t23;
            l_48.f_0 = (uintptr_t)(&l_20);
            *out_eax = (uintptr_t)(&l_20);
            {
                pnx_callee_eax = (*out_eax);
                t24 = (vec3_sub(&l_20, (struct o_10003890_v392 *)t23, (struct o_10003890_v392 *)t22, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
            }
            l_4c.f_0 = (uintptr_t)(&l_20);
            l_50.f_0 = (uintptr_t)(&l_20);
            *out_edx = (uintptr_t)(&l_20);
            sceVu0InnerProduct(&l_20, &l_20, pnx_st, pnx_top, pnx_fcw);
            t25 = (*out_edx);
            d26 = xi_fpop(pnx_st, pnx_top);
            d27 = (double)((float)xi_fr(pnx_fcw, sqrt(d26)));
            l_2c = (float)((float)d27);
            d28 = (double)((float)xi_fr(pnx_fcw, ((double)g_1032961c) / d27));
            l_40 = (float)((float)d28);
            l_44.f_0 = (uintptr_t)(&l_20);
            l_48.f_0 = (uintptr_t)(&l_20);
            *out_ecx = (uintptr_t)(&l_20);
            (vec3_scale_to(&l_20, &l_20, xi_as_f32(cow_f2bits(d28)), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
            t29 = (uint32_t)(*out_ecx);
            d30 = (double)((float)xi_fr(pnx_fcw, ((double)l_2c) * ((double)self->f_1514)));
            l_40 = (float)((float)d30);
            l_44.f_0 = (uintptr_t)(&l_20);
            l_48.f_0 = (uintptr_t)(&l_20);
            (vec3_scale_to(&l_20, &l_20, xi_as_f32(cow_f2bits(d30)), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
            d31 = xi_fr(pnx_fcw, ((double)l_20.f_0) + ((double)(*(float *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0x40, 0x80) + ((int32_t)edi) * XI_BY(1, 5))))));
            *(float *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0x40, 0x80) + ((int32_t)edi) * XI_BY(1, 5))) = (float)((float)d31);
            d32 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_20.f_4)->f_0) + ((double)(*(float *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0x44, 0x88) + ((int32_t)edi) * XI_BY(1, 5))))));
            *(float *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0x44, 0x88) + ((int32_t)edi) * XI_BY(1, 5))) = (float)((float)d32);
            d33 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_20.f_8)->f_0) + ((double)(*(float *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0x48, 0x90) + ((int32_t)edi) * XI_BY(1, 5))))));
            *(float *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0x48, 0x90) + ((int32_t)edi) * XI_BY(1, 5))) = (float)((float)d33);
            if (((int32_t)((uint32_t)ebx)) <= 79)
            {
                eax = edi + 0x10u;
            }
            else
            {
                eax = edi + 0x10u;
                eax = ((uint32_t)eax) - 0x500u;
            }
            t34 = (struct o_1001c260_v70 *)(((unsigned char *)self + XI_BY(0x540, 0xa80) + ((int32_t)edi) * XI_BY(1, 5)));
            *(uint32_t *)&l_40 = (uint32_t)(uintptr_t)t34;
            t35 = (struct o_1001c260_v70 *)(((unsigned char *)self + XI_BY(0x540, 0xa80) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)));
            l_44.f_0 = (uintptr_t)t35;
            l_48.f_0 = (uintptr_t)(&l_20);
            *out_eax = (uintptr_t)(&l_20);
            {
                pnx_callee_eax = (*out_eax);
                t36 = (vec3_sub(&l_20, (struct o_10003890_v392 *)t35, (struct o_10003890_v392 *)t34, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
            }
            l_4c.f_0 = (uintptr_t)(&l_20);
            l_50.f_0 = (uintptr_t)(&l_20);
            *out_edx = (uintptr_t)(&l_20);
            sceVu0InnerProduct(&l_20, &l_20, pnx_st, pnx_top, pnx_fcw);
            t37 = (*out_edx);
            d38 = xi_fpop(pnx_st, pnx_top);
            d39 = (double)((float)xi_fr(pnx_fcw, sqrt(d38)));
            l_2c = (float)((float)d39);
            d40 = (double)((float)xi_fr(pnx_fcw, ((double)g_1032961c) / d39));
            l_40 = (float)((float)d40);
            l_44.f_0 = (uintptr_t)(&l_20);
            l_48.f_0 = (uintptr_t)(&l_20);
            *out_ecx = (uintptr_t)(&l_20);
            (vec3_scale_to(&l_20, &l_20, xi_as_f32(cow_f2bits(d40)), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
            t41 = (uint32_t)(*out_ecx);
            d42 = (double)((float)xi_fr(pnx_fcw, ((double)l_2c) * ((double)self->f_1518)));
            l_40 = (float)((float)d42);
            l_44.f_0 = (uintptr_t)(&l_20);
            l_48.f_0 = (uintptr_t)(&l_20);
            (vec3_scale_to(&l_20, &l_20, xi_as_f32(cow_f2bits(d42)), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
            t43 = l_28.f_0;
            d44 = xi_fr(pnx_fcw, ((double)l_20.f_0) + ((double)(*(float *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0x540, 0xa80) + ((int32_t)edi) * XI_BY(1, 5))))));
            *(float *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0x540, 0xa80) + ((int32_t)edi) * XI_BY(1, 5))) = (float)((float)d44);
            l_28.f_0 = (uint32_t)((uint32_t)t43 + 1u);
            d45 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_20.f_4)->f_0) + ((double)(*(float *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0x544, 0xa88) + ((int32_t)edi) * XI_BY(1, 5))))));
            *(float *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0x544, 0xa88) + ((int32_t)edi) * XI_BY(1, 5))) = (float)((float)d45);
            d46 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_20.f_8)->f_0) + ((double)(*(float *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0x548, 0xa90) + ((int32_t)edi) * XI_BY(1, 5))))));
            *(float *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0x548, 0xa90) + ((int32_t)edi) * XI_BY(1, 5))) = (float)((float)d46);
            if (((int32_t)(ebp - 1u)) >= 0)
            {
                eax = ebp - 1u;
                edx = (uint32_t)t43 + 1u;
                loc_28 = (uint32_t)t43 + 1u;
                ebp = (uint32_t)eax;
                edi = edi - 0x10u;
            }
            else
            {
                eax = ebp - 1u;
                edx = (uint32_t)t43 + 1u;
                loc_28 = (uint32_t)t43 + 1u;
                ebp = ((uint32_t)eax) + 0x50u;
                edi = edi + 0x4f0u;
            }
            if (((int32_t)loc_28) < ((int32_t)((uint32_t)self->f_14ac - 1u)))
            {
                goto L_1001c42b;
            }
            eax = loc_28;
            ecx = (uint32_t)self->f_14ac - 1u;
        }
    }
    CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    d47 = xi_fpop(pnx_st, pnx_top);
    t48 = self->f_14a8;
    d49 = xi_fr(pnx_fcw, ((double)self->f_14c8) - d47);
    self->f_14c8 = (float)((float)d49);
    if (((int32_t)((uint32_t)t48 - 1u)) >= 0)
    {
        eax = (uint32_t)t48 - 1u;
    }
    else
    {
        eax = (uint32_t)t48 - 1u;
        eax = ((uint32_t)eax) + 0x50u;
    }
    *(uint32_t *)&l_2c = (uint32_t)eax;
    l_28.f_0 = 0u;
    if (((int32_t)self->f_14ac) > 0)
    {
        loc_2c = eax;
        eax = self->f_14ac;
        edi = (uint32_t)loc_2c << 4u;
        loc_28 = 0u;
    L_1001c5eb:;
        d50 = xi_fr(pnx_fcw, ((double)(*(float *)&self->a_a4c[(int32_t)edi])) - ((double)self->f_14f8));
        *(float *)&self->a_a4c[(int32_t)edi] = (float)((float)d50);
        d51 = xi_fr(pnx_fcw, ((double)(*(float *)&self->a_f4c[(int32_t)edi])) - ((double)self->f_1508));
        *(float *)&self->a_f4c[(int32_t)edi] = (float)((float)d51);
        d52 = (double)self->f_14c8;
        if (!(d52 <= ((double)g_103295d8)))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d52, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        }
        else
        {
            *(uint32_t *)&l_40 = (uint32_t)(uintptr_t)(&self->p_14ec);
            t53 = (struct o_1001c260_v70 *)(((unsigned char *)self + XI_BY(0xa40, 0x1480) + ((int32_t)edi) * XI_BY(1, 5)));
            l_44.f_0 = (uintptr_t)t53;
            t54 = (struct o_1001c260_v70 *)(((unsigned char *)self + XI_BY(0xa40, 0x1480) + ((int32_t)edi) * XI_BY(1, 5)));
            l_48.f_0 = (uintptr_t)t54;
            l_24.f_0 = (uint32_t)(edi + 0xa40u);
            *out_ecx = (uintptr_t)t54;
            {
                pnx_callee_eax = (*out_eax);
                (vec3_sub((struct o_10003890_v392 *)t54, (struct o_10003890_v392 *)t53, (struct o_10003890_v392 *)(&self->p_14ec), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
            }
            t55 = (uint32_t)(*out_ecx);
            l_4c.f_0 = (uintptr_t)(&self->p_14ec);
            t56 = (struct o_1001c260_v70 *)(((unsigned char *)self + XI_BY(0xf40, 0x1e80) + ((int32_t)edi) * XI_BY(1, 5)));
            l_50.f_0 = (uintptr_t)t56;
            t57 = (struct o_1001c260_v70 *)(((unsigned char *)self + XI_BY(0xf40, 0x1e80) + ((int32_t)edi) * XI_BY(1, 5)));
            l_54.f_0 = (uintptr_t)t57;
            *out_eax = (uintptr_t)t57;
            {
                pnx_callee_eax = (*out_eax);
                t58 = (vec3_sub((struct o_10003890_v392 *)t57, (struct o_10003890_v392 *)t56, (struct o_10003890_v392 *)(&self->p_14ec), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
            }
            eax = t58;
        }
        d59 = (double)(*(float *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0xa40, 0x1480) + ((int32_t)edi) * XI_BY(1, 5))));
        if (!(d59 < ((double)g_103295d8)))
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d59, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
            goto L_1001c6a2;
        }
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d59, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        *(uint32_t *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0xa40, 0x1480) + ((int32_t)edi) * XI_BY(1, 5))) = 0u;
    L_1001c680:;
    L_1001c685:;
        d61 = (double)(*(float *)&self->a_a44[(int32_t)edi]);
        if (!(d61 < ((double)g_103295d8)))
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d61, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
            d62 = (double)(*(float *)&self->a_a44[(int32_t)edi]);
            if ((xi_fsw(d62, (double)g_10329a20, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d62, (double)g_10329a20, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d62, (double)g_10329a20, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                *(uint32_t *)&self->a_a44[(int32_t)edi] = 0x437f0000u;
            }
        }
        else
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d61, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
            *(uint32_t *)&self->a_a44[(int32_t)edi] = 0u;
        }
        d63 = (double)(*(float *)&self->a_a48[(int32_t)edi]);
        if (!(d63 < ((double)g_103295d8)))
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d63, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
            d64 = (double)(*(float *)&self->a_a48[(int32_t)edi]);
            if ((xi_fsw(d64, (double)g_10329a20, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d64, (double)g_10329a20, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d64, (double)g_10329a20, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                *(uint32_t *)&self->a_a48[(int32_t)edi] = 0x437f0000u;
            }
        }
        else
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d63, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
            *(uint32_t *)&self->a_a48[(int32_t)edi] = 0u;
        }
        d65 = (double)(*(float *)&self->a_a4c[(int32_t)edi]);
        if (!(d65 < ((double)g_103295d8)))
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d65, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
            d66 = (double)(*(float *)&self->a_a4c[(int32_t)edi]);
            if ((xi_fsw(d66, (double)g_10329a20, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d66, (double)g_10329a20, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d66, (double)g_10329a20, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                *(uint32_t *)&self->a_a4c[(int32_t)edi] = 0x437f0000u;
            }
        }
        else
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d65, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
            *(uint32_t *)&self->a_a4c[(int32_t)edi] = 0u;
        }
        d67 = (double)(*(float *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0xf40, 0x1e80) + ((int32_t)edi) * XI_BY(1, 5))));
        if (!(d67 < ((double)g_103295d8)))
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d67, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
            d68 = (double)(*(float *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0xf40, 0x1e80) + ((int32_t)edi) * XI_BY(1, 5))));
            if ((xi_fsw(d68, (double)g_10329a20, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d68, (double)g_10329a20, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d68, (double)g_10329a20, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                *(uint32_t *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0xf40, 0x1e80) + ((int32_t)edi) * XI_BY(1, 5))) = 0x437f0000u;
            }
        }
        else
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d67, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
            *(uint32_t *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0xf40, 0x1e80) + ((int32_t)edi) * XI_BY(1, 5))) = 0u;
        }
        d69 = (double)(*(float *)&self->a_f44[(int32_t)edi]);
        if (!(d69 < ((double)g_103295d8)))
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d69, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
            d70 = (double)(*(float *)&self->a_f44[(int32_t)edi]);
            if ((xi_fsw(d70, (double)g_10329a20, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d70, (double)g_10329a20, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d70, (double)g_10329a20, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                *(uint32_t *)&self->a_f44[(int32_t)edi] = 0x437f0000u;
            }
        }
        else
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d69, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
            *(uint32_t *)&self->a_f44[(int32_t)edi] = 0u;
        }
        d71 = (double)(*(float *)&self->a_f48[(int32_t)edi]);
        if (!(d71 < ((double)g_103295d8)))
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d71, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
            d72 = (double)(*(float *)&self->a_f48[(int32_t)edi]);
            if ((xi_fsw(d72, (double)g_10329a20, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d72, (double)g_10329a20, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d72, (double)g_10329a20, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                *(uint32_t *)&self->a_f48[(int32_t)edi] = 0x437f0000u;
            }
        }
        else
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d71, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
            *(uint32_t *)&self->a_f48[(int32_t)edi] = 0u;
        }
        d73 = (double)(*(float *)&self->a_f4c[(int32_t)edi]);
        if (!(d73 < ((double)g_103295d8)))
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d73, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
            d74 = (double)(*(float *)&self->a_f4c[(int32_t)edi]);
            if ((xi_fsw(d74, (double)g_10329a20, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
            {
                *(uint32_t *)&self->a_f4c[(int32_t)edi] = 0x437f0000u;
            }
        }
        else
        {
            *(uint32_t *)&self->a_f4c[(int32_t)edi] = 0u;
        }
        l_28.f_0 = (uint32_t)(((uint32_t)loc_28) + 1u);
        if (((int32_t)((uint32_t)loc_2c - 1u)) >= 0)
        {
            eax = (uint32_t)loc_2c - 1u;
            loc_28 = ((uint32_t)loc_28) + 1u;
            edi = edi - 0x10u;
        }
        else
        {
            eax = (uint32_t)loc_2c - 1u;
            loc_28 = ((uint32_t)loc_28) + 1u;
            eax = ((uint32_t)eax) + 0x50u;
            edi = edi + 0x4f0u;
        }
        *(uint32_t *)&l_2c = (uint32_t)eax;
        if (((int32_t)((uint32_t)loc_28)) < ((int32_t)self->f_14ac))
        {
            loc_2c = eax;
            goto L_1001c5eb;
        }
    }
    *out_ebx = l_30.f_0;
    *out_esi = l_38.f_0;
    *out_edi = l_3c.f_0;
    *out_ebp = l_34.f_0;
    return;
L_1001c6a2:;
    d60 = (double)(*(float *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0xa40, 0x1480) + ((int32_t)edi) * XI_BY(1, 5))));
    if ((xi_fsw(d60, (double)g_10329a20, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d60, (double)g_10329a20, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        goto L_1001c680;
    }
    eax = xi_fsw(d60, (double)g_10329a20, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    *(uint32_t *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0xa40, 0x1480) + ((int32_t)edi) * XI_BY(1, 5))) = 0x437f0000u;
    goto L_1001c685;
    return;
}

#undef l_10
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54

/* the judge's shim includes this file and calls it with 32-bit words */
#define VertexProc_12KzAfterImageFv_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a7) VertexProc_12KzAfterImageFv_native((struct o_1001c260_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
