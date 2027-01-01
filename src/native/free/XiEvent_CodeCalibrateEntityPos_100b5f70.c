/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b5f70 */
#define XI_TYPED
#include "XiEvent_CodeCalibrateEntityPos_100b5f70.h"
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
/* not converted yet: XiEvent_XiEvent_get_operand_value */
#ifdef XI_JUDGE32
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#define XiEvent_XiEvent_get_operand_value(a0, a1, a2) (XiEvent_XiEvent_get_operand_value)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void XiEvent_XiEvent_get_operand_value(uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: XiEvent_GetActorIndex */
#ifdef XI_JUDGE32
#include "XiEvent_GetActorIndex_100afb00.h"
#ifdef XI_STACK
#define XiEvent_GetActorIndex(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(XiEvent_GetActorIndex)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define XiEvent_GetActorIndex(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(XiEvent_GetActorIndex)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t XiEvent_GetActorIndex(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_GetActorIndex(sp, ...) (XiEvent_GetActorIndex)(__VA_ARGS__)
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
void XiEvent_CodeCalibrateEntityPos(uint32_t pnx_entry, struct o_100afcf0_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebp, struct o_100afcf0_0 *machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    uintptr_t l_10;
    struct o_10010020_4 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10010020_4 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    double d11;
    double d14;
    double d16;
    double d8;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t15;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t4;
    struct o_100b5f70_v91 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            *out_ebp = l_14.f_0;
            *out_edi = l_18.f_0;
            goto E_100b5f9a;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            *out_ebp = l_14.f_0;
            *out_edi = l_18.f_0;
            goto E_100b5fb3;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            *out_ebp = l_14.f_0;
            *out_edi = l_18.f_0;
            goto E_100b5fc1;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100b606d;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100b6078;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100b60be;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100b60ca;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100b610b;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100b6115;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_100b612e;
        default:
            break;
    }
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_edi;
    l_1c.f_0 = (uintptr_t)(&l_10);
    l_20.f_0 = (uintptr_t)(&l_4);
    l_24.f_0 = 1u;
    *out_eax = (uintptr_t)(&l_10);
    *out_edx = in_edx;
    t1 = (XiEvent_XiEvent_get_operand_value((uintptr_t)self, 1u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    l_24.f_0 = t1;
    t3 = ((uint32_t)XiEvent_GetActorIndex(-40, 0x0u, (uintptr_t)self, t1, (uintptr_t)(&l_4), (uintptr_t)(&l_10), t2, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi));
    t4 = (*out_edx);
    if (((uint8_t)t3) != 1u)
    {
        esi = in_esi;
        loc_14 = in_ebp;
        loc_18 = in_edi;
    }
    else
    {
        edx = t4;
    E_100b5f9a:;
        if (g_10480af0.a_0[(uint16_t)l_10] == 0)
        {
            esi = in_esi;
            loc_14 = in_ebp;
            loc_18 = in_edi;
        }
        else
        {
            eax = g_10480af0.a_0[(uint16_t)l_10];
            ebp = (uint16_t)l_10;
        E_100b5fb3:;
            if (((struct o_10096640_v1072 *)eax)->f_d4 == 0u)
            {
                esi = in_esi;
                loc_14 = in_ebp;
                loc_18 = in_edi;
            }
            else
            {
                eax = ((struct o_10096640_v1072 *)eax)->f_d4;
            E_100b5fc1:;
                l_1c.f_0 = in_esi;
                l_20.f_0 = 5u;
                *out_eax = (uintptr_t)((struct o_100b5f70_v79 *)eax);
                *out_edx = edx;
                t5 = ((struct o_100b5f70_v79 *)eax)->f_260;
                {
                    pnx_callee_eax = (*out_eax);
                    reg_ecx = (uintptr_t)self;
                    t6 = ((XI_AT(-36) XiEvent_getwork(5u, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
                }
                t7 = (*out_edx);
                l_c.f_0 = t6;
                l_20.f_0 = 7u;
                d8 = xi_fr(pnx_fcw, ((double)((int32_t)t6)) * ((double)g_1032a22c));
                t5->f_140 = (float)((float)d8);
                *out_edx = t7;
                {
                    pnx_callee_eax = (*out_eax);
                    reg_ecx = (uintptr_t)self;
                    t9 = ((XI_AT(-36) XiEvent_getwork(7u, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
                }
                t10 = (*out_edx);
                l_c.f_0 = t9;
                l_20.f_0 = 9u;
                d11 = xi_fr(pnx_fcw, ((double)((int32_t)t9)) * ((double)g_1032a22c));
                t5->f_148 = (float)((float)d11);
                *out_edx = t10;
                {
                    pnx_callee_eax = (*out_eax);
                    reg_ecx = (uintptr_t)self;
                    t12 = ((XI_AT(-36) XiEvent_getwork(9u, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
                }
                t13 = (*out_edx);
                l_c.f_0 = t12;
                l_20.f_0 = 0xbu;
                d14 = xi_fr(pnx_fcw, ((double)((int32_t)t12)) * ((double)g_1032a22c));
                t5->f_144 = (float)((float)d14);
                {
                    pnx_callee_eax = (*out_eax);
                    reg_ecx = (uintptr_t)self;
                    t15 = ((XI_AT(-36) XiEvent_getwork(0xbu, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
                }
                l_c.f_0 = t15;
                d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t15)) * ((double)g_10329d2c)) * ((double)g_10330250));
                t5->f_154 = (float)((float)d16);
                t17 = ((struct o_10077cf0_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)ebp)])->f_120_4;
                if (((((uint32_t)((struct o_10077cf0_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)ebp)])->f_128 >> 0xeu) | ((uint32_t)t17 >> 0x15u)) | ((uint32_t)t17 >> 0x14u)) & 1u)
                {
                    eax = (uint32_t)t17 >> 0x15u;
                    edx = (((uint32_t)((struct o_10077cf0_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)ebp)])->f_128 >> 0xeu) & 0xffffff00u) | ((uint8_t)((((uint32_t)((struct o_10077cf0_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)ebp)])->f_128 >> 0xeu) | ((uint32_t)t17 >> 0x15u)) | ((uint32_t)t17 >> 0x14u)));
                }
                else
                {
                    esi = (uintptr_t)t5;
                E_100b606d:;
                    if (ebp != (uint32_t)((int16_t)g_10485f7a.f_0_2))
                    {
                    E_100b60ca:;
                        t24 = ((struct o_100b5f70_v134 *)esi)->f_148;
                        l_4.f_0 = t24;
                        t25 = ((struct o_100b5f70_v134 *)esi)->f_144;
                        l_8.f_0 = t25;
                        t26 = ((struct o_100b5f70_v134 *)esi)->f_140;
                        l_c.f_0 = t26;
                        l_20.f_0 = (uintptr_t)(&l_10);
                        l_24.f_0 = t24;
                        l_28.f_0 = t25;
                        l_2c.f_0 = (uint32_t)t26;
                        *out_eax = t25;
                        *out_edx = t24;
                        t27 = VCalibrate2_fn_10181300(-48, g_10631f24, (uintptr_t)(&l_10), t26, t24, reg_ebx, (*out_edi), (*out_edx), (*out_esi), xi_as_f32(t25), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &reg_ecx, out_edx);
                        t28 = (*out_edx);
                        if (((uint8_t)t27) != 1u)
                        {
                            eax = t27;
                            edx = t28;
                        }
                        else
                        {
                            eax = t27;
                        E_100b610b:;
                            t29 = l_10;
                            ((struct o_100b5f70_v160 *)esi)->f_144 = t29;
                            edx = t29;
                        }
                    }
                    else
                    {
                    E_100b6078:;
                        t18 = ((struct o_100b5f70_v163 *)esi)->f_148;
                        l_c.f_0 = t18;
                        t19 = ((struct o_100b5f70_v163 *)esi)->f_144;
                        l_8.f_0 = t19;
                        t20 = ((struct o_100b5f70_v163 *)esi)->f_140;
                        l_4.f_0 = t20;
                        l_20.f_0 = (uintptr_t)(&l_10);
                        l_24.f_0 = 0x42480000u;
                        l_28.f_0 = (uint32_t)t18;
                        l_2c.f_0 = t19;
                        l_30.f_0 = (uint32_t)t20;
                        *out_eax = t18;
                        *out_edx = t20;
                        t21 = (XI_AT(-52) VCalibrate2_fn_10181290((struct o_10181290_0 *)g_10631f24, 0x42480000u, (float *)(&l_10), t20, t18, xi_as_f32(t19), pnx_st, pnx_top, pnx_fcw, &reg_ecx));
                        t22 = (uint32_t)(*out_edx);
                        if (((uint8_t)t21) != 1u)
                        {
                            eax = t21;
                            edx = t22;
                        }
                        else
                        {
                            edx = t22;
                        E_100b60be:;
                            t23 = l_10;
                            ((struct o_100b5f70_v160 *)esi)->f_144 = t23;
                            eax = t23;
                        }
                    }
                }
            E_100b6115:;
                *out_eax = eax;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t30 = (XiEvent_update_event_position(-32, 0x0u, g_10480af0.a_0[(int32_t)((uint32_t)ebp)], (*out_ebp), reg_ebx, (*out_edi), (*out_esi), in_fswx, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
                }
                t31 = (*out_edx);
                (XI_AT(-32) XiAtelBuff_ReqExecHitCheck((struct o_1008f2a0_0 *)g_10480af0.a_0[(int32_t)((uint32_t)ebp)], out_edx));
                esi = l_1c.f_0;
                loc_14 = l_14.f_0;
                loc_18 = l_18.f_0;
            }
        }
    }
E_100b612e:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 0xdu));
    *out_esi = esi;
    *out_edi = loc_18;
    *out_ebp = loc_14;
    return;
}

#undef XiEvent_update_event_position
#undef XiEvent_XiEvent_get_operand_value
#undef XiEvent_GetActorIndex
#undef VCalibrate2_fn_10181300
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeCalibrateEntityPos(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a11) XiEvent_CodeCalibrateEntityPos(((a0) == 0x100b5f9au ? 1u : (a0) == 0x100b5fb3u ? 2u : (a0) == 0x100b5fc1u ? 3u : (a0) == 0x100b606du ? 4u : (a0) == 0x100b6078u ? 5u : (a0) == 0x100b60beu ? 6u : (a0) == 0x100b60cau ? 7u : (a0) == 0x100b610bu ? 8u : (a0) == 0x100b6115u ? 9u : (a0) == 0x100b612eu ? 10u : 0u), (struct o_100afcf0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_100afcf0_0 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
