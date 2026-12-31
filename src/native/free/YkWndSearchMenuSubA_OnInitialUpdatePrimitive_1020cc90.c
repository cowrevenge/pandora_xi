/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020cc90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuSubA_OnInitialUpdatePrimitive_1020cc90.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuCtrlData_SetButtonHelpString_1011adb0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "gcConfFlagGet_100e47c0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

uint32_t YkWndSearchMenuSubA_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = menu_fulllog_fn_101cc4f0();
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = gcConfFlagGet(8u);
    t5 = (*out_edx);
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
        pnx_esp = pnx_sp0_src - 0x8u;
        t7 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t6), 5u, 1u, 0u, edx, esi, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        *out_edx = t9;
        t10 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x41cu, 0u, pnx_esp, 0xeu, 0x41cu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t11 = (*out_edx);
        *out_edi = (uint32_t)(uintptr_t)(self);
        *out_edx = t11;
        t12 = (CTkMenuCtrlData_SetButtonHelpString((uint32_t)(uintptr_t)(xi_ld32(self + (8))), 1u, t10, 0u, 0u, 0u, 0u, 0u, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    }
L_1020ccf4: ;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}
