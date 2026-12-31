/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023f700 */
#define XI_TYPED
#include "CIwHnYesNo_OnKeyDown_1023f700.h"

/* not converted yet: CTkMouse_fn_10037b30 */
#ifdef XI_JUDGE32
#include "CTkMouse_fn_10037b30_10037b30.h"
#ifdef XI_STACK
#define CTkMouse_fn_10037b30(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(CTkMouse_fn_10037b30)((struct CTkMouse *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define CTkMouse_fn_10037b30(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(CTkMouse_fn_10037b30)((struct CTkMouse *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t CTkMouse_fn_10037b30(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define CTkMouse_fn_10037b30(sp, ...) (CTkMouse_fn_10037b30)(__VA_ARGS__)
#endif
/* not converted yet: CTkMoneyCtrl_fn_10037b90 */
#ifdef XI_JUDGE32
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#ifdef XI_STACK
#define CTkMoneyCtrl_fn_10037b90(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(CTkMoneyCtrl_fn_10037b90)((struct CTkMoneyCtrl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define CTkMoneyCtrl_fn_10037b90(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(CTkMoneyCtrl_fn_10037b90)((struct CTkMoneyCtrl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t CTkMoneyCtrl_fn_10037b90(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define CTkMoneyCtrl_fn_10037b90(sp, ...) (CTkMoneyCtrl_fn_10037b90)(__VA_ARGS__)
#endif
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
uintptr_t CIwHnYesNo_OnKeyDown(uint32_t pnx_entry, struct o_1023f700_1 *self, uint32_t arg1, uint32_t arg2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx = (uint32_t)(*out_edx);
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_1014d220_v3 *t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_1014d220_v3 *t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            self = ((struct o_1023f700_1 *)(*out_ecx));
            goto E_1023f70c;
        case 2:
            self = ((struct o_1023f700_1 *)(*out_ecx));
            goto E_1023f719;
        case 3:
            eax = (uint32_t)(*out_eax);
            self = ((struct o_1023f700_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1023f720;
        case 4:
            eax = (uint32_t)(*out_eax);
            self = ((struct o_1023f700_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1023f730;
        case 5:
            eax = (uint32_t)(*out_eax);
            self = ((struct o_1023f700_1 *)(*out_ecx));
            goto E_1023f73b;
        case 6:
            eax = (uint32_t)(*out_eax);
            self = ((struct o_1023f700_1 *)(*out_ecx));
            goto E_1023f755;
        case 7:
            eax = (uint32_t)(*out_eax);
            self = ((struct o_1023f700_1 *)(*out_ecx));
            goto E_1023f75c;
        case 8:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_1023f771;
        default:
            break;
    }
E_1023f700:;
    if (self->f_18 == 1u)
    {
        eax = self->f_18;
        edx = 1u;
        goto L_1023f771;
    }
E_1023f70c:;
    if ((((uint32_t)((int16_t)arg1)) - 3u) > 6u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 3u;
        edx = 1u;
        goto L_1023f771;
    }
E_1023f719:;
    switch (((uint32_t)((int16_t)arg1)) - 3u)
    {
        case 0:
            ;
        case 1:
            ;
        case 6:
            goto L_1023f720;
        case 2:
            goto L_1023f73b;
        case 3:
            goto L_1023f755;
        case 4:
            ;
        case 5:
            eax = ((uint32_t)((int16_t)arg1)) - 3u;
            edx = 1u;
            goto L_1023f771;
        default:
            XI_TRAP(0x23f719u, "switch");
    }
    return 0;
L_1023f720:;
E_1023f720:;
    t9 = ((uint32_t)((int16_t)arg2)) - 1u;
    t10 = self->f_30;
    self->f_2c = t9;
    if ((((uint32_t)((int16_t)arg2)) - 1u) == t10)
    {
        eax = t9;
        edx = t10;
        goto L_1023f771;
    }
    eax = t9;
    edx = t10;
E_1023f730:;
    self->f_30 = (uint32_t)eax;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t11 = CTkMouse_fn_10037b30(-4, (uintptr_t)self, edx, 0u, pnx_callee_st, &pnx_callee_top, 0u, out_ecx, out_edx);
    t12 = (*out_edx);
    *out_edx = t12;
    return t11;
L_1023f73b:;
E_1023f73b:;
    t5 = self->f_8;
    self->f_18 = 1u;
    t5->f_5d = (uint8_t)1u;
    t6 = ((uint32_t)((int16_t)arg2)) - 1u;
    self->f_2c = t6;
    *out_eax = (uintptr_t)t5;
    *out_edx = t6;
    t7 = CTkMoneyCtrl_fn_10037b90(-4, (uintptr_t)self, edx, 0u, pnx_callee_st, &pnx_callee_top, 0u, out_ecx, out_edx);
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
L_1023f755:;
E_1023f755:;
    if (self->f_14 != 0u)
    {
        eax = self->f_14;
        edx = 1u;
    }
    else
    {
    E_1023f75c:;
        t2 = self->f_8;
        self->f_18 = 1u;
        t2->f_5d = (uint8_t)1u;
        self->f_2c = 0xffffffffu;
        *out_eax = (uintptr_t)t2;
        *out_edx = 1u;
        t3 = SetMusicTrackVolume_B(-4, (uintptr_t)self, edx, 0u, pnx_callee_st, &pnx_callee_top, 0u, out_ecx, out_edx);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
L_1023f771:;
E_1023f771:;
    *out_edx = edx;
    return eax;
}

#undef CTkMouse_fn_10037b30
#undef CTkMoneyCtrl_fn_10037b90
#undef SetMusicTrackVolume_B

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwHnYesNo_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) CIwHnYesNo_OnKeyDown(((a0) == 0x1023f70cu ? 1u : (a0) == 0x1023f719u ? 2u : (a0) == 0x1023f720u ? 3u : (a0) == 0x1023f730u ? 4u : (a0) == 0x1023f73bu ? 5u : (a0) == 0x1023f755u ? 6u : (a0) == 0x1023f75cu ? 7u : (a0) == 0x1023f771u ? 8u : 0u), (struct o_1023f700_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
