/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10238a10 */
#define XI_TYPED
#include "LobbyUiSubA_OnKey_step_EnableDrawButtonALL_10238a10.h"

/* not converted yet: CTkMoneyCtrl_fn_10037b90 */
#ifdef XI_JUDGE32
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#define CTkMoneyCtrl_fn_10037b90(a0, a1, a2, a4, a5, a6, a7, a8) (CTkMoneyCtrl_fn_10037b90)((struct CTkMoneyCtrl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
extern void CTkMoneyCtrl_fn_10037b90(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: SetMusicTrackVolume_B */
#ifdef XI_JUDGE32
#include "SetMusicTrackVolume_B_10037bf0.h"
#define SetMusicTrackVolume_B(a0, a1, a2, a4, a5, a6, a7, a8) (SetMusicTrackVolume_B)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
extern void SetMusicTrackVolume_B(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: CTkMenuCtrlData_DisableDrawButton */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#define CTkMenuCtrlData_DisableDrawButton(a0, a1, a2, a3, a5) (CTkMenuCtrlData_DisableDrawButton)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5))
#else
extern void CTkMenuCtrlData_DisableDrawButton(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: CTkMenuCtrlData_EnableDrawButtonALL */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_EnableDrawButtonALL_1011a400.h"
#define CTkMenuCtrlData_EnableDrawButtonALL(a0, a1, a2, a3, a5, a6) (CTkMenuCtrlData_EnableDrawButtonALL)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
extern void CTkMenuCtrlData_EnableDrawButtonALL(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: CIwPassMenu_wraps_GetCurPos */
#ifdef XI_JUDGE32
#include "CIwPassMenu_wraps_GetCurPos_1023da70.h"
#define CIwPassMenu_wraps_GetCurPos(a0, a1, a3, a4) ((uintptr_t)(uint32_t)(CIwPassMenu_wraps_GetCurPos)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t CIwPassMenu_wraps_GetCurPos(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
uint32_t LobbyUiSubA_OnKey_step_EnableDrawButtonALL(struct o_10238a10_0 *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edi = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t2;
    struct o_10238a10_t3 *t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    struct o_10238a10_v30 *t8;
    uintptr_t t9;
    if (self->f_14 == 1u)
    {
        eax = in_eax;
        goto L_10238a8d;
    }
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_10238a64;
    }
    if (((uint32_t)((int16_t)arg1)) != 6u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 6u;
        goto L_10238a8d;
    }
    if (g_10668fc4->f_8 == 0)
    {
        eax = (uintptr_t)g_10668fc4;
        ecx = (uintptr_t)g_10668fc4->f_8;
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)g_10668fc4;
        ecx = (uintptr_t)g_10668fc4->f_8;
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = (CTkMenuCtrlData_EnableDrawButtonALL((uintptr_t)((struct o_10238a10_t3 *)ecx), eax, 0u, edx, &pnx_callee_edi, out_edx), 0u);
        t2 = (*out_edx);
        *out_ecx = (uintptr_t)g_10668fc4->f_8;
        *out_edx = t2;
        t3 = g_10668fc4->f_8;
        t4 = (CTkMenuCtrlData_DisableDrawButton((uintptr_t)((struct o_10238a10_t3 *)(*out_ecx)), 2u, 0u, edx, out_edx), 0u);
        t5 = (uintptr_t)((struct o_10238a10_t3 *)(*out_ecx));
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
    }
    self->f_3c = 0xffffffffu;
    self->f_14 = 1u;
    *out_eax = eax;
    t7 = (SetMusicTrackVolume_B(ecx, edx, 0u, &pnx_callee_st, &pnx_callee_top, 0u, out_ecx, out_edx), 0u);
    return (t7 & 0xffffff00u) | 1u;
L_10238a64:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 5u;
    *out_edx = in_edx;
    t8 = g_1066901c;
    t9 = CIwPassMenu_wraps_GetCurPos((uintptr_t)t8, edx, out_eax, out_edx);
    t10 = (uint32_t)(*out_ecx);
    t11 = (*out_edx);
    if (t9 == 0)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        goto L_10238a82;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
    if (((int32_t)(*((uint32_t *)eax))) >= 0)
    {
        goto L_10238a82;
    }
    self->f_18 = 1u;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10238a82:;
    self->f_3c = 1u;
    self->f_14 = 1u;
    *out_eax = eax;
    t12 = (CTkMoneyCtrl_fn_10037b90(ecx, edx, 0u, &pnx_callee_st, &pnx_callee_top, 0u, out_ecx, out_edx), 0u);
    eax = t12;
L_10238a8d:;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LobbyUiSubA_OnKey_step_EnableDrawButtonALL(a0, a1, a2, a3, a4, a5, a6, a7) LobbyUiSubA_OnKey_step_EnableDrawButtonALL((struct o_10238a10_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
