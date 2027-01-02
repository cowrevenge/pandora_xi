/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102213e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "KaHelpMes_Exec_102213e0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "KaHelpMes_char_width_10221770.h"
#include "KaHelpMes_next_char_to_sq_1011d050.h"
#include "KaHelpMes_update_scroll_10220e90.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t KaHelpMes_Exec(struct o_102213e0_0 *self, uint32_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100384b0_1 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100384b0_1 *l_4;
#endif
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uint32_t reg_esi = in_esi;
    uint32_t af;
    uint32_t cf;
    double d12;
    double d13;
    double d21;
    double d25;
    double d26;
    uintptr_t eax;
    struct o_100384b0_1 *ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t14;
    uintptr_t t15;
    struct o_100384b0_1 *t16;
    uint32_t t17;
    uint32_t t18;
    struct o_102213e0_v68 *t19;
    struct o_100384b0_1 *t2;
    uint32_t t20;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    l_4 = (struct o_100384b0_1 *)self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_esi;
    if (self->f_64 == 0u)
    {
        if (self->f_3a0 == 1u)
        {
            eax = self->f_3a0 - 1u;
            d21 = (double)((float)((double)((int32_t)self->f_54)));
            *(float *)((unsigned char *)&l_4) = (float)((float)d21);
            *out_ecx = (uintptr_t)self;
            *out_edx = in_edx;
            t22 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, pnx_fcw);
            t23 = (*out_ecx);
            t24 = (*out_edx);
            d25 = xi_fpop(pnx_st, pnx_top);
            *out_edx = t24;
            d26 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)&l_4))) - d25);
            xi_fpush(pnx_st, pnx_top, d26);
            t27 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t28 = (*out_edx);
            self->f_54 = t27;
            if (((int32_t)t27) > 0)
            {
                edx = t28;
            }
            else
            {
                edx = t28;
                self->f_3a0 = (uint8_t)2u;
            }
        }
        else
        {
            eax = self->f_3a0 - 1u;
            if (((uint32_t)eax) != 1u)
            {
                edx = in_edx;
            }
            else
            {
                l_10.f_0 = (uintptr_t)(&l_4);
                t2 = self->f_48;
                l_4 = t2;
                *out_ecx = (uintptr_t)(&l_4);
                *out_edx = in_edx;
                {
                    l_c.f_0 = in_esi;
                    l_8.f_0 = in_ebx;
                    t3 = KaHelpMes_next_char_to_sq((uintptr_t)((struct o_100384b0_1 **)(*out_ecx)), (uintptr_t *)(&l_4), (*out_edx), out_ecx, out_edx);
                }
                t4 = (*out_ecx);
                t5 = (*out_edx);
                l_14.f_0 = t3;
                *out_ecx = t4;
                *out_edx = t5;
                t6 = (XI_AT(-24) KaHelpMes_char_width(t3, reg_eax, (*out_ecx)));
                t7 = (*out_ecx);
                t8 = (*out_edx);
                *out_ecx = t7;
                *out_edx = t8;
                t9 = CTkInputCtrl_fn_10014cf0(t6, 0u, pnx_st, pnx_top, pnx_fcw);
                t10 = (*out_ecx);
                t11 = (*out_edx);
                d12 = xi_fpop(pnx_st, pnx_top);
                *out_ecx = t10;
                d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d12 * ((double)g_1032a1ac)) + ((double)((int32_t)self->f_4c)));
                xi_fpush(pnx_st, pnx_top, d13);
                t14 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
                t15 = (*out_ecx);
                self->f_4c = t14;
                if (((int32_t)((uint32_t)(((int32_t)t14) >> 4u))) <= ((int32_t)t6))
                {
                    edx = t14;
                }
                else
                {
                    ecx = t15;
                    edx = t14;
                    ebx = t6;
                    l_10.f_0 = in_ebp;
                    l_14.f_0 = in_edi;
                    t16 = l_4;
                    edi = (uintptr_t)t16;
                    eax = 0u;
                    ecx = 0xffffffffu;
                    cf = 0u;
                    pf = PARITY(0u);
                    af = 0u;
                    zf = 1u;
                    sf = 0u;
                    of = 0u;
                    while ((uint32_t)ecx)
                    {
                        {
                            uint8_t a = (uint8_t)((uint32_t)eax);
                            uint8_t b = ((struct o_100384b0_v27 *)edi)->f_0_1;
                            uint8_t r = (uint8_t)(a - b);
                            cf = a < b;
                            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                            af = (((a ^ b) ^ r) >> 4) & 1u;
                            zf = r == 0;
                            sf = (r >> 7) & 1u;
                            pf = PARITY(r);
                        }
                        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                        ecx--;
                        if (zf)
                        {
                            break;
                        }
                    }
                    if ((~((uint32_t)ecx)) != 1u)
                    {
                        ebp = t16;
                        self->f_48 = ebp;
                        t20 = ((uint32_t)edx) - ((uint32_t)ebx << 4u);
                        self->f_4c = t20;
                        edx = t20;
                    }
                    else
                    {
                        t17 = ((uint32_t)edx) - ((uint32_t)ebx << 4u);
                        t18 = self->f_70;
                        self->f_4c = t17;
                        t19 = (struct o_102213e0_v68 *)(((unsigned char *)self + XI_BY(0x74, 0x90) + ((int32_t)t18) * XI_BY(203, 207)));
                        self->f_48 = (struct o_100384b0_1 *)t19;
                        edx = t17;
                    }
                }
            }
        }
    }
    else
    {
        eax = self->f_64;
        *out_edx = in_edx;
        (XI_AT(-16) KaHelpMes_update_scroll((struct o_10220e90_0 *)self, (*out_edx), reg_esi, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx, &pnx_callee_esi));
        t1 = (*out_edx);
        edx = t1;
    }
    if (self->f_68 != 0u)
    {
        eax = self->f_68;
        *out_edx = edx;
        (XI_AT(-16) KaHelpMes_update_scroll((struct o_10220e90_0 *)(((unsigned char *)self + XI_BY(0x18, 0x20))), (*out_edx), reg_esi, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx, &pnx_callee_esi));
        t29 = (*out_edx);
        edx = t29;
    }
    if (self->f_6c != 0u)
    {
        eax = self->f_6c;
        (XI_AT(-16) KaHelpMes_update_scroll((struct o_10220e90_0 *)(((unsigned char *)self + XI_BY(0x30, 0x40))), (*out_edx), reg_esi, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx, &pnx_callee_esi));
    }
    return reg_eax;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaHelpMes_Exec(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) KaHelpMes_Exec((struct o_102213e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
