/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10211830 */
#define XI_TYPED
#include "YkZip_Open_PUcii_10211830.h"

/* not converted yet: YkZip_Read */
#ifdef XI_JUDGE32
#include "YkZip_Read_10211440.h"
#define YkZip_Read(a0, a1, a2, a3) (YkZip_Read)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void YkZip_Read(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: YkZip_clamp_length */
#ifdef XI_JUDGE32
#include "YkZip_clamp_length_10211490.h"
#define YkZip_clamp_length(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(YkZip_clamp_length)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3)))
#else
extern uintptr_t YkZip_clamp_length(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
void YkZip_Open_PUcii(struct o_10211830_0 *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_fc (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-252)))
#define l_f8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-248)))
#define l_f4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-244)))
#define l_f0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-240)))
#define l_ec (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-236)))
#define l_e8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(uint32_t *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(uintptr_t *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (-208)))
#define l_c6 (*(uint16_t *)(uintptr_t)(xi_my + (-198)))
#define l_c4 (*(struct o_10015cb0_v964 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(uint16_t *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (-176)))
#define l_a0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-148)))
#define l_88 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-128)))
#else
    struct o_10010020_4 l_fc;
    struct o_10010020_4 l_f8;
    struct o_100013c0_t3 l_f4;
    struct o_100013c0_t3 l_f0;
    struct o_100013c0_t3 l_ec;
    struct o_100013c0_t3 l_e8;
    struct o_100013c0_t3 l_e4;
    struct o_100013c0_t3 l_e0;
    struct o_100013c0_t3 l_dc;
    uint32_t l_d8;
    uintptr_t l_d4;
    struct o_10001e70_v187 l_d0;
    uint16_t l_c6;
    struct o_10015cb0_v964 l_c4;
    struct o_100013c0_t3 l_c0;
    struct o_100013c0_t3 l_bc;
    struct o_100013c0_t3 l_b8;
    uint16_t l_b4;
    struct o_10001e70_v187 l_b0;
    struct o_100013c0_t3 l_a0;
    struct o_100013c0_t3 l_9c;
    struct o_100013c0_t3 l_98;
    struct o_100013c0_t3 l_94;
    struct x_YmMcb l_88;
    struct o_100013c0_t3 l_84;
    struct x_YmMcb l_80;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uintptr_t ebp;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_d8;
    uint32_t loc_dc;
    uint32_t loc_e0;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    struct o_100a8fb0_v426 *t15;
    struct o_100a8fb0_v426 *t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    l_e4.f_0 = in_ebx;
    if (self->f_14 == 0u)
    {
        l_e0.f_0 = 0u;
        l_dc.f_0 = 0u;
        l_e8.f_0 = in_ebp;
        l_ec.f_0 = in_esi;
        l_f0.f_0 = in_edi;
        if (((int32_t)(self->f_10_4 - 1u)) < 0)
        {
            eax = self->f_10_4 - 1u;
            loc_e0 = 0u;
            loc_dc = 0u;
        }
        else
        {
            eax = self->f_10_4 - 1u;
            l_d8 = (uint32_t)(eax + 1u);
            edx = in_edx;
            ebp = 0u;
            loc_e0 = 0u;
            loc_dc = 0u;
            loc_d8 = eax + 1u;
        L_10211860:;
            l_f4.f_0 = 0xeu;
            l_f8.f_0 = ebp;
            l_fc.f_0 = (uintptr_t)(&l_d0);
            *out_eax = (uintptr_t)(&l_d0);
            *out_edx = edx;
            t1 = ((uint32_t)YkZip_clamp_length((uintptr_t)self, (uintptr_t)(&l_d0), ebp, 0xeu));
            t2 = (*out_edx);
            l_f4.f_0 = 0x10u;
            l_f8.f_0 = (uint32_t)((uint32_t)ebp + t1);
            l_fc.f_0 = (uintptr_t)(&l_c0);
            t3 = ((uint32_t)YkZip_clamp_length((uintptr_t)self, (uintptr_t)(&l_c0), (uint32_t)ebp + t1, 0x10u));
            t4 = (uint32_t)((int16_t)l_b4);
            l_f4.f_0 = (uint32_t)t4;
            t5 = ((uint32_t)ebp + t1) + t3;
            l_f8.f_0 = t5;
            l_fc.f_0 = (uintptr_t)(&l_80);
            l_d4 = t4;
            *out_eax = t4;
            t6 = ((uint32_t)YkZip_clamp_length((uintptr_t)self, (uintptr_t)(&l_80), t5, t4));
            t7 = l_bc.f_0;
            t8 = l_c0.f_0;
            esi = (uintptr_t)(&g_10385c04);
            edi = (uintptr_t)(&l_b0);
            ecx = 0xcu;
            while (ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            l_9c.f_0 = t7;
            l_a0.f_0 = t8;
            t9 = l_b8.f_0;
            l_98.f_0 = t9;
            l_f4.f_0 = 0x26u;
            l_f8.f_0 = (uintptr_t)(&l_b0);
            t10 = l_e0.f_0;
            l_84.f_0 = t10;
            t11 = l_94.f_0;
            t12 = l_b4;
            t13 = l_c4.f_0_2;
            t14 = l_c6;
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                (YkZip_Read((uintptr_t)self, (uintptr_t)(&l_b0), 0x26u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            t15 = ((struct o_100a8fb0_v426 *)(*out_ecx));
            l_f4.f_0 = 8u;
            l_f8.f_0 = (uintptr_t)(&l_88);
            *out_edx = (uintptr_t)(&l_88);
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                (YkZip_Read((uintptr_t)t15, (uintptr_t)(&l_88), 8u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            t16 = ((struct o_100a8fb0_v426 *)(*out_ecx));
            t17 = (*out_edx);
            t18 = l_d4;
            l_f4.f_0 = (uint32_t)t18;
            l_f8.f_0 = (uintptr_t)(&l_80);
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                (YkZip_Read((uintptr_t)t16, (uintptr_t)(&l_80), t18, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            t19 = ((uint32_t)t18 + l_dc.f_0) + 0x2eu;
            l_dc.f_0 = t19;
            t20 = ((t10 + (uint32_t)t18) + l_bc.f_0) + 0x1eu;
            l_e0.f_0 = t20;
            t21 = l_d8 - 1u;
            l_d8 = t21;
            if (l_d8 != 1u)
            {
                edx = t19;
                ebp = ((uint32_t)t5 + t6) + t7;
                loc_e0 = t20;
                loc_dc = t19;
                loc_d8 = t21;
                goto L_10211860;
            }
            eax = t21;
            loc_e0 = t20;
            loc_dc = t19;
        }
        l_f4.f_0 = 0x16u;
        t22 = self->f_10_2;
        esi = (uintptr_t)(&g_10385c34);
        edi = (uintptr_t)(&l_d0);
        ecx = 6u;
        while (ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        l_f8.f_0 = (uintptr_t)(&l_d0);
        l_c4.f_0_4 = loc_dc;
        l_c0.f_0 = loc_e0;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            (YkZip_Read((uintptr_t)self, (uintptr_t)(&l_d0), 0x16u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
    }
    return;
}

#undef YkZip_Read
#undef YkZip_clamp_length
#undef l_80
#undef l_84
#undef l_88
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc
#undef l_c0
#undef l_c4
#undef l_c6
#undef l_d0
#undef l_d4
#undef l_d8
#undef l_dc
#undef l_e0
#undef l_e4
#undef l_e8
#undef l_ec
#undef l_f0
#undef l_f4
#undef l_f8
#undef l_fc

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkZip_Open_PUcii(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) YkZip_Open_PUcii((struct o_10211830_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
