/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013c180 */
#define XI_TYPED
#include "CTkItemInfo_SetLines_1013c180.h"
#include "UI_DockReset_1015f760.h"

/* not converted yet: CTkMenuCtrlData_RestoreWindow */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_RestoreWindow_1011a8f0.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_RestoreWindow(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_RestoreWindow)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define CTkMenuCtrlData_RestoreWindow(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_RestoreWindow)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t CTkMenuCtrlData_RestoreWindow(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuCtrlData_RestoreWindow(sp, ...) (CTkMenuCtrlData_RestoreWindow)(__VA_ARGS__)
#endif
/* not converted yet: CTkItemInfo_OnInitialUpdatePrimitive */
#ifdef XI_JUDGE32
#include "CTkItemInfo_OnInitialUpdatePrimitive_1013e590.h"
#ifdef XI_STACK
#define CTkItemInfo_OnInitialUpdatePrimitive(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(CTkItemInfo_OnInitialUpdatePrimitive)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7)))
#else
#define CTkItemInfo_OnInitialUpdatePrimitive(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(CTkItemInfo_OnInitialUpdatePrimitive)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t CTkItemInfo_OnInitialUpdatePrimitive(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define CTkItemInfo_OnInitialUpdatePrimitive(sp, ...) (CTkItemInfo_OnInitialUpdatePrimitive)(__VA_ARGS__)
#endif
void CTkItemInfo_SetLines(uint32_t pnx_entry, struct o_1013c180_1 *self, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, struct o_1013c180_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4;
            *out_edi = l_8.f_0;
            *out_esi = l_4;
            goto E_1013c192;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4;
            *out_edi = l_8.f_0;
            *out_esi = l_4;
            goto E_1013c197;
        case 3:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4;
            *out_edi = l_8.f_0;
            *out_esi = l_4;
            goto E_1013c19e;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4;
            *out_edi = l_8.f_0;
            *out_esi = l_4;
            goto E_1013c1a3;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4;
            *out_edi = l_8.f_0;
            *out_esi = l_4;
            goto E_1013c1a8;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4;
            *out_edi = l_8.f_0;
            *out_esi = l_4;
            goto E_1013c1cb;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4;
            *out_edi = l_8.f_0;
            *out_esi = l_4;
            goto E_1013c1e3;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4;
            *out_edi = l_8.f_0;
            *out_esi = l_4;
            goto E_1013c1eb;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4;
            *out_edi = l_8.f_0;
            *out_esi = l_4;
            goto E_1013c203;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4;
            *out_edi = l_8.f_0;
            *out_esi = l_4;
            goto E_1013c210;
        default:
            break;
    }
    if (arg1 == self->f_36c)
    {
        goto L_1013c210;
    }
E_1013c192:;
    if (((int32_t)arg1) >= 3)
    {
    E_1013c19e:;
        if (((int32_t)arg1) < 13)
        {
            edi = arg1;
        }
        else
        {
        E_1013c1a3:;
            edi = 0xcu;
        }
    }
    else
    {
    E_1013c197:;
        edi = 3u;
    }
E_1013c1a8:;
    *out_eax = self->f_0;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = XI_CALL_AT(-8, (uintptr_t)((struct o_10055780_v86 *)t1)->f_48, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t3 = (*out_edx);
    t4 = (((uint32_t)edi * 0x20u) + (uint32_t)t2) - 0x60u;
    *out_edx = t3;
    {
        pnx_callee_eax = (*out_eax);
        CTkMenuCtrlData_RestoreWindow(-16, 0x0u, (uintptr_t)self->f_8, t4, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), reg_ebp, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t5 = (*out_edx);
    if ((((uint32_t)self->f_8->f_34 >> 8u) & 0x10u) == 0u)
    {
        eax = (uintptr_t)self->f_8;
        ecx = self->f_8->f_34;
        edx = t5;
        goto L_1013c1e3;
    }
    eax = (uintptr_t)self->f_8;
    edx = t5;
E_1013c1cb:;
    (XI_AT(-20) UI_DockReset((struct o_1015f760_0 *)(&g_10621838), 0u, (struct o_1015e530_v256 *)eax, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx));
    self->f_36c = edi;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1013c1e3:;
E_1013c1e3:;
    if (((uint32_t)ecx & 0x10000000u) == 0u)
    {
        goto L_1013c203;
    }
E_1013c1eb:;
    (XI_AT(-20) UI_DockReset((struct o_1015f760_0 *)(&g_10621838), 3u, (struct o_1015e530_v256 *)eax, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx));
    self->f_36c = edi;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1013c203:;
E_1013c203:;
    ((uint32_t)CTkItemInfo_OnInitialUpdatePrimitive(-12, (uintptr_t)self, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), out_edx));
    self->f_36c = edi;
L_1013c210:;
E_1013c210:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef CTkMenuCtrlData_RestoreWindow
#undef CTkItemInfo_OnInitialUpdatePrimitive
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemInfo_SetLines(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a10) CTkItemInfo_SetLines(((a0) == 0x1013c192u ? 1u : (a0) == 0x1013c197u ? 2u : (a0) == 0x1013c19eu ? 3u : (a0) == 0x1013c1a3u ? 4u : (a0) == 0x1013c1a8u ? 5u : (a0) == 0x1013c1cbu ? 6u : (a0) == 0x1013c1e3u ? 7u : (a0) == 0x1013c1ebu ? 8u : (a0) == 0x1013c203u ? 9u : (a0) == 0x1013c210u ? 10u : 0u), (struct o_1013c180_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_1013c180_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
