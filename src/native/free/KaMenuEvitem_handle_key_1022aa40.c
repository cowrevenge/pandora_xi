/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022aa40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuEvitem_handle_key_1022aa40.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "KaListBox_OnKeyDown_10222150.h"
#include "TargetMenu_SetText_10150ce0.h"

uint32_t KaMenuEvitem_handle_key(unsigned char *self, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edx = (*out_edx);
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((uint16_t)arg_0x4 == 6u)
    {
        eax = arg_0x4;
        goto L_1022aa5e;
    }
    eax = arg_0x4;
    t1 = arg_0x8;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (KaListBox_OnKeyDown((unsigned char *)(uintptr_t)(uintptr_t)(self), eax, t1, edx, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
L_1022aa5a: ;
    return (uint32_t)(eax);
L_1022aa5e: ;
    t2 = xi_ld32(self + (8));
    *out_edx = t2;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t2, 1u, eax, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t4 = (*out_edx);
    xi_st8(self + (136), (uint8_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x1057847cu)) == 0u) goto L_1022aa5a;
    eax = t3;
    ecx = (XI_GLOBAL(uint32_t, 0x1057847cu));
    edx = t4;
    arg_0x8 = (uint32_t)(2u);
    arg_0x4 = (uint32_t)(0u);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = edx;
    TargetMenu_SetText(XI_CAST(unsigned char *, ecx), arg_0x4, arg_0x8, eax, edx, 0u, pnx_esp, (uint32_t *)(uintptr_t)(out_edx)); return (uint32_t)(eax);
    return 0u;
}
