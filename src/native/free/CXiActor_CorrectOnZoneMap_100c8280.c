/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c8280 */
#define XI_TYPED
#include "CXiActor_CorrectOnZoneMap_100c8280.h"
#include "KO_LineCollision_PfPfiii_10181590_10181590.h"
#include "KzObject_GetPos_10027cf0.h"
#include "KzObject_SetPosFromVec_10028200.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "XiActor_GetGameStatus_10084390.h"
#include "XiActor_fn_10084350_10084350.h"
#include "XiActor_fn_10084370_10084370.h"
#include "matrix44_rotate_x_10027b80.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_rotate_z_10027c20.h"
#include "matrix44_set_identity_100279b0.h"

uint32_t CXiActor_CorrectOnZoneMap(uint32_t pnx_entry, struct o_100c8280_1 *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_100c8280_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10014390_v669 *)(uintptr_t)(xi_my + (-112)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100c8280_v76 *)(uintptr_t)(xi_my + (-96)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100c8280_v82 *)(uintptr_t)(xi_my + (-80)))
#define l_40 (*(struct o_10003890_v407 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10014390_v669 l_70;
    struct o_100013c0_t3 l_64;
    struct o_100c8280_v76 l_60;
    struct o_100013c0_t3 l_54;
    struct o_100c8280_v82 l_50;
    struct o_10003890_v407 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    double d25;
    double d26;
    double d27;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_100c8298;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_100c82af;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            goto E_100c837f;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_100c83ae;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_100c83b3;
        default:
            break;
    }
    l_74.f_0 = in_esi;
    l_78.f_0 = in_edi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    l_7c.f_0 = t1;
    *out_edx = t2;
    t3 = XiActor_fn_10084350((struct o_10084350_0 *)self, (*out_eax), (*out_eax), t1);
    t4 = (*out_edx);
    if (((uint8_t)t3) != 0u)
    {
        eax = t3;
        edx = t4;
        goto L_100c82af;
    }
    eax = t3;
    edx = t4;
E_100c8298:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t6 = (*out_edx);
    l_7c.f_0 = t5;
    *out_edx = t6;
    t7 = XiActor_fn_10084370((struct o_10084370_0 *)self, (*out_eax), (*out_eax), (uintptr_t)self, t5);
    t8 = (*out_edx);
    if (((uint8_t)t7) == 0u)
    {
        eax = t7;
        goto L_100c83b3;
    }
    eax = t7;
    edx = t8;
L_100c82af:;
E_100c82af:;
    l_70.f_0 = 0x3f8ccccdu;
    *(&l_70.a_4[0]) = 0xbf800000u;
    *(&l_70.a_4[1]) = 0u;
    l_64.f_0 = 0x3f800000u;
    l_60.f_0 = 0x3f4ccccdu;
    *(&l_60.a_4[0]) = 0xbf800000u;
    *(&l_60.a_4[1]) = 0u;
    l_54.f_0 = 0x3f800000u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t10 = (*out_edx);
    *out_edx = t10;
    matrix44_set_identity(&l_40);
    t11 = (*out_edx);
    t12 = self->f_61c;
    l_7c.f_0 = t12;
    *out_eax = t12;
    *out_edx = t11;
    t13 = (XI_AT(-128) matrix44_rotate_x((void *)(&l_40), xi_as_f32((uint32_t)t12), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    t14 = (uint32_t)(*out_edx);
    t15 = self->f_620;
    l_7c.f_0 = t15;
    t16 = (XI_AT(-128) matrix44_rotate_y((void *)(&l_40), xi_as_f32((uint32_t)t15), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    t17 = self->f_624;
    l_7c.f_0 = t17;
    *out_edx = t17;
    t18 = (XI_AT(-128) matrix44_rotate_z((void *)(&l_40), xi_as_f32((uint32_t)t17), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    t19 = (uint32_t)(*out_edx);
    l_7c.f_0 = (uintptr_t)(&self->f_5fc);
    *out_edx = t19;
    KzObject_GetPos((struct o_10027cf0_0 *)(&l_40), (struct o_10027cf0_1 *)(&self->f_5fc));
    t20 = (uint32_t)(*out_edx);
    l_7c.f_0 = (uintptr_t)(&l_70);
    *out_eax = (uintptr_t)(&l_70);
    *out_edx = t20;
    t21 = (uint32_t)(XI_AT(-128) KzObject_SetPosFromVec((struct o_100235c0_2 *)(&l_40), (struct o_10003890_v392 *)(&l_70), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t22 = (*out_edx);
    l_7c.f_0 = (uintptr_t)(&l_60);
    (XI_AT(-128) KzObject_SetPosFromVec((struct o_100235c0_2 *)(&l_40), (struct o_10003890_v392 *)(&l_60), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    l_7c.f_0 = (uintptr_t)(&l_50);
    l_80.f_0 = (uintptr_t)(&l_60);
    l_84.f_0 = (uintptr_t)(&l_70);
    *out_eax = (uintptr_t)(&l_60);
    *out_edx = (uintptr_t)(&l_50);
    {
        reg_ecx = g_10631f24;
        t23 = (uint32_t)(XI_AT(-136) KO_LineCollision_PfPfiii_10181590((*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, (struct o_10054f80_0 *)(&l_70), &reg_ecx, out_edx, (struct o_10056390_t3 *)(&l_60), (struct o_10063160_0 *)(&l_50)));
    }
    t24 = (*out_edx);
    if (((uint8_t)t23) == 0u)
    {
        eax = t23;
        edx = t24;
        goto L_100c83ae;
    }
    eax = t23;
    edx = t24;
E_100c837f:;
    d25 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_50.f_0) - cow_bits2f(0x3f8ccccdu)) + ((double)self->f_5fc));
    d26 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_50.p_8)->f_0) - cow_bits2f(0u));
    self->f_5fc = (float)((float)d25);
    d27 = xi_fr(pnx_fcw, d26 + ((double)self->f_604));
    self->f_604 = (float)((float)d27);
    *out_eax = eax;
    MathVector_Nop();
    t28 = 0u;
    *out_esi = l_74.f_0;
    *out_edi = l_78.f_0;
    return t28 & 0xffffff00u;
L_100c83ae:;
E_100c83ae:;
    *out_eax = eax;
    MathVector_Nop();
    t29 = 0u;
    eax = t29;
L_100c83b3:;
E_100c83b3:;
    *out_esi = l_74.f_0;
    *out_edi = l_78.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef l_40
#undef l_50
#undef l_54
#undef l_60
#undef l_64
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_84

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiActor_CorrectOnZoneMap(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a6) CXiActor_CorrectOnZoneMap(((a0) == 0x100c8298u ? 1u : (a0) == 0x100c82afu ? 2u : (a0) == 0x100c837fu ? 3u : (a0) == 0x100c83aeu ? 4u : (a0) == 0x100c83b3u ? 5u : 0u), (struct o_100c8280_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_100c8280_1 *)(uintptr_t)(a5), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
