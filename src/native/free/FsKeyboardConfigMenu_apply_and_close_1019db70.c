/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019db70 */
#define XI_TYPED
#include "FsKeyboardConfigMenu_apply_and_close_1019db70.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "YmMusicServer_Read_wrapper_10245570.h"
#include "gamepad_config_window_resume_wrapper_101bcb60.h"

/* not converted yet: SetMusicTrackVolume_B */
#ifdef XI_JUDGE32
#include "SetMusicTrackVolume_B_10037bf0.h"
#ifdef XI_STACK
#define SetMusicTrackVolume_B(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(SetMusicTrackVolume_B)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define SetMusicTrackVolume_B(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(SetMusicTrackVolume_B)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t SetMusicTrackVolume_B(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define SetMusicTrackVolume_B(sp, ...) (SetMusicTrackVolume_B)(__VA_ARGS__)
#endif
void FsKeyboardConfigMenu_apply_and_close(struct o_1019db70_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t edx = (*out_edx);
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    struct o_10197470_v444 *t9;
    if (((uint16_t)arg1) != 5u)
    {
        goto L_1019dc1c;
    }
    if ((((uint32_t)((int16_t)arg2)) - 1u) > 0xcu)
    {
        goto L_1019dc2e;
    }
    switch ((uint32_t)(((uint32_t)((int16_t)arg2)) - 1u))
    {
        case 0:
            edx = 0u;
            goto L_1019dba0;
        case 1:
            edx = 1u;
            goto L_1019dbd2;
        case 2:
            edx = 2u;
            goto L_1019dbe5;
        case 3:
            goto L_1019dbc6;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            edx = 4u;
            goto L_1019dbf8;
        case 12:
            edx = 5u;
            goto L_1019dc13;
        default:
            XI_TRAP(0x19db99u, "switch");
    }
    return;
L_1019dba0:;
    t7 = self->f_28;
    self->f_24 = (uint8_t)1u;
    self->f_40 = t7;
L_1019dbaa:;
    self->f_8->f_62 = (uint8_t)0u;
    t8 = (uint32_t)((int16_t)self->f_8->f_4c);
    t9 = self->f_8;
    self->f_44 = t8;
    t9->f_85 = (uint8_t)0u;
    return;
L_1019dbc6:;
    t6 = self->f_30;
    self->f_2c = (uint8_t)1u;
    self->f_40 = t6;
    edx = t6;
    goto L_1019dbaa;
L_1019dbd2:;
    *out_eax = ((XI_AT(-16) FsConfig_setConfigValue(0xacu, 0u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    return;
L_1019dbe5:;
    *out_eax = ((XI_AT(-16) FsConfig_setConfigValue(0xacu, 1u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    return;
L_1019dbf8:;
    t2 = ((uint32_t)((int16_t)arg2)) - 5u;
    *out_ecx = (uintptr_t)self;
    *out_edx = edx;
    t3 = ((XI_AT(-16) FsConfig_setConfigValue(0xafu, t2, out_eax, out_ecx, out_edx)), (*out_eax));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    *out_eax = ((XI_AT(-20) YmMusicServer_Read_wrapper(t2, out_eax, out_ecx, out_edx)), (*out_eax));
    return;
L_1019dc13:;
    *out_eax = (XI_AT(-8) gamepad_config_window_resume_wrapper(0u, 0u, 0u, 0u, 0u, out_edx));
    return;
L_1019dc1c:;
    if (((uint16_t)arg1) == 6u)
    {
        self->f_20 = 1u;
        *out_eax = SetMusicTrackVolume_B(-8, (uintptr_t)self, edx, 0u, pnx_callee_st, &pnx_callee_top, 0u, out_ecx, out_edx);
    }
L_1019dc2e:;
    return;
}

#undef SetMusicTrackVolume_B

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsKeyboardConfigMenu_apply_and_close(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) FsKeyboardConfigMenu_apply_and_close((struct o_1019db70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
