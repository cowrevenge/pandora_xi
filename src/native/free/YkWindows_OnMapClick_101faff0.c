/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101faff0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWindows_OnMapClick_101faff0.h"
#include "CTkMenuMng_CTkMenuMng_OpenDrawMenu_1015e530.h"
#include "YkWindows_MapEntryForTargetOrArea_101f79e0.h"

void YkWindows_OnMapClick(uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x10663888u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663888u));
        ebx = (in_ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
        goto L_101fb052;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10663888u));
    ebx = (in_ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
    t1 = xi_ld16(XI_PTR(unsigned char *, eax) + (272));
    t2 = xi_ld16(XI_PTR(unsigned char *, eax) + (274));
    xi_st16(XI_PTR(unsigned char *, eax) + (272), (uint16_t)(0xffffu));
    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663888u))) + (274), (uint16_t)(0xffffu));
    if (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0)) != 0x60u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
        goto L_101fb052;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
    ecx = (uint32_t)(int16_t)t1;
    esi = (in_esi & 0xffff0000u) | t2;
    if ((int32_t)ecx < 0) goto L_101fb052;
    t3 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg2) + (4));
    t4 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg2) + (2));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = YkWindows_MapEntryForTargetOrArea(XI_CAST(unsigned char *, t4), t4, ecx, (uint32_t)(int16_t)esi, t3, ebx, in_edi, arg2, 0u, 0u, 0u, 0u, (pnx_esp - 0x14u), (uint32_t)(int16_t)esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    *out_edx = t6;
    return;
L_101fb052: ;
    if ((uint8_t)ebx == 0u)
    {
        edx = arg2;
    }
    else
    {
        t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057823cu))) + (8));
        *out_ebx = ebx;
        *out_edx = (XI_GLOBAL(uint32_t, 0x1057823cu));
        t8 = (XI_GLOBAL(uint32_t, 0x1057823cu));
        pnx_esp = pnx_sp0_src - 0x8u;
        t9 = (CTkMenuMng_CTkMenuMng_OpenDrawMenu(0u, XI_CAST(struct CTkMenuMng *, 0x10621838u), t7, in_ebp, ebx, in_edi, (*out_edx), esi, in_ebp, ebx, in_edi, esi, (pnx_esp - 0x8u), t7, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
    *out_ebx = in_ebx;
    *out_edx = edx;
    return;
}
