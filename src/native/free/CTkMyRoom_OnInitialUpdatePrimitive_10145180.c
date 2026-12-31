/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10145180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMyRoom_OnInitialUpdatePrimitive_10145180.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuCtrlData_SetButtonHelpString_1011adb0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "gcConfInvisGet_101cc0a0.h"
#include "gm_debug_prefix_wrapper_10097b40.h"
#include "myroom_has_no_located_furniture_101cc1c0.h"

uint32_t CTkMyRoom_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        edx = in_edx;
        goto L_101451a5;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (gcConfInvisGet(out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_101451a7;
    }
    edx = t3;
    t4 = xi_ld32(self + (8));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t4, 1u, t4, (*out_edx), (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
L_101451a5: ;
    *out_edx = edx;
    return eax;
L_101451a7: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t7 = (gm_debug_prefix_wrapper(out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t8 = (*out_edx);
    if ((uint8_t)t7 != 0u)
    {
        eax = t7;
        edx = t8;
    }
    else
    {
        eax = t7;
        edx = t8;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t9 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 4u, 0u, edx, 0u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t11 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 5u, 0u, edx, 0u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 6u, 0u, edx, 0u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t14 = (*out_edx);
    *out_edx = t14;
    t15 = xi_ld32(self + (8));
    t16 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t15), 5u, 7u, 0u, edx, 0u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    *out_edx = t18;
    t19 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x2bu, 0u, pnx_esp, 0xeu, 0x2bu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t20 = (*out_edx);
    *out_edx = t20;
    t21 = xi_ld32(self + (8));
    t22 = (CTkMenuCtrlData_SetButtonHelpString(t21, 3u, t19, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = t24;
    myroom_has_no_located_furniture((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return (*out_eax);
}
