/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020d250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuMain_OnInitialUpdatePrimitive_1020d250.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "gcFrinedNumGet_100e6b10.h"
#include "gcGroupComlinkActiveGet_100e9730.h"
#include "player_get_search_comment_kind_100fc9a0.h"

uint32_t YkWndSearchMenuMain_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = (*out_eax);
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
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x1057847cu)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1057847cu));
        *out_eax = eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0u, 0u, pnx_esp, 0xdu, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t2 = (*out_edx);
        *out_ecx = (XI_GLOBAL(uint32_t, 0x1057847cu));
        *out_edx = t2;
        t3 = (XI_GLOBAL(uint32_t, 0x1057847cu));
        pnx_esp = pnx_sp0_src - 0x8u;
        pnx_gcall_at(pnx_esp, 0x10150cc0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t1), 2u);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        ecx = t4;
        edx = t5;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t6 = (gcFrinedNumGet(out_eax), (*out_eax));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if ((uint16_t)t6 != 0u)
    {
        ecx = t7;
        edx = t8;
    }
    else
    {
        eax = t6;
        edx = t8;
        *out_edx = edx;
        t9 = xi_ld32(self + (8));
        pnx_esp = pnx_sp0_src - 0x4u;
        CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t9), 5u, 8u, 0u, edx, 0u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        ecx = t10;
        edx = t11;
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t12 = gcGroupComlinkActiveGet(XI_CAST(unsigned char *, ecx), 1u, 0u, 0u, 0u, eax, (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if ((uint8_t)t12 != 0u)
    {
        ecx = t13;
        edx = t14;
    }
    else
    {
        eax = t12;
        edx = t14;
        *out_edx = edx;
        t15 = xi_ld32(self + (8));
        pnx_esp = pnx_sp0_src - 0x4u;
        CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t15), 5u, 9u, 0u, edx, 0u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t16 = (*out_ecx);
        t17 = (*out_edx);
        ecx = t16;
        edx = t17;
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t18 = gcGroupComlinkActiveGet(XI_CAST(unsigned char *, ecx), 2u, 0u, 0u, 0u, eax, (uint32_t *)(uintptr_t)(out_edx));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if ((uint8_t)t18 != 0u)
    {
        ecx = t19;
        edx = t20;
    }
    else
    {
        eax = t18;
        edx = t20;
        *out_edx = edx;
        t21 = xi_ld32(self + (8));
        pnx_esp = pnx_sp0_src - 0x4u;
        CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t21), 5u, 0xfu, 0u, edx, 0u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t22 = (*out_ecx);
        t23 = (*out_edx);
        ecx = t22;
        edx = t23;
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t24 = (player_get_search_comment_kind(out_eax), (*out_eax));
    t25 = (*out_edx);
    if ((uint8_t)t24 != 0u)
    {
        eax = t24;
        edx = t25;
    }
    else
    {
        eax = t24;
        edx = t25;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t26 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 0xau, 0u, edx, 0u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t27 = (*out_edx);
        eax = t26;
        edx = t27;
    }
    XI_GLOBAL(uint32_t, 0x106644d8u) = (uint32_t)(0u);
;
    *out_edx = edx;
    return eax;
}
