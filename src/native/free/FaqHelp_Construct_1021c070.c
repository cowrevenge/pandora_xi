/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021c070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqHelp_Construct_1021c070.h"
#include "KmItem_KmItem_load_user_data_1021bf60.h"
#include "KmItem_Load_1021be50.h"

uint32_t FaqHelp_Construct(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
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
    uint32_t edi;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    xi_st32(self + (0), (uint32_t)(arg1));
    xi_st32(self + (16), (uint32_t)(0u));
    xi_st32(self + (12), (uint32_t)(1u));
    xi_st32(self + (20), (uint32_t)(0u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18u);
    eax = 0u;
    ecx = 0x14u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u);
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x6cu);
    eax = 0u;
    ecx = 0x1e6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x804u);
    ecx = 0x288u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1224u);
    ecx = 0x51u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1368u);
    ecx = 0x14u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u);
    if (arg2 == 0u)
    {
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        KmItem_Load((uint32_t)(uintptr_t)(self), XI_CAST(unsigned char *, arg2), (uint32_t)(uintptr_t)(self), 0u, 0u, in_df, 0u, 0u, edi, edx, 0u, 0u, 0u, 0u, 0u, 0u, 0u, edi, 0u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t1 = (*out_edx);
        edx = t1;
    }
    if (arg3 == 0u)
    {
        eax = arg3;
    }
    else
    {
        pnx_esp = pnx_sp0_src - 0x8u;
    t2 = (uint32_t)(uintptr_t)(KmItem_KmItem_load_user_data((struct KmItem *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg3, 0u, 0u, in_df, 0u, 0u, edi, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)));
        eax = t2;
    }
    xi_st8(self + (4), (uint8_t)(1u));
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
