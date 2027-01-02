/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100213e0 */
#define XI_TYPED
#include "YmCameraManager_YmCameraManager_rotate_view_y_100213e0.h"
#include "KzObject_SetPosFromVec_10028200.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_set_identity_100279b0.h"

uint32_t YmCameraManager_YmCameraManager_rotate_view_y(uint32_t pnx_entry, struct o_1001ea00_0 *self, struct o_10005a40_v7208 *arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_1001ea00_0 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10003890_v407 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_100013c0_t3 l_54;
    struct o_100013c0_t3 l_50;
    struct o_10005a40_v6653 l_4c;
    struct o_10005a40_v6653 l_48;
    struct o_10005a40_v6653 l_44;
    struct o_10003890_v407 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d10;
    double d11;
    double d12;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_10021408;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_10021411;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_10021422;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_10021430;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_1002143d;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_10021465;
        default:
            break;
    }
    l_50.f_0 = in_esi;
    l_54.f_0 = in_edi;
    *(uint32_t *)&l_4c.f_0 = 0x3f800000u;
    *(uint32_t *)&l_48.f_0 = 0u;
    *(uint32_t *)&l_44.f_0 = 0u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
E_10021408:;
    *out_edx = (uint32_t)edx;
    matrix44_set_identity(&l_40);
    t3 = (uint32_t)(*out_edx);
    edx = t3;
E_10021411:;
    t4 = arg1->f_4;
    l_58.f_0 = t4;
    *out_eax = (uintptr_t)arg1;
    t5 = (XI_AT(-92) matrix44_rotate_y((void *)(&l_40), xi_as_f32((uint32_t)t4), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    eax = t5;
E_10021422:;
    l_58.f_0 = (uintptr_t)(&l_4c);
    *out_edx = (uintptr_t)(&l_4c);
    (XI_AT(-92) KzObject_SetPosFromVec((struct o_100235c0_2 *)(&l_40), (struct o_10003890_v392 *)(&l_4c), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t6 = (uint32_t)(*out_ecx);
    t7 = (*out_edx);
    ecx = t6;
    edx = t7;
E_10021430:;
    l_58.f_0 = (uintptr_t)(&self->p_44);
    l_5c.f_0 = (uintptr_t)(&self->f_50);
    *out_eax = (uintptr_t)(&self->p_44);
    *out_edx = edx;
    t8 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&self->f_50), (struct o_10026eb0_1 *)(&self->p_44), &pnx_callee_eax, out_edx);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_1002143d:;
    d10 = xi_fr(pnx_fcw, ((double)l_4c.f_0) + ((double)self->f_50));
    self->f_50 = (float)((float)d10);
    d11 = xi_fr(pnx_fcw, ((double)l_48.f_0) + ((double)self->f_54));
    self->f_54 = (float)((float)d11);
    d12 = xi_fr(pnx_fcw, ((double)l_44.f_0) + ((double)self->f_58));
    self->f_58 = (float)((float)d12);
    *out_eax = eax;
    *out_edx = edx;
    MathVector_Nop();
    t13 = 0u;
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
E_10021465:;
    *out_esi = l_50.f_0;
    *out_edi = l_54.f_0;
    *out_edx = edx;
    return (uint32_t)eax;
}

#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraManager_YmCameraManager_rotate_view_y(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a7) YmCameraManager_YmCameraManager_rotate_view_y(((a0) == 0x10021408u ? 1u : (a0) == 0x10021411u ? 2u : (a0) == 0x10021422u ? 3u : (a0) == 0x10021430u ? 4u : (a0) == 0x1002143du ? 5u : (a0) == 0x10021465u ? 6u : 0u), (struct o_1001ea00_0 *)(uintptr_t)(a1), (struct o_10005a40_v7208 *)(uintptr_t)(a2), (a3), (a4), (a5), (struct o_1001ea00_0 *)(uintptr_t)(a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
