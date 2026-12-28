/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10196920 */
#define XI_TYPED
#include "FsMainConfigMenu_FsMainConfigMenu_OnDrawCalc_10196920.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "FsMainConfigMenu_OnDrawCalc_shared_step_101bcb80.h"

/* not converted yet: CTkMenuCtrlData_GetButtonStatus */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_GetButtonStatus_10118bc0.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_GetButtonStatus(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_GetButtonStatus)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define CTkMenuCtrlData_GetButtonStatus(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_GetButtonStatus)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t CTkMenuCtrlData_GetButtonStatus(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuCtrlData_GetButtonStatus(sp, ...) (CTkMenuCtrlData_GetButtonStatus)(__VA_ARGS__)
#endif
void FsMainConfigMenu_FsMainConfigMenu_OnDrawCalc(uint32_t pnx_entry, struct o_10145810_0 *self, uintptr_t in_edx, uint32_t in_esi, struct o_10145810_0 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            self = ((struct o_10145810_0 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1019692c;
        case 2:
            eax = (uint32_t)(*out_eax);
            self = ((struct o_10145810_0 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10196933;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10145810_0 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10196941;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10145810_0 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1019694b;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10145810_0 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1019695b;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10145810_0 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10196965;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10145810_0 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10196971;
        default:
            break;
    }
E_10196920:;
    if (g_10456a7c == 0)
    {
        eax = g_10456a7c;
        edx = (uint32_t)in_edx;
        goto L_10196971;
    }
E_1019692c:;
    if (self->a_0[2].f_0 == 0)
    {
        eax = self->a_0[2].f_0;
        edx = in_edx;
        goto L_10196971;
    }
    eax = self->a_0[2].f_0;
E_10196933:;
    *out_eax = eax;
    t1 = FsMainConfigMenu_OnDrawCalc_shared_step();
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        ecx = self->a_0[2].f_0;
        edx = t2;
        goto L_1019695b;
    }
    eax = t1;
    ecx = self->a_0[2].f_0;
    edx = t2;
E_10196941:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t3 = CTkMenuCtrlData_GetButtonStatus(-12, ecx, 0xdu, 0u, edx, 0u, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t4 = (*out_edx);
    if (t3 == 5u)
    {
        eax = t3;
        edx = t4;
        goto L_10196971;
    }
    eax = t3;
    edx = t4;
E_1019694b:;
    *out_eax = eax;
    *out_edx = edx;
    t5 = ((XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[2].f_0, 5u, 0xdu, 0u, edx, 0u, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
    t6 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t6;
    return;
L_1019695b:;
E_1019695b:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t7 = CTkMenuCtrlData_GetButtonStatus(-12, ecx, 0xdu, 0u, edx, 0u, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t8 = (*out_edx);
    if (t7 == 0xbu)
    {
        eax = t7;
        edx = t8;
    }
    else
    {
        eax = t7;
        edx = t8;
    E_10196965:;
        *out_eax = eax;
        *out_edx = edx;
        t9 = ((XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[2].f_0, 0xbu, 0xdu, 0u, edx, 0u, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
L_10196971:;
E_10196971:;
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}

#undef CTkMenuCtrlData_GetButtonStatus
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMainConfigMenu_FsMainConfigMenu_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) FsMainConfigMenu_FsMainConfigMenu_OnDrawCalc(((a0) == 0x1019692cu ? 1u : (a0) == 0x10196933u ? 2u : (a0) == 0x10196941u ? 3u : (a0) == 0x1019694bu ? 4u : (a0) == 0x1019695bu ? 5u : (a0) == 0x10196965u ? 6u : (a0) == 0x10196971u ? 7u : 0u), (struct o_10145810_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (struct o_10145810_0 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
