/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a6510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_mcrselop_fn_101a6510_101a6510.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuCtrlData_set_frame_title_1011ae30.h"
#include "NetCellFont_AddEntry_1011ae10.h"
#include "TextInputFiles_GetEntryPtr_101a29f0.h"
#include "fn_10312031_10312031.h"

void menu_mcrselop_fn_101a6510(struct menu_mcrselop *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = arg1 + (self->field_0x6c) * 0x14u;
    *out_eax = (self->field_0x6c) * 5u;
    *out_edx = in_edx;
    t2 = (self->field_0x6c);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (TextInputFiles_GetEntryPtr((uint32_t)(uintptr_t)((self->field_0x14)), t1, out_eax), (*out_eax));
    t4 = (*out_edx);
    *out_edi = t1;
    *out_edx = t4;
    t5 = (self->field_0x8);
    t6 = CTkMenuCtrlData_set_frame_title(XI_CAST(unsigned char *, t5), t3, 0u, 0u, 0u, in_ebp, 0u, 0u, (*out_edx), in_esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    *out_ecx = t7;
    *out_edx = t8;
    pnx_esp = pnx_sp0_src - 0xcu;
    t9 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x6du, 0u, pnx_esp, 0xau, 0x6du, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    *out_ebx = (uint32_t)(uintptr_t)(self) + 0x28u;
    *out_edx = t11;
    pnx_esp = pnx_sp0_src - 0x10u;
    t12 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x28u), t9, in_ebp, (*out_edx), in_esi, in_esi, (pnx_sp0_src - 0x1cu), out_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t13 = (*out_edx);
    *out_edi = t1 + 1u;
    pnx_esp = pnx_sp0_src - 0x4u;
    (NetCellFont_AddEntry(XI_CAST(unsigned char *, (self->field_0x8)), (uint32_t)(uintptr_t)(self + 0x28u), 0u, 0u, 0u, 0u, 0u, 0u, (*out_edx), in_esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    return;
}
