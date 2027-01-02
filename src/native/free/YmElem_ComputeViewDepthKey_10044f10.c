/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10044f10 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YmElem_ComputeViewDepthKey_10044f10.h"
#include "ElemFog_ComputeWorldPos_10044c40.h"
#include "YmGenerater_MakeRefMatrix_100473f0.h"

void YmElem_ComputeViewDepthKey(uint32_t pnx_entry, struct o_10044f10_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, struct o_10044f10_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_n21906 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    _Alignas(16) unsigned char xi_block[144];
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(24, 48)))
#define l_c (*(struct o_n21906 *)(uintptr_t)(xi_block + XI_BY(28, 56)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(32, 64)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_block + XI_BY(36, 72)))
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d26;
    double d27;
    double d28;
    double d29;
    double d5;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_1003efc0_0 *t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10044f30;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10044f3a;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10044f62;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10044f6a;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10044f6e;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10044f72;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10044f74;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10044f80;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10044f97;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10044fa6;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10044fcb;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10044fd6;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10044fe0;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10044fe4;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1004500d;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_1004504f;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_1004505b;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10045082;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1004509d;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_100450cf;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_100450df;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_100450e7;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_100450f0;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_100450fa;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_10045113;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_10045115;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_10045124;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_10045132;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_10045138;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_1004513e;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_10045152;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_10045170;
        default:
            break;
    }
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    t1 = self->f_10c_4;
    if (!(((uint32_t)t1 >> 2u) & 1u))
    {
        eax = t1;
    E_10044fcb:;
        if (!(((uint32_t)eax >> 0x11u) & 1u))
        {
        E_1004509d:;
            l_20.f_0 = (uintptr_t)(&l_c);
            *out_eax = (uintptr_t)(&l_c);
            *out_edx = g_1047cf7c;
            t20 = g_1047cf7c;
            t21 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
            t22 = g_1047bfa8;
            t23 = (XI_AT(-36) ElemFog_ComputeWorldPos((struct o_10044c40_0 *)self, (struct o_10040e70_v133 *)(&l_c), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
            t24 = (*out_edx);
            l_20.f_0 = t23;
            l_24.f_0 = (uint32_t)((uint32_t)t22 + 0xb50u);
            l_28.f_0 = (uintptr_t)(&self->f_188);
            XI_CALL_AT(-28, (uintptr_t)((struct o_100364e0_v203 *)t21)->a_0[0].f_50_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)(&self->f_188), (uintptr_t)((uint32_t)t22 + 0xb50u), (uintptr_t)t23);
            loc_10 = in_ebx;
            loc_14 = in_ebp;
            loc_18 = in_esi;
            loc_1c = in_edi;
        }
        else
        {
        E_10044fd6:;
            if (self->f_fc == 0)
            {
                goto L_1004500d;
            }
            eax = self->f_fc;
        E_10044fe0:;
            if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
            {
                goto L_1004500d;
            }
        E_10044fe4:;
            *out_eax = eax;
            *out_edx = in_edx;
            t7 = YmGenerater_MakeRefMatrix(0u, (struct o_100473f0_1 *)self, (*out_eax), (struct o_100473f0_1 *)self, (*out_edx), out_edx);
            t8 = (*out_edx);
            if (t7 == 0)
            {
                goto L_1004500d;
            }
            eax = t7;
            edx = t8;
            *out_eax = eax;
            t9 = ((struct o_1003efc0_0 *)YmGenerater_MakeRefMatrix(0u, (struct o_100473f0_1 *)self, (*out_eax), (struct o_100473f0_1 *)self, (*out_edx), out_edx));
            t10 = t9->f_30;
            l_c.f_0 = t10;
            t11 = t9->f_34;
            l_8.f_0 = t11;
            t12 = t9->f_38;
            l_4 = t12;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
            loc_1c = l_1c.f_0;
        L_10045025:;
            l_20.f_0 = (uintptr_t)(&l_c);
            t13 = g_1047bfa8 + 0xb50u;
            l_24.f_0 = t13;
            l_28.f_0 = (uintptr_t)(&self->f_188);
            XI_CALL_AT(-28, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->a_0[0].f_50_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)(&self->f_188), (uintptr_t)t13, (uintptr_t)(&l_c));
            if (!(self->f_10c_1 & 1u))
            {
                goto L_10045082;
            }
        E_1004504f:;
            if (((uint32_t)self->f_10c_4 & 0x1c0u) != 0u)
            {
                goto L_10045082;
            }
        E_1004505b:;
            d14 = xi_fr(pnx_fcw, ((double)self->f_54) + ((double)self->f_188));
            self->f_188 = (float)((float)d14);
            d15 = xi_fr(pnx_fcw, ((double)self->f_18c) - ((double)self->f_58));
            self->f_18c = (float)((float)d15);
            d16 = xi_fr(pnx_fcw, ((double)self->f_5c) + ((double)self->f_190));
            self->f_190 = (float)((float)d16);
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
            loc_1c = l_1c.f_0;
        }
    }
    else
    {
        eax = t1;
    E_10044f30:;
        if (!(((uint32_t)eax >> 3u) & 1u))
        {
        E_10044fa6:;
            l_20.f_0 = (uintptr_t)(&self->f_54);
            t6 = g_1047bfa8 + 0xb90u;
            l_24.f_0 = t6;
            l_28.f_0 = (uintptr_t)(&self->f_188);
            XI_CALL_AT(-28, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->a_0[0].f_50_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)(&self->f_188), (uintptr_t)t6, (uintptr_t)(&self->f_54));
            loc_10 = in_ebx;
            loc_14 = in_ebp;
            loc_18 = in_esi;
            loc_1c = in_edi;
        }
        else
        {
        E_10044f3a:;
            t2 = *(uint32_t *)&self->f_54;
            *(uint32_t *)&self->f_188 = (uint32_t)t2;
            t3 = *(uint32_t *)&self->f_58;
            t4 = *(uint32_t *)&self->f_5c;
            *(uint32_t *)&self->f_18c = (uint32_t)t3;
            *(uint32_t *)&self->f_190 = (uint32_t)t4;
            if (self->f_fc == 0)
            {
                loc_10 = in_ebx;
                loc_14 = in_ebp;
                loc_18 = in_esi;
                loc_1c = in_edi;
            }
            else
            {
                eax = self->f_fc;
            E_10044f62:;
                if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
                {
                    loc_10 = in_ebx;
                    loc_14 = in_ebp;
                    loc_18 = in_esi;
                    loc_1c = in_edi;
                }
                else
                {
                E_10044f6a:;
                    if (eax == 0)
                    {
                    E_10044f72:;
                        eax = 0u;
                    }
                    else
                    {
                    E_10044f6e:;
                        eax = ((struct o_100013c0_t3 *)eax)->f_0;
                    }
                E_10044f74:;
                    if (!(((struct o_10044f10_v190 *)eax)->f_df & 1u))
                    {
                        loc_10 = in_ebx;
                        loc_14 = in_ebp;
                        loc_18 = in_esi;
                        loc_1c = in_edi;
                    }
                    else
                    {
                    E_10044f80:;
                        d5 = (double)self->f_190;
                        if (!(d5 < ((double)g_10329a30)))
                        {
                            loc_10 = in_ebx;
                            loc_14 = in_ebp;
                            loc_18 = in_esi;
                            loc_1c = in_edi;
                        }
                        else
                        {
                        E_10044f97:;
                            *(uint32_t *)&self->f_190 = 0x3f19999au;
                            loc_10 = in_ebx;
                            loc_14 = in_ebp;
                            loc_18 = in_esi;
                            loc_1c = in_edi;
                        }
                    }
                }
            }
        }
    }
