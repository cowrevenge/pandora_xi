/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101adf20 */
#define XI_TYPED
#include "FsShortcutManager_onKeyDown_101adf20.h"

/* not converted yet: CTkInputCtrl_fn_10123a70 */
#ifdef XI_JUDGE32
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#ifdef XI_STACK
#define CTkInputCtrl_fn_10123a70(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkInputCtrl_fn_10123a70)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define CTkInputCtrl_fn_10123a70(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkInputCtrl_fn_10123a70)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t CTkInputCtrl_fn_10123a70(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkInputCtrl_fn_10123a70(sp, ...) (CTkInputCtrl_fn_10123a70)(__VA_ARGS__)
#endif
/* not converted yet: FsShortcut_CanUseShortcut */
#ifdef XI_JUDGE32
#include "FsShortcut_CanUseShortcut_101ae010.h"
#ifdef XI_STACK
#define FsShortcut_CanUseShortcut(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(FsShortcut_CanUseShortcut)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define FsShortcut_CanUseShortcut(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(FsShortcut_CanUseShortcut)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t FsShortcut_CanUseShortcut(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsShortcut_CanUseShortcut(sp, ...) (FsShortcut_CanUseShortcut)(__VA_ARGS__)
#endif
uintptr_t FsShortcutManager_onKeyDown(uint32_t pnx_entry, struct o_101adf20_1 *self, uintptr_t arg1, uint32_t in_edx, uintptr_t in_esi, struct o_101adf20_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101adf39;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101adf4c;
        case 3:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101adf54;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101adf5f;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101adf64;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101adf7e;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101adf82;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101adf89;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101adfa7;
        default:
            break;
    }
E_101adf20:;
    t1 = self->f_4;
    *out_edx = in_edx;
    t2 = CTkInputCtrl_fn_10123a70(-24, 0x3fu, t1, 1u, (*out_edx), t1, 0xffffffffu, out_eax, out_ecx, out_edx);
    t3 = (*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        goto L_101adfa7;
    }
    eax = t2;
    edx = t3;
E_101adf39:;
    t4 = self->f_100;
    *out_eax = (uintptr_t)((struct o_101adf20_7 *)eax);
    *out_ecx = t4;
    *out_edx = edx;
    t5 = ((uint32_t)FsShortcut_CanUseShortcut(-12, 0x0u, t4, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (((uint8_t)t5) == 0u)
    {
        goto L_101adfa7;
    }
    ecx = t6;
    edx = t7;
E_101adf4c:;
    if (arg1 != 0)
    {
    E_101adf54:;
        *out_eax = arg1;
        *out_edx = edx;
        t8 = XI_CALL_AT(-4, (uintptr_t)arg1, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        if (t8 == 0xffffffffu)
        {
            goto L_101adf82;
        }
        eax = t8;
        ecx = t9;
        edx = t10;
    E_101adf5f:;
        if (eax != 1u)
        {
            goto L_101adf89;
        }
    E_101adf64:;
        t11 = self->f_104;
        t12 = self->f_105;
        self->f_104 = (uint8_t)((uint8_t)(t11 + 1u));
        if (((int8_t)(t11 + 1u)) >= ((int8_t)t12))
        {
            goto L_101adf82;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(t11 + 1u));
    E_101adf7e:;
        if (((int8_t)eax) < 2)
        {
            goto L_101adf89;
        }
    L_101adf82:;
    E_101adf82:;
        self->f_104 = (uint8_t)0u;
    }
L_101adf89:;
E_101adf89:;
    t13 = (uintptr_t)(&self->a_c[(int32_t)((uint32_t)((int8_t)self->f_104))]);
    *out_eax = (uintptr_t)(&self->a_0[(int32_t)((uint32_t)((int8_t)self->f_104))]);
    t14 = self->f_104;
    t15 = XI_CALL_AT(-4, (uintptr_t)self->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t13);
    *out_esi = in_esi;
    return t15;
L_101adfa7:;
E_101adfa7:;
    *out_esi = in_esi;
    return 0u;
    return eax;
}

#undef CTkInputCtrl_fn_10123a70
#undef FsShortcut_CanUseShortcut
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsShortcutManager_onKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) FsShortcutManager_onKeyDown(((a0) == 0x101adf39u ? 1u : (a0) == 0x101adf4cu ? 2u : (a0) == 0x101adf54u ? 3u : (a0) == 0x101adf5fu ? 4u : (a0) == 0x101adf64u ? 5u : (a0) == 0x101adf7eu ? 6u : (a0) == 0x101adf82u ? 7u : (a0) == 0x101adf89u ? 8u : (a0) == 0x101adfa7u ? 9u : 0u), (struct o_101adf20_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (struct o_101adf20_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
