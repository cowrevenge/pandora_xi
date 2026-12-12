/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019d9e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsShortcutConfigMenu_OnDrawCalc_a_1019d9e0.h"
#include "CTkMenuCtrlData_GetButtonStatus_10118bc0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "FsMainConfigMenu_OnDrawCalc_shared_step_101bcb80.h"

void FsShortcutConfigMenu_OnDrawCalc_a(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld8(self + (36)) == 1u) goto L_1019d9ef;
    if (xi_ld8(self + (44)) != 1u)
    {
    ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        goto L_1019da09;
    }
L_1019d9ef: ;
    t1 = (in_eax & 0xffff0000u) | xi_ld16(self + (68));
    t2 = xi_ld32(self + (8));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t3 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10118db0u)(t1, 0u);
    t4 = machine_edx;
    *out_edi = t2;
    *out_edx = t4;
    ((uint32_t (*)(void))(uintptr_t)0x101186a0u)();
    t5 = in_ecx;
    t6 = machine_edx;
    ecx = t5;
    edx = t6;
L_1019da09: ;
    if ((XI_GLOBAL(uint32_t, 0x10456a7cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456a7cu));
        goto L_1019da57;
    }
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = xi_ld32(self + (8));
        goto L_1019da57;
    }
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    t7 = FsMainConfigMenu_OnDrawCalc_shared_step();
    t8 = machine_edx;
    if ((uint8_t)t7 == 0u)
    {
        ecx = xi_ld32(self + (8));
        edx = t8;
        goto L_1019da41;
    }
    ecx = xi_ld32(self + (8));
    edx = t8;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t9 = CTkMenuCtrlData_GetButtonStatus(XI_CAST(unsigned char *, ecx), 0xdu, eax, ecx, 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t10 = machine_edx;
    if (t9 == 5u)
    {
        eax = t9;
        edx = t10;
        goto L_1019da57;
    }
    eax = t9;
    edx = t10;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t11 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 0xdu, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t12 = machine_edx;
    *out_edi = in_edi;
    *out_edx = t12;
    return;
L_1019da41: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t13 = CTkMenuCtrlData_GetButtonStatus(XI_CAST(unsigned char *, ecx), 0xdu, eax, ecx, 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t14 = machine_edx;
    if (t13 == 0xbu)
    {
        eax = t13;
        edx = t14;
    }
    else
    {
        eax = t13;
        edx = t14;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t15 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 0xbu, 0xdu, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t16 = machine_edx;
        eax = t15;
        edx = t16;
    }
L_1019da57: ;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
