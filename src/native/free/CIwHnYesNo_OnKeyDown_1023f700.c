/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023f700 */
#define XI_TYPED
#include "CIwHnYesNo_OnKeyDown_1023f700.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "SetMusicTrackVolume_B_10037bf0.h"

uintptr_t CIwHnYesNo_OnKeyDown(uint32_t pnx_entry, struct o_1023f700_1 *self, uint32_t arg1, uint32_t arg2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_1012f620_v20 *t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_1012f620_v20 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_1023f700_1 *)(*out_ecx));
            goto E_1023f70c;
        case 2:
            self = ((struct o_1023f700_1 *)(*out_ecx));
            goto E_1023f719;
        case 3:
            eax = (*out_eax);
            self = ((struct o_1023f700_1 *)(*out_ecx));
            edx = (*out_edx);
            goto E_1023f720;
        case 4:
            eax = (*out_eax);
            self = ((struct o_1023f700_1 *)(*out_ecx));
            edx = (*out_edx);
            goto E_1023f730;
        case 5:
            eax = (*out_eax);
            self = ((struct o_1023f700_1 *)(*out_ecx));
            goto E_1023f73b;
        case 6:
            eax = (*out_eax);
            self = ((struct o_1023f700_1 *)(*out_ecx));
            goto E_1023f755;
        case 7:
            eax = (*out_eax);
            self = ((struct o_1023f700_1 *)(*out_ecx));
            goto E_1023f75c;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_1023f771;
        default:
            break;
    }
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
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1023f720:;
E_1023f720:;
    t9 = ((uint32_t)((int16_t)arg2)) - 1u;
    t10 = self->f_30;
    self->f_2c = t9;
    if (((uint32_t)((int16_t)arg2)) - 1u == t10)
    {
        eax = t9;
        edx = t10;
        goto L_1023f771;
    }
    eax = t9;
    edx = t10;
E_1023f730:;
    self->f_30 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t11 = (XI_AT(-4) CTkMouse_fn_10037b30((void *)self, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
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
    t7 = (XI_AT(-4) CTkMoneyCtrl_fn_10037b90((void **)self, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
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
        t3 = (XI_AT(-4) SetMusicTrackVolume_B((void **)self, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
L_1023f771:;
E_1023f771:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwHnYesNo_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) CIwHnYesNo_OnKeyDown(((a0) == 0x1023f70cu ? 1u : (a0) == 0x1023f719u ? 2u : (a0) == 0x1023f720u ? 3u : (a0) == 0x1023f730u ? 4u : (a0) == 0x1023f73bu ? 5u : (a0) == 0x1023f755u ? 6u : (a0) == 0x1023f75cu ? 7u : (a0) == 0x1023f771u ? 8u : 0u), (struct o_1023f700_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