L_100450cf:;
E_100450cf:;
    t25 = self->f_10c_4;
    if (!(((uint32_t)t25 >> 0x16u) & 1u))
    {
        ecx = t25;
        edx = (uint32_t)t25 >> 0x16u;
    E_100450e7:;
        if (!(((uint32_t)ecx >> 2u) & 1u))
        {
            goto L_10045132;
        }
        eax = (uint32_t)ecx >> 2u;
    E_100450f0:;
        if (!(((uint32_t)ecx >> 3u) & 1u))
        {
            edx = (uint32_t)ecx >> 3u;
            goto L_10045132;
        }
        edx = (uint32_t)ecx >> 3u;
    E_100450fa:;
        d26 = (double)self->f_128;
        if (!(d26 < ((double)g_103295d8)))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d26, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
            x0 = (double)self->f_128;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d26, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
            x0 = (double)self->f_128;
        E_10045113:;
            x0 = -x0;
        }
    E_10045115:;
        if ((xi_fsw(x0, (double)g_1032b078, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            goto L_10045132;
        }
    E_10045124:;
        x0 = xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)self->f_128));
    L_10045138:;
    E_10045138:;
        x0 = xi_fr(pnx_fcw, x0 - ((double)self->f_190));
    }
    else
    {
        ecx = t25;
        edx = (uint32_t)t25 >> 0x16u;
    E_100450df:;
        x0 = (double)self->f_128;
    }
