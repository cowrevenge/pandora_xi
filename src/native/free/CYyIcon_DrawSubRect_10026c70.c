/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10026c70 */
#define XI_TYPED
#include "CYyIcon_DrawSubRect_10026c70.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"

uintptr_t CYyIcon_DrawSubRect(uint32_t pnx_entry, struct o_10026c70_1 *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uintptr_t arg8, uint32_t arg9, uint32_t arg10, uint32_t in_edi, uintptr_t in_esi, uint32_t machine_edi, struct o_10026c70_1 *machine_esi, uint32_t arg_0xc, uint32_t arg_0x1c, uint32_t arg_0x2c, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    double d12;
    double d15;
    double d18;
    double d24;
    double d4;
    double d5;
    double d6;
    double d7;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t loc_4;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t13;
    uint32_t t14;
    uint32_t t16;
    uint32_t t17;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t8;
    struct o_10026c70_v53 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10026990_16 *)(*out_eax));
            ecx = (*out_ecx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10026c7e;
        case 2:
            eax = (uintptr_t)((struct o_10026990_16 *)(*out_eax));
            ecx = (*out_ecx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10026c85;
        case 3:
            eax = (uintptr_t)((struct o_10026990_16 *)(*out_eax));
            ecx = (*out_ecx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10026c90;
        case 4:
            eax = (uintptr_t)((struct o_10026990_16 *)(*out_eax));
            ecx = (*out_ecx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10026c97;
        case 5:
            eax = (uintptr_t)((struct o_10026990_16 *)(*out_eax));
            ecx = (*out_ecx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10026c9a;
        case 6:
            eax = (uintptr_t)((struct o_10026990_16 *)(*out_eax));
            ecx = (*out_ecx);
            edi = machine_edi;
            loc_4 = l_4.f_0;
            goto E_10026dd5;
        default:
            break;
    }
    if (self->f_8 == 0)
    {
        eax = (uintptr_t)self->f_8;
        edi = in_edi;
        loc_4 = in_esi;
    }
    else
    {
        eax = (uintptr_t)self->f_8;
    E_10026c7e:;
        if (((struct o_10026990_v89 *)eax)->f_40 != 0u)
        {
            goto L_10026c90;
        }
    E_10026c85:;
        if (((struct o_10026990_v90 *)eax)->f_44 == 0u)
        {
            edi = in_edi;
            loc_4 = in_esi;
            goto L_10026dd5;
        }
    L_10026c90:;
    E_10026c90:;
        if (((struct o_10026990_v89 *)eax)->f_40 != 0u)
        {
            ecx = ((struct o_10026990_v89 *)eax)->f_40;
        }
        else
        {
        E_10026c97:;
            ecx = ((struct o_10026990_v90 *)eax)->f_44;
        }
    E_10026c9a:;
        t1 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        XI_CALL_AT(0, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t1)->f_0)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 5u, (uintptr_t)t1, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)in_edi, (uintptr_t)in_esi);
        t2 = arg_0x2c;
        t3 = arg_0xc;
        self->f_1c = t2;
        self->f_38 = t2;
        arg_0x2c = xi_as_u32((float)((float)((double)((int32_t)t3))));
        d4 = xi_fr(pnx_fcw, ((double)((int32_t)t3)) - ((double)g_10329a08));
        self->f_54 = t2;
        self->f_70 = t2;
        arg_0xc = xi_as_u32((float)((float)((double)((int32_t)arg4))));
        d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg6)) + ((double)xi_as_f32(arg_0xc))) - ((double)g_10329a08));
        d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg5)) + ((double)xi_as_f32(arg_0x2c))) - ((double)g_10329a08));
        d7 = xi_fr(pnx_fcw, ((double)((int32_t)arg4)) - ((double)g_10329a08));
        arg_0x2c = xi_as_u32((float)((float)d5));
        t8 = arg_0x2c;
        self->f_c = (float)((float)d4);
        self->f_48 = t8;
        self->f_28 = (float)((float)d6);
        self->f_44 = (float)((float)d4);
        t9 = self->f_8;
        self->f_64 = t8;
        self->f_60 = (float)((float)d6);
        self->f_10 = (float)((float)d7);
        self->f_2c = (float)((float)d7);
        t10 = t9->f_24;
        t11 = arg_0x1c;
        arg_0x2c = t10;
        d12 = xi_fr(pnx_fcw, ((double)((int32_t)t11)) / ((double)((int32_t)arg_0x2c)));
        self->f_20 = (float)((float)d12);
        t13 = t9->f_26;
        arg_0x2c = t13;
        t14 = arg9 + arg_0x1c;
        d15 = xi_fr(pnx_fcw, ((double)((int32_t)arg8)) / ((double)((int32_t)arg_0x2c)));
        arg_0x1c = t14;
        self->f_24 = (float)((float)d15);
        t16 = t9->f_24;
        t17 = arg_0x1c;
        arg_0x1c = t16;
        d18 = xi_fr(pnx_fcw, ((double)((int32_t)t17)) / ((double)((int32_t)arg_0x1c)));
        arg_0x1c = (uint32_t)arg8 + arg10;
        self->f_74 = (float)((float)d18);
        t19 = t9->f_26;
        t20 = *(uint32_t *)&self->f_74;
        t21 = arg_0x1c;
        arg_0x1c = t19;
        t22 = *(uint32_t *)&self->f_24;
        t23 = *(uint32_t *)&self->f_20;
        d24 = xi_fr(pnx_fcw, ((double)((int32_t)t21)) / ((double)((int32_t)arg_0x1c)));
        self->f_3c = t20;
        self->f_40 = t22;
        self->f_58 = t23;
        self->f_78 = (float)((float)d24);
        t25 = *(uint32_t *)&self->f_78;
        self->f_5c = t25;
        t26 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        *out_eax = t26;
        *out_edx = t25;
        t27 = XI_CALL_AT(-8, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t26)->f_0)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t26)->f_0, (uintptr_t)0u, 0u);
        t28 = (*out_edx);
        t29 = (XI_AT(-28) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)g_1045666c, 0x1cu, 5u, 2u, (uintptr_t)(&self->f_c), reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
        eax = t29;
        edi = t26;
        loc_4 = 0x144u;
    }
L_10026dd5:;
E_10026dd5:;
    *out_esi = loc_4;
    *out_edi = edi;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyIcon_DrawSubRect(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a12) CYyIcon_DrawSubRect(((a0) == 0x10026c7eu ? 1u : (a0) == 0x10026c85u ? 2u : (a0) == 0x10026c90u ? 3u : (a0) == 0x10026c97u ? 4u : (a0) == 0x10026c9au ? 5u : (a0) == 0x10026dd5u ? 6u : 0u), (struct o_10026c70_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (struct o_10026c70_1 *)(uintptr_t)(a11), (a13), (a14), (a15), (a16), (a17), (a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
