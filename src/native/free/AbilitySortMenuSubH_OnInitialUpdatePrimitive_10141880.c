/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10141880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AbilitySortMenuSubH_OnInitialUpdatePrimitive_10141880.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_SetButtonHelpString_1011adb0.h"
#include "CTkMenuCtrlData_UpdateMenuFrameSize_forUS_1011ad50.h"

uint32_t AbilitySortMenuSubH_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(0u));
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 0x18u)) >= 0)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 8u));
        edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 0x18u));
        goto L_101418a3;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 8u));
    edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 0x18u));
    if (ecx == 2u) goto L_101418a7;
    if (ecx == 3u) goto L_101418a7;
L_101418a3: ;
    if (ecx == 0u) goto L_101418af;
L_101418a7: ;
    *out_eax = eax;
    *out_edx = edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    { pnx_callee_edi = reg_edi; t2 = CTkMenuCtrlData_UpdateMenuFrameSize_forUS(t1, (*out_eax), (pnx_sp0_src - 0x8u), out_ecx, &pnx_callee_edi, out_edx); }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
L_101418af: ;
    *out_eax = eax;
    *out_edx = edx;
    t5 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x2b7u, (*out_edx), (pnx_sp0_src - 0x10u), 0xeu, 0x2b7u, &pnx_callee_eax, out_ecx, out_edx);
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    { pnx_callee_eax = (*out_eax); t8 = (CTkMenuCtrlData_SetButtonHelpString(t7, 1u, t5, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x2b6u, (*out_edx), (pnx_sp0_src - 0x10u), 0xeu, 0x2b6u, &pnx_callee_eax, out_ecx, out_edx);
    t12 = (*out_edx);
    *out_edx = t12;
    { pnx_callee_eax = (*out_eax); (CTkMenuCtrlData_SetButtonHelpString(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)), 2u, t11, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t13 = (*out_edx);
    *out_edx = t13;
    t14 = CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), reg_edi, reg_esi, (pnx_sp0_src - 0xcu), (uint32_t)(uintptr_t)(self) + 0x14u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx);
    t15 = (*out_edx);
    *out_edx = t15;
    return t14;
}
