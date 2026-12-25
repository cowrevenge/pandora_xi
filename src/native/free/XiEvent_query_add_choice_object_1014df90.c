/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014df90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_query_add_choice_object_1014df90.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMenuMng_fn_10126480_10126480.h"
#include "CTkMsgWinData_fn_101284f0_101284f0.h"
#include "NetCellFont_ClearWords_10126320.h"

uint32_t XiEvent_query_add_choice_object(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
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
    t1 = Allocator_Generic(0x108u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        goto L_1014e00e;
    }
    eax = t1;
    edx = t2;
    esi = t1;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi)), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_eax = esi + 4u;
    *out_edx = t4;
    pnx_esp = pnx_sp0_src - 0x8u;
    t5 = CTkMsgWinData_fn_101284f0(arg1, esi + 4u, 0x80u, 0u, 0u, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_ecx));
    t6 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, esi) + (262), (uint8_t)((uint8_t)t5));
    xi_st16(XI_PTR(unsigned char *, esi) + (260), (uint16_t)((uint16_t)arg2));
    xi_st8(XI_PTR(unsigned char *, esi) + (263), (uint8_t)(1u));
    *out_edx = t6;
    t7 = (uint32_t)(uintptr_t)((CTkMenuMng_fn_10126480((struct CTkMenuMng *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    t10 = pnx_gcall_at(pnx_esp, 0x1011d010u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
    if ((int16_t)xi_ld16(self + (52)) >= (int32_t)(t10 + 0x4cu))
    {
        eax = t10 + 0x4cu;
    }
    else
    {
        eax = t10 + 0x4cu;
        xi_st16(self + (52), (uint16_t)((uint16_t)eax));
    }
    return (eax & 0xffff0000u) | (uint16_t)arg2;
L_1014e00e: ;
    return eax & 0xffff0000u;
    return eax;
}
