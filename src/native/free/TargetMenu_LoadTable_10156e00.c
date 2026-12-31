/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10156e00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_LoadTable_10156e00.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgText_BindSource_10257bc0.h"
#include "DmsgText_GetStride_10257c90.h"
#include "Scene_GetTableValue_1025b580.h"
#include "TextInputFiles_AllocEntries_101c59b0.h"
#include "TextInputFiles_EntriesSetCount_101c5a30.h"
#include "TextInputFiles_SubmitFileOrExit_101c5a40.h"

uint32_t TargetMenu_LoadTable(unsigned char *self, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(TextInputFiles_AllocEntries(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x860u), 1u, in_edi, (*out_edx), in_esi, in_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    t4 = Scene_GetTableValue(0x3eu, t3, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = (uint32_t)(uintptr_t)((TextInputFiles_EntriesSetCount((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x860u), t4), 0u));
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = (uint32_t)(uintptr_t)((TextInputFiles_SubmitFileOrExit((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x860u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x820u), 0u, 0x40u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
    t9 = (*out_edx);
    *out_edx = t9;
    t10 = (uint32_t)(uintptr_t)((DmsgText_BindSource((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x810u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x820u), 0x40u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t11 = (*out_edx);
    *out_edx = t11;
    t12 = (uint32_t)(uintptr_t)((DmsgText_GetStride((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x810u), &pnx_callee_eax), pnx_callee_eax));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    xi_st32(self + (2156), (uint32_t)(t12));
    pnx_esp = pnx_sp0_src - 0xcu;
    t15 = Allocator_Generic(t12, (pnx_sp0_src - 0x14u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(self + (2160), (uint32_t)(t15));
    xi_st32(self + (2164), (uint32_t)(0xffffffffu));
    return t15;
    return 0u;
}
