/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022dcf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubC_do_SetLoadMes_1022dcf0.h"
#include "KaHelpMes_SetLoadMes_10221270.h"
#include "KaListBox_DisableDrawButton_10221c90.h"
#include "MenuPanelsSubC_do_free_buffers_1022dd30.h"

void MenuPanelsSubC_do_SetLoadMes(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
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
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((XI_GLOBAL(uint8_t, 0x1047fe8fu)) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047fe8fu));
        goto L_1022dd1b;
    }
    *out_eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x105781f8u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (KaHelpMes_SetLoadMes(XI_CAST(unsigned char *, t1 + 0x20u), 1u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_edx);
    (KaListBox_DisableDrawButton((unsigned char *)(uintptr_t)(uintptr_t)(self), (pnx_esp - 0x4u)), 0u);
    xi_st32(self + (100), (uint32_t)(0u));
    return;
L_1022dd1b: ;
    t4 = xi_ld32(self + (112));
    pnx_esp = pnx_sp0_src - 0x4u;
    (MenuPanelsSubC_do_free_buffers(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), t4, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), t4, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    xi_st32(self + (100), (uint32_t)(1u));
    return;
}
