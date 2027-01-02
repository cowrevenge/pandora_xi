/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10035b00 */
#define XI_TYPED
#include "YmSoundElem_fn_10035b00_10035b00.h"
#include "CMoTask_Destructor_100747c0.h"
#include "YmSoundElem__SetEffectVolume_10036050.h"
#include "YmSoundElem__SetSystemVolume_100360a0.h"
#include "YmSoundElem__SetZoneVolume_10035fb0.h"
#include "YmSoundElem_fn_100360f0_100360f0.h"

void YmSoundElem_fn_10035b00(struct o_10035b00_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = self->f_34;
    self->f_0 = (struct o_10035940_v52 *)c_1032a904;
    if (((uint32_t)t1 - 1u) > 7u)
    {
        eax = (uint32_t)t1 - 1u;
        edx = in_edx;
        goto L_10035b90;
    }
    eax = (uint32_t)t1 - 1u;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_10035b19;
        case 1:
            goto L_10035b37;
        case 3:
            goto L_10035b55;
        case 7:
            goto L_10035b73;
        case 2:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            edx = in_edx;
            goto L_10035b90;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_10035b19:;
    t11 = self->f_44;
    *out_eax = t11;
    *out_edx = in_edx;
    t12 = YmSoundElem__SetSystemVolume(xi_as_f32((uint32_t)t11), pnx_callee_st, &pnx_callee_top, 0x27fu, (*out_eax));
    t13 = (uint32_t)(*out_edx);
    g_1046392c = 0;
    *out_edx = t13;
    {
        *out_edx = t13;
        *out_eax = (XI_AT(0) CMoTask_Destructor((uintptr_t)self, t12, out_edx));
    }
    return;
L_10035b37:;
    t8 = self->f_44;
    *out_eax = eax;
    *out_edx = in_edx;
    t9 = YmSoundElem__SetEffectVolume(xi_as_f32((uint32_t)t8), pnx_callee_st, &pnx_callee_top, 0x27fu, (*out_eax));
    t10 = (uint32_t)(*out_edx);
    g_10463928 = 0;
    *out_edx = t10;
    {
        *out_edx = t10;
        *out_eax = (XI_AT(0) CMoTask_Destructor((uintptr_t)self, t9, out_edx));
    }
    return;
L_10035b55:;
    t5 = self->f_44;
    *out_eax = eax;
    *out_edx = t5;
    t6 = YmSoundElem__SetZoneVolume(((void *)(*out_ecx)), (*out_edx), 0u, xi_as_f32((uint32_t)t5), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx);
    t7 = (*out_edx);
    g_10463930 = 0;
    *out_edx = t7;
    {
        *out_edx = t7;
        *out_eax = (XI_AT(0) CMoTask_Destructor((uintptr_t)self, t6, out_edx));
    }
    return;
L_10035b73:;
    t3 = self->f_44;
    *out_edx = in_edx;
    YmSoundElem_fn_100360f0((void *)self, t3, (*out_edx), 0u, xi_as_f32((uint32_t)t3), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t4 = (*out_edx);
    g_10463934 = 0;
    g_1046391c = 0u;
    g_10463920 = 0;
    eax = 0u;
    edx = t4;
L_10035b90:;
    *out_edx = edx;
    {
        *out_edx = edx;
        *out_eax = (XI_AT(0) CMoTask_Destructor((uintptr_t)self, eax, out_edx));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSoundElem_fn_10035b00(a0, a1, a2, a3, a4, a5) (XI_SP(a2) YmSoundElem_fn_10035b00((struct o_10035b00_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
