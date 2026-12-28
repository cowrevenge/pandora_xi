/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a5e00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroEditMenu__reloadMenu_101a5e00.h"
#include "FsMacroContainer_getLine_101a1bd0.h"
#include "FsMacroContainer_getName_101a1c30.h"
#include "FsMacroEditOne_get_active_modifier_key_101a44b0.h"
#include "XiTextInputContext_setString_101c5f30.h"

void FsMacroEditMenu__reloadMenu(unsigned char *self, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx = (*out_edx);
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
    *out_edx = -((uint8_t)(xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (24))) + (12)) - 1u) != 0u) & 0xau;
    t1 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (24))) + (12));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (FsMacroEditOne_get_active_modifier_key(XI_CAST(uint32_t *, xi_ld32(self + (24))), &pnx_callee_eax), pnx_callee_eax);
    t3 = (*out_edx);
    t4 = t3 + (uint32_t)(int8_t)t2;
    *out_edx = t3;
    t5 = FsMacroContainer_getName(XI_CAST(unsigned char *, xi_ld32(self + (20))), t4, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    *out_edx = t6;
    XiTextInputContext_setString(XI_CAST(unsigned char *, xi_ld32(self + (68))), t5, 0u, edx, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    edx = t7;
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x2cu);
    ebp = t4;
    edi = 0u;
L_101a5e37: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t8 = FsMacroContainer_getLine(XI_CAST(unsigned char *, xi_ld32(self + (20))), ebp, edi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    *out_edx = t9;
    XiTextInputContext_setString(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (0))), t8, 0u, edx, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_edx);
    if ((int32_t)(edi + 1u) < 6)
    {
        edx = t10;
        ebx = ebx + 4u;
        edi = edi + 1u;
        goto L_101a5e37;
    }
    return;
}
