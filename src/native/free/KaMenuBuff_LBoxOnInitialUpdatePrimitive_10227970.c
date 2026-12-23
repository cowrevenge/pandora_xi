/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10227970.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuBuff_LBoxOnInitialUpdatePrimitive_10227970.h"
#include "CTkMenuCtrlData_SetCursolOffsetADD_1011aba0.h"
#include "CTkMenuCtrlData_SetCursolScale_1011ab50.h"
#include "KaComDataBuf_Open_10227900.h"
#include "KaListBox_DisableDrawCursor_10221cd0.h"
#include "KaMenuBuff_fn_10221920_10221920.h"

void KaMenuBuff_LBoxOnInitialUpdatePrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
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
    uint32_t ecx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x106671bcu)) + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x106671bcu)) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x106671bcu))));
    t3 = (*out_edx);
    t4 = (uint32_t)(uintptr_t)((KaMenuBuff_fn_10221920(0u, (struct KaMenuBuff *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x10227f70u, 0x10228080u, 0u, 0u, 0x24u, in_ebp, in_ebx, in_edi, t3, in_esi, in_esi, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t5 = (*out_edx);
    xi_st32(self + (88), (uint32_t)(9u));
    *out_edx = t5;
    t6 = (uint32_t)(uintptr_t)((KaListBox_DisableDrawCursor((uint32_t)(uintptr_t)(self)), 0u));
    t7 = (*out_edx);
    t8 = xi_ld32(self + (8));
    xi_st16(self + (884), (uint16_t)(0u));
    xi_st8(self + (886), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, t8) + (105), (uint8_t)(0u));
    *out_edx = t7;
    t9 = (CTkMenuCtrlData_SetCursolScale(XI_CAST(unsigned char *, xi_ld32(self + (8))), 0x3f3d70a4u, eax, (*out_edx), 0u, (pnx_esp - 0x8u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = (CTkMenuCtrlData_SetCursolOffsetADD(XI_CAST(unsigned char *, xi_ld32(self + (8))), 0xfffffffbu, 0xfffffffbu, eax, (*out_edx), 0u, (pnx_esp - 0xcu), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t12 = (*out_edx);
    (KaComDataBuf_Open((uint32_t *)(uintptr_t)(uintptr_t)(self)), 0u);
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x268u);
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x290u);
L_102279eb: ;
    xi_st16(XI_PTR(unsigned char *, ecx) + (0), (uint16_t)(0xffffu));
    xi_st8(XI_PTR(unsigned char *, eax) + (104), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(0u));
    if ((int32_t)(uintptr_t)(eax - (uint32_t)(uintptr_t)(self) - 0x267u) < 32)
    {
        eax = eax + 1u;
        ecx = ecx + 2u;
        goto L_102279eb;
    }
    eax = eax + 1u;
    xi_st32(self + (648), (uint32_t)(0u));
    xi_st32(self + (652), (uint32_t)(0u));
    *out_edx = (uint32_t)(uintptr_t)(0xfffffd98u - (uint32_t)(uintptr_t)(self));
    return;
}
