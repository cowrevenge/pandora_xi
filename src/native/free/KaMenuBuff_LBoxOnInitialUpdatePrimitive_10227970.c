/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10227970.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuBuff_LBoxOnInitialUpdatePrimitive_10227970.h"
#include "CTkMenuCtrlData_SetCursolOffsetADD_1011aba0.h"
#include "CTkMenuCtrlData_SetCursolScale_1011ab50.h"
#include "KaComDataBuf_Open_10227900.h"
#include "KaListBox_DisableDrawCursor_10221cd0.h"
#include "KaMenuBuff_fn_10221920_10221920.h"

uint32_t KaMenuBuff_LBoxOnInitialUpdatePrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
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

    *out_eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106671bcu))));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106671bcu))));
    t2 = pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, t1)), 0x12u, 0u, (XI_GLOBAL(uint32_t, 0x106671bcu)), 0u, 0u);
    t3 = (*out_edx);
    { pnx_callee_eax = (*out_eax); t4 = KaMenuBuff_fn_10221920(0u, XI_CAST(struct KaMenuBuff *, (uint32_t)(uintptr_t)(self)), 0u, 0x24u, 0x10227f70u, 0x10228080u, 0u, reg_ebp, reg_ebx, reg_edi, t3, reg_esi, reg_esi, (pnx_sp0_src - 0x24u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t5 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u), (uint32_t)(9u));
    *out_edx = t5;
    t6 = KaListBox_DisableDrawCursor((uint32_t)(uintptr_t)(self));
    t7 = (*out_edx);
    t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x374u), (uint16_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x376u), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, t8 + 0x69u), (uint8_t)(0u));
    *out_edx = t7;
    CTkMenuCtrlData_SetCursolScale(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 0x3f3d70a4u, (*out_eax), (*out_edx), reg_esi, (pnx_sp0_src - 0x14u), &reg_ecx, out_edx, &pnx_callee_esi); t9 = 0u;
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = CTkMenuCtrlData_SetCursolOffsetADD(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 0xfffffffbu, 0xfffffffbu, (*out_eax), (*out_edx), reg_esi, (pnx_sp0_src - 0x18u), &reg_ecx, out_edx, &pnx_callee_esi);
    t12 = (*out_edx);
    KaComDataBuf_Open(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)));
    eax = (uint32_t)(uintptr_t)(self) + 0x268u;
    ecx = (uint32_t)(uintptr_t)(self) + 0x290u;
L_102279eb: ;
    xi_st16(XI_PTR(unsigned char *, ecx), (uint16_t)(0xffffu));
    xi_st8(XI_PTR(unsigned char *, eax + 0x68u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)(0u));
    if ((int32_t)(eax - (uint32_t)(uintptr_t)(self) - 0x267u) < 32)
    {
        eax = eax + 1u;
        ecx = ecx + 2u;
        goto L_102279eb;
    }
    eax = eax + 1u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x288u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28cu), (uint32_t)(0u));
    *out_edx = 0xfffffd98u - (uint32_t)(uintptr_t)(self);
    return eax;
}
