/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a64b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_mcres20_OnKeyDown_101a64b0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

uint32_t menu_mcres20_OnKeyDown(unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    if ((uint32_t)(int16_t)(uint16_t)arg_0x4 == 5u) goto L_101a64d6;
    eax = (uint32_t)(int16_t)(uint16_t)arg_0x4 - 5u;
    if (eax != 1u)
    {
        eax = eax - 1u;
        edx = in_edx;
        goto L_101a650a;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    arg_0x8 = 1u;
    arg_0x4 = t1;
    return CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), arg_0x4, arg_0x8, t1, in_edx, (pnx_sp0_src - 0x0u), &pnx_callee_eax, out_edx);
L_101a64d6: ;
    if ((uint32_t)(int16_t)(uint16_t)arg_0x8 == 1u) goto L_101a64f7;
    eax = (uint32_t)(int16_t)(uint16_t)arg_0x8 - 1u;
    if (eax != 1u)
    {
        eax = eax - 1u;
        edx = in_edx;
        goto L_101a650a;
    }
    *out_edx = in_edx;
    { pnx_callee_eax = reg_eax; t2 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x10u), 0x1037aae4u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t3 = (*out_edx);
    *out_edx = t3;
    return t2;
L_101a64f7: ;
    *out_edx = in_edx;
    { pnx_callee_eax = reg_eax; t4 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x10u), 0x1037aad0u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
L_101a650a: ;
    *out_edx = edx;
    return eax;
}
