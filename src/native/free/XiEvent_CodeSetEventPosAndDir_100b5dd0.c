/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b5dd0 */
#define XI_TYPED
#include "XiEvent_CodeSetEventPosAndDir_100b5dd0.h"
#include "VCalibrate2_fn_10181290_10181290.h"
#include "XiAtelBuff_ReqExecHitCheck_1008f2a0.h"
#include "XiEvent_getwork_100af4b0.h"

/* not converted yet: XiEvent_update_event_position */
#ifdef XI_JUDGE32
#include "XiEvent_update_event_position_10092f90.h"
#ifdef XI_STACK
#define XiEvent_update_event_position(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XiEvent_update_event_position)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (a12), (a13), (a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21))
#else
#define XiEvent_update_event_position(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XiEvent_update_event_position)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a12), (a13), (a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21))
#endif
#else
extern void XiEvent_update_event_position(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_update_event_position(sp, ...) (XiEvent_update_event_position)(__VA_ARGS__)
#endif
/* not converted yet: VCalibrate2_fn_10181300 */
#ifdef XI_JUDGE32
#include "VCalibrate2_fn_10181300_10181300.h"
#ifdef XI_STACK
#define VCalibrate2_fn_10181300(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(VCalibrate2_fn_10181300)((struct VCalibrate2 *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (a9), (a10), (a11), (a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define VCalibrate2_fn_10181300(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(VCalibrate2_fn_10181300)((struct VCalibrate2 *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a9), (a10), (a11), (a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t VCalibrate2_fn_10181300(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define VCalibrate2_fn_10181300(sp, ...) (VCalibrate2_fn_10181300)(__VA_ARGS__)
#endif
void XiEvent_CodeSetEventPosAndDir(uint32_t pnx_entry, struct o_100b5dd0_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_edi, struct o_100b5dd0_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(float *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_28;
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    uintptr_t l_18;
    struct o_10010020_4 l_14;
    float l_10;
    struct o_10010020_4 l_c;
    uintptr_t l_8;
    struct o_10010020_4 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    double d10;
    double d12;
    double d19;
    double d4;
    double d7;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t11;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    struct o_100b5dd0_t3 *t3;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t8;
    struct o_100b5dd0_t3 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_14.f_0;
            *out_esi = l_14.f_0;
            goto E_100b5ddd;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100b5e00;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100b5e23;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100b5e46;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100b5e7b;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100b5ea3;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            loc_8 = l_8;
            goto E_100b5ec4;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100b5ef6;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            loc_8 = l_8;
            goto E_100b5ef8;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100b5f25;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100b5f29;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100b5f39;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100b5f4b;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100b5f5d;
        default:
            break;
    }
    l_14.f_0 = in_esi;
    l_18 = 1u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t1 = ((XI_AT(-28) XiEvent_getwork(1u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_100b5ddd:;
    l_c.f_0 = eax;
    l_18 = 3u;
    t3 = self->f_260;
    d4 = xi_fr(pnx_fcw, ((double)((int32_t)eax)) * ((double)g_1032a22c));
    t3->a_0[80] = (float)((float)d4);
    *out_eax = (uintptr_t)t3;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t5 = ((XI_AT(-28) XiEvent_getwork(l_18, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_100b5e00:;
    l_c.f_0 = eax;
    l_18 = 5u;
    d7 = xi_fr(pnx_fcw, ((double)((int32_t)eax)) * ((double)g_1032a22c));
    self->f_260->a_0[82] = (float)((float)d7);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t8 = ((XI_AT(-28) XiEvent_getwork(l_18, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    eax = t8;
E_100b5e23:;
    l_c.f_0 = eax;
    l_18 = 7u;
    t9 = self->f_260;
    d10 = xi_fr(pnx_fcw, ((double)((int32_t)eax)) * ((double)g_1032a22c));
    t9->a_0[81] = (float)((float)d10);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t11 = ((XI_AT(-28) XiEvent_getwork(l_18, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    eax = t11;
E_100b5e46:;
    l_c.f_0 = eax;
    d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)eax)) * ((double)g_10329d2c)) * ((double)g_10330250));
    self->f_260->a_0[85] = (float)((float)d12);
    if (g_10480af0.a_0[self->f_2_2] != 0)
    {
        eax = self->f_2_2;
        ecx = g_10480af0.a_0[self->f_2_2];
    E_100b5e7b:;
        l_18 = in_edi;
        t13 = ((struct o_10084640_v0 *)ecx)->f_120;
        if (!((((((struct o_10084640_v0 *)ecx)->f_128 >> 0xeu) | (t13 >> 0x15u)) | (t13 >> 0x14u)) & 1u))
        {
        E_100b5ea3:;
            t14 = *(uint32_t *)&self->f_260->a_0[81];
            l_8 = t14;
            if (eax != (uint32_t)((int16_t)g_10485f7a.f_0_2))
            {
                eax = (uintptr_t)self->f_260;
                edx = *(uint32_t *)&self->f_260->a_0[82];
                loc_8 = t14;
            E_100b5ef8:;
                l_4.f_0 = edx;
                t17 = ((struct o_100b5c50_v82 *)eax)->f_140;
                l_c.f_0 = t17;
                l_18 = (uintptr_t)(&l_10);
                l_1c.f_0 = edx;
                l_20.f_0 = loc_8;
                l_24.f_0 = t17;
                *out_eax = t17;
                t18 = VCalibrate2_fn_10181300(-40, g_10631f24, (uintptr_t)(&l_10), t17, edx, reg_ebx, (*out_edi), (*out_edx), (*out_esi), xi_as_f32((uint32_t)loc_8), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx);
                eax = t18;
            }
            else
            {
                eax = (uintptr_t)self->f_260;
                edx = *(uint32_t *)&self->f_260->a_0[82];
                loc_8 = t14;
            E_100b5ec4:;
                l_c.f_0 = edx;
                t15 = ((struct o_100b5c50_v82 *)eax)->f_140;
                l_4.f_0 = t15;
                l_18 = (uintptr_t)(&l_10);
                l_1c.f_0 = 0x42480000u;
                l_20.f_0 = edx;
                l_24.f_0 = loc_8;
                l_28.f_0 = t15;
                *out_eax = t15;
                t16 = (XI_AT(-44) VCalibrate2_fn_10181290((struct o_10181290_0 *)g_10631f24, 0x42480000u, &l_10, t15, edx, xi_as_f32((uint32_t)loc_8), pnx_st, pnx_top, pnx_fcw, out_ecx));
                eax = t16;
            E_100b5ef6:;
            }
        E_100b5f25:;
            if (((uint8_t)eax) == 1u)
            {
            E_100b5f29:;
                d19 = (double)l_10;
                self->f_260->a_0[81] = (float)((float)d19);
            }
        }
    E_100b5f39:;
        *out_edx = self->f_2_2;
        t20 = self->f_2_2;
        {
            pnx_callee_eax = (*out_eax);
            (XiEvent_update_event_position(-24, 0x0u, g_10480af0.a_0[(int32_t)t20], reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_fswx, reg_ebp, reg_ebx, (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
        }
        t21 = (*out_edx);
        edx = t21;
    E_100b5f4b:;
        (XI_AT(-24) XiAtelBuff_ReqExecHitCheck((struct o_1008f2a0_0 *)g_10480af0.a_0[self->f_2_2], out_edx));
    }
E_100b5f5d:;
    t22 = self->f_256;
    self->f_256 = (uint16_t)((uint16_t)(t22 + 9u));
    *out_esi = l_14.f_0;
    *out_edi = in_edi;
    return;
}

#undef XiEvent_update_event_position
#undef VCalibrate2_fn_10181300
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
#define XiEvent_CodeSetEventPosAndDir(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a10) XiEvent_CodeSetEventPosAndDir(((a0) == 0x100b5dddu ? 1u : (a0) == 0x100b5e00u ? 2u : (a0) == 0x100b5e23u ? 3u : (a0) == 0x100b5e46u ? 4u : (a0) == 0x100b5e7bu ? 5u : (a0) == 0x100b5ea3u ? 6u : (a0) == 0x100b5ec4u ? 7u : (a0) == 0x100b5ef6u ? 8u : (a0) == 0x100b5ef8u ? 9u : (a0) == 0x100b5f25u ? 10u : (a0) == 0x100b5f29u ? 11u : (a0) == 0x100b5f39u ? 12u : (a0) == 0x100b5f4bu ? 13u : (a0) == 0x100b5f5du ? 14u : 0u), (struct o_100b5dd0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_100b5dd0_1 *)(uintptr_t)(a9), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