E_1004513e:;
    self->f_12c = (float)((float)x0);
    self->f_130 = 0u;
    if (((uint32_t)ecx >> 0x1bu) & 1u)
    {
    E_10045152:;
        d27 = xi_fr(pnx_fcw, ((double)self->f_128) - ((double)self->f_190));
        self->f_130 = 0u;
        d28 = xi_fr(pnx_fcw, d27 + ((double)g_1032b074));
        self->f_12c = (float)((float)d28);
    }
E_10045170:;
    d29 = (double)self->f_190;
    self->f_13c = (float)((float)d29);
    *out_ebx = loc_10;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_ebp = loc_14;
    *out_edx = edx;
    return;
L_1004500d:;
E_1004500d:;
    l_c.f_0 = 0u;
    l_8.f_0 = 0u;
    l_4 = 0u;
    loc_10 = in_ebx;
    loc_14 = in_ebp;
    loc_18 = in_esi;
    loc_1c = in_edi;
    goto L_10045025;
L_10045082:;
E_10045082:;
    d17 = xi_fr(pnx_fcw, ((double)self->f_54) + ((double)self->f_188));
    self->f_188 = (float)((float)d17);
    d18 = xi_fr(pnx_fcw, ((double)self->f_58) + ((double)self->f_18c));
    self->f_18c = (float)((float)d18);
    d19 = xi_fr(pnx_fcw, ((double)self->f_5c) + ((double)self->f_190));
    self->f_190 = (float)((float)d19);
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
    goto L_100450cf;
L_10045132:;
E_10045132:;
    x0 = (double)self->f_128;
    goto L_10045138;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmElem_ComputeViewDepthKey(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a9) YmElem_ComputeViewDepthKey(((a0) == 0x10044f30u ? 1u : (a0) == 0x10044f3au ? 2u : (a0) == 0x10044f62u ? 3u : (a0) == 0x10044f6au ? 4u : (a0) == 0x10044f6eu ? 5u : (a0) == 0x10044f72u ? 6u : (a0) == 0x10044f74u ? 7u : (a0) == 0x10044f80u ? 8u : (a0) == 0x10044f97u ? 9u : (a0) == 0x10044fa6u ? 10u : (a0) == 0x10044fcbu ? 11u : (a0) == 0x10044fd6u ? 12u : (a0) == 0x10044fe0u ? 13u : (a0) == 0x10044fe4u ? 14u : (a0) == 0x1004500du ? 15u : (a0) == 0x1004504fu ? 16u : (a0) == 0x1004505bu ? 17u : (a0) == 0x10045082u ? 18u : (a0) == 0x1004509du ? 19u : (a0) == 0x100450cfu ? 20u : (a0) == 0x100450dfu ? 21u : (a0) == 0x100450e7u ? 22u : (a0) == 0x100450f0u ? 23u : (a0) == 0x100450fau ? 24u : (a0) == 0x10045113u ? 25u : (a0) == 0x10045115u ? 26u : (a0) == 0x10045124u ? 27u : (a0) == 0x10045132u ? 28u : (a0) == 0x10045138u ? 29u : (a0) == 0x1004513eu ? 30u : (a0) == 0x10045152u ? 31u : (a0) == 0x10045170u ? 32u : 0u), (struct o_10044f10_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10044f10_1 *)(uintptr_t)(a8), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
