/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020cc90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuSubA_OnInitialUpdatePrimitive_1020cc90.h"
#include "CTkMenuCtrlData_SetButtonHelpString_1011adb0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "gcConfFlagGet_100e47c0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

void YkWndSearchMenuSubA_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = menu_fulllog_fn_101cc4f0();
    t2 = in_ecx;
    t3 = machine_edx;
    *out_edx = t3;
    t4 = gcConfFlagGet(8u);
    t5 = machine_edx;
    if ((uint8_t)t4 != 0u)
    {
        eax = t4;
        edx = t5;
    }
    else
    {
        edx = t5;
        esi = t1;
        if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
            goto L_1020ccbb;
        }
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        if (xi_ld8(XI_PTR(unsigned char *, eax) + (265708)) >= 6u) goto L_1020ccf4;
L_1020ccbb: ;
        if (esi == 0u) goto L_1020ccce;
        if ((xi_ld32(XI_PTR(unsigned char *, esi) + (296)) >> 0xbu & 7u) >= 3u)
        {
            eax = (xi_ld32(XI_PTR(unsigned char *, esi) + (296)) >> 0xbu & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, esi) + (296)) >> 0xbu & 7u);
            goto L_1020ccf4;
        }
        eax = (xi_ld32(XI_PTR(unsigned char *, esi) + (296)) >> 0xbu & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, esi) + (296)) >> 0xbu & 7u);
L_1020ccce: ;
        *out_eax = eax;
        *out_edx = edx;
        t6 = xi_ld32(self + (8));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t7 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t6), 5u, 1u, eax, t6, 0u, edx, esi, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t8 = in_ecx;
        t9 = machine_edx;
        *out_edx = t9;
        t10 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xeu, 0x41cu);
        t11 = machine_edx;
        *out_edi = (uint32_t)(uintptr_t)(self);
        *out_edx = t11;
        t12 = (CTkMenuCtrlData_SetButtonHelpString((uint32_t)(uintptr_t)(xi_ld32(self + (8))), 1u, t10, 0u, 0u, eax, 0u, 0u, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, edx, esi, 0u, 0u, 0u, 0u), 0u);
        t13 = machine_edx;
        eax = t12;
        edx = t13;
    }
L_1020ccf4: ;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
